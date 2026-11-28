/*
 * XREFs of ?OnCommand@MessageBoxConfirmation@@AEAA_JH@Z @ 0x1804B0D6C
 * Callers:
 *     ?_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804B11E0 (-_ConfirmDialogProc@MessageBoxConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MessageBoxConfirmation::OnCommand(MessageBoxConfirmation *this, int a2)
{
  int v2; // eax
  __int64 v3; // rbx

  if ( a2 == 2 )
  {
    v2 = 4;
LABEL_5:
    *((_DWORD *)this + 18) = v2;
    v3 = 1LL;
    EndDialog(*((HWND *)this + 1), a2);
    return v3;
  }
  v2 = 0;
  v3 = 0LL;
  if ( a2 == 6 )
    goto LABEL_5;
  return v3;
}
