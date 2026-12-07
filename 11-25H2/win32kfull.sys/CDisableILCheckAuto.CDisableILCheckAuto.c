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

CDisableILCheckAuto *__fastcall CDisableILCheckAuto::CDisableILCheckAuto(CDisableILCheckAuto *this)
{
  struct tagTHREADINFO *v2; // rax
  bool v3; // dl

  v2 = PtiCurrent();
  *(_QWORD *)this = v2;
  v3 = *((_BYTE *)v2 + 1796) == 1;
  *((_BYTE *)this + 8) = v3;
  if ( v3 )
  {
    *((_BYTE *)v2 + 1796) = 0;
  }
  return this;
}
