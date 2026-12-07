/*
 * XREFs of ?_OnTimer@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K@Z
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransferConfirmation::_OnTimer(CTransferConfirmation *this, HWND a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 19);
  if ( v4 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    *((_DWORD *)this + 44) = 2;
    EndDialog(a2, 4LL);
  }
  return 0LL;
}
