/*
 * XREFs of ?_InitData@CProgressTimer@@AEAAXXZ @ 0x180387AD0
 * Callers:
 *     ?ResetTimer@CProgressTimer@@UEAAJXZ @ 0x180385A10 (-ResetTimer@CProgressTimer@@UEAAJXZ.c)
 *     CProgressTimer_CreateInstance @ 0x180389B40 (CProgressTimer_CreateInstance.c)
 * Callees:
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x180130C00 (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 */

void __fastcall CProgressTimer::_InitData(LARGE_INTEGER *this)
{
  LARGE_INTEGER Tick; // rax

  this[1007].LowPart = 0;
  this[1111].LowPart = 0;
  this[1113].QuadPart = 0LL;
  this[1112].QuadPart = 0LL;
  this[1114].QuadPart = 0LL;
  this[1115].QuadPart = 0LL;
  this[1116].QuadPart = 0LL;
  this[1007].HighPart = 499;
  Tick = CProgressTimer::_GetTick((CProgressTimer *)this);
  this[1118].QuadPart = 0LL;
  this[1121].QuadPart = 0LL;
  this[1122].QuadPart = 0LL;
  this[1123].QuadPart = 0LL;
  this[1117] = Tick;
  this[1119] = Tick;
  this[1120] = Tick;
}
