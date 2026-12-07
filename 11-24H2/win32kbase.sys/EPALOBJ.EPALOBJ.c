/*
 * XREFs of ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vDynamicSwitchPalettes@@YAXPEAVSURFACE@@PEAVPDEV@@1@Z
 *     GreDeleteObject
 * Callees:
 *     HmgShareLockCheck
 */

EPALOBJ *__fastcall EPALOBJ::EPALOBJ(EPALOBJ *this, __int64 a2)
{
  *(_QWORD *)this = 0LL;
  *(_QWORD *)this = HmgShareLockCheck(a2, 8);
  return this;
}
