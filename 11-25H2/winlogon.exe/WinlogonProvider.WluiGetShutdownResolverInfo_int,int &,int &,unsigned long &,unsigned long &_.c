/*
 * XREFs of ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 */

char __fastcall WinlogonProvider::WluiGetShutdownResolverInfo<int,int &,int &,unsigned long &,unsigned long &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r10
  int v12; // [rsp+38h] [rbp-71h] BYREF
  int v13; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v14; // [rsp+40h] [rbp-69h] BYREF
  int v15; // [rsp+44h] [rbp-65h] BYREF
  int v16; // [rsp+48h] [rbp-61h] BYREF
  __int64 v17; // [rsp+50h] [rbp-59h] BYREF
  GUID v18; // [rsp+58h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+68h] [rbp-41h] BYREF
  int *v20; // [rsp+88h] [rbp-21h]
  __int64 v21; // [rsp+90h] [rbp-19h]
  int *v22; // [rsp+98h] [rbp-11h]
  __int64 v23; // [rsp+A0h] [rbp-9h]
  int *v24; // [rsp+A8h] [rbp-1h]
  __int64 v25; // [rsp+B0h] [rbp+7h]
  int *v26; // [rsp+B8h] [rbp+Fh]
  __int64 v27; // [rsp+C0h] [rbp+17h]
  int *v28; // [rsp+C8h] [rbp+1Fh]
  __int64 v29; // [rsp+D0h] [rbp+27h]
  __int64 *v30; // [rsp+D8h] [rbp+2Fh]
  __int64 v31; // [rsp+E0h] [rbp+37h]

  v18 = 0LL;
  WLGetTSActivityId(&v18);
  v9 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = tlgKeywordOn((__int64)v9, 0x400000000000LL);
    if ( (_BYTE)v9 )
    {
      v17 = 0x1000000LL;
      v31 = 8LL;
      v29 = 4LL;
      v12 = *a5;
      v13 = *a4;
      v14 = *a3;
      v15 = *a2;
      v16 = *a1;
      v30 = &v17;
      v28 = &v12;
      v26 = &v13;
      v24 = &v14;
      v22 = &v15;
      v20 = &v16;
      v27 = 4LL;
      v25 = 4LL;
      v23 = 4LL;
      v21 = 4LL;
      LOBYTE(v9) = tlgWriteTransfer_EtwEventWriteTransfer(v10, byte_1400CBA47, &v18, 0LL, 8u, &v19);
    }
  }
  return (char)v9;
}
