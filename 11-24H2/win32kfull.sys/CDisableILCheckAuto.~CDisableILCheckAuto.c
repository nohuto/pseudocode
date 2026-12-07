/*
 * XREFs of ??1CDisableILCheckAuto@@QEAA@XZ
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     NtUserApplyWindowAction
 *     NtUserSetInteractiveControlFocus
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     <none>
 */

void __fastcall CDisableILCheckAuto::~CDisableILCheckAuto(CDisableILCheckAuto *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    *(_BYTE *)(*(_QWORD *)this + 1796LL) = 1;
  }
}
