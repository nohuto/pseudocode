/*
 * XREFs of ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 */

DCOBJ *__fastcall DCOBJ::DCOBJ(DCOBJ *this, __int64 a2, struct Gre::Base::SESSION_GLOBALS *a3)
{
  __int64 v5; // r8

  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 8) = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((DCOBJ *)((char *)this + 40));
  XDCOBJ::vLock(this, a2, v5);
  return this;
}
