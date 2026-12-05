#pragma once
#include "gb.h"
#include "cpu_ops.h"
using namespace gb;
#define CHK(nx) if (GB_UNLIKELY(m.ev)) { m.pc = (u16)(nx); return true; }
#define LEAVE(nx) { m.pc = (u16)(nx); return true; }
