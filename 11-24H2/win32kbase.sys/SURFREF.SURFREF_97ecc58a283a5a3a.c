/*
 * XREFs of ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 * Callers:
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     _SURFREF::vTryDeleteSurface_::_8_::_lambda_1_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     HmgShareLockCheck
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, __int64 a2)
{
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)this);
  *((_QWORD *)this + 4) = HmgShareLockCheck(a2, 5);
  return this;
}
