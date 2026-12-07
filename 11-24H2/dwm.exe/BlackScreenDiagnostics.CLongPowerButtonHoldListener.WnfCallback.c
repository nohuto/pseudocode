/*
 * XREFs of ?WnfCallback@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BlackScreenDiagnostics::CLongPowerButtonHoldListener::WnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _BYTE *CallbackContext,
        char *Buffer,
        ULONG Length)
{
  int v6; // eax
  bool v7; // zf
  void (__fastcall *v8)(__int128 *, char *, _QWORD); // rax
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF

  if ( StateName.Value == WNF_PO_POWER_BUTTON_STATE.Value && *CallbackContext && Length == 24 )
  {
    v6 = *(_DWORD *)Buffer >> 1;
    v7 = (*Buffer & 1) == 0;
    v10 = *(_OWORD *)(Buffer + 8);
    if ( v7 )
    {
      CallbackContext[16] = 0;
    }
    else if ( v6 >= *((_DWORD *)CallbackContext + 5) && !CallbackContext[16] )
    {
      v8 = (void (__fastcall *)(__int128 *, char *, _QWORD))*((_QWORD *)CallbackContext + 3);
      CallbackContext[16] = 1;
      v8(&v10, Buffer, 0LL);
    }
  }
  return 0LL;
}
