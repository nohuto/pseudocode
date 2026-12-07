/*
 * XREFs of ?InsertTooltipRegistration@TooltipDismiss@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     NtUserRegisterForTooltipDismissNotification
 * Callees:
 *     <none>
 */

char __fastcall TooltipDismiss::InsertTooltipRegistration(TooltipDismiss *this, HWND a2)
{
  __int64 i; // rdx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  for ( i = *(_QWORD *)(W32GetUserSessionState(this) + 58688); i; i = *(_QWORD *)(i + 8) )
  {
    if ( this == *(TooltipDismiss **)i )
    {
      return 0;
    }
  }
  v5 = (_QWORD *)Win32AllocPoolZInit(16LL, 1685353557LL);
  *v5 = this;
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 58688);
  v5[1] = v7;
  *(_QWORD *)(W32GetUserSessionState(v7) + 58688) = v5;
  return 1;
}
