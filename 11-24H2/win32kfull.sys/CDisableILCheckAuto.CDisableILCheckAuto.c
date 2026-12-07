/*
 * XREFs of ??0CDisableILCheckAuto@@QEAA@XZ
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     NtUserApplyWindowAction
 *     NtUserSetInteractiveControlFocus
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

CDisableILCheckAuto *__fastcall CDisableILCheckAuto::CDisableILCheckAuto(CDisableILCheckAuto *this, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  bool v4; // dl

  v3 = PtiCurrent((__int64)this, a2);
  *(_QWORD *)this = v3;
  v4 = *((_BYTE *)v3 + 1796) == 1;
  *((_BYTE *)this + 8) = v4;
  if ( v4 )
  {
    *((_BYTE *)v3 + 1796) = 0;
  }
  return this;
}
