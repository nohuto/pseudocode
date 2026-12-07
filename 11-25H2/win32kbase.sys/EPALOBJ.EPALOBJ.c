/*
 * XREFs of ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     GreDeleteObject
 * Callees:
 *     HmgShareLockCheck
 */

EPALOBJ *__fastcall EPALOBJ::EPALOBJ(EPALOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  HPALETTE v4; // rax

  *(_QWORD *)this = 0LL;
  v4 = (HPALETTE)a2;
  LOBYTE(a2) = 8;
  *(_QWORD *)this = HmgShareLockCheck((__int64)v4, a2, a3, a4);
  return this;
}
