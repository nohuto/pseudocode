/*
 * XREFs of ?WnfCallback@CLongPowerButtonHoldListener@BlackScreenDiagnostics@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall BlackScreenDiagnostics::CLongPowerButtonHoldListener::WnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _QWORD *CallbackContext,
        char *Buffer,
        ULONG Length)
{
  bool v6; // zf
  unsigned int v8; // ecx
  void (__fastcall *v9)(__int128 *); // rax
  __int128 Buf1; // [rsp+20h] [rbp-28h] BYREF

  v6 = *(_BYTE *)CallbackContext == 0;
  *(WNF_STATE_NAME *)&Buf1 = StateName;
  if ( !v6 && !memcmp_0(&Buf1, &WNF_PO_POWER_BUTTON_STATE, 8uLL) && Length == 24 )
  {
    v8 = *(_DWORD *)Buffer;
    Buf1 = *(_OWORD *)(Buffer + 8);
    if ( (v8 & 1) != 0 )
    {
      if ( (signed int)(v8 >> 1) >= *((_DWORD *)CallbackContext + 5) && !*((_BYTE *)CallbackContext + 16) )
      {
        v9 = (void (__fastcall *)(__int128 *))CallbackContext[3];
        *((_BYTE *)CallbackContext + 16) = 1;
        v9(&Buf1);
      }
    }
    else
    {
      *((_BYTE *)CallbackContext + 16) = 0;
    }
  }
  return 0LL;
}
