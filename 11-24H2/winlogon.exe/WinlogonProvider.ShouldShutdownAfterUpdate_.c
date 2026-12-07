/*
 * XREFs of ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     WLGetTSActivityId
 */

void __fastcall WinlogonProvider::ShouldShutdownAfterUpdate_(
        WinlogonProvider *this,
        int a2,
        unsigned __int8 a3,
        int a4)
{
  int v4; // edi
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // rcx
  int v9; // [rsp+38h] [rbp-49h] BYREF
  int v10; // [rsp+3Ch] [rbp-45h] BYREF
  int v11; // [rsp+40h] [rbp-41h] BYREF
  __int64 v12; // [rsp+48h] [rbp-39h] BYREF
  GUID v13; // [rsp+50h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+68h] [rbp-19h] BYREF
  __int64 *v15; // [rsp+88h] [rbp+7h]
  __int64 v16; // [rsp+90h] [rbp+Fh]
  int *v17; // [rsp+98h] [rbp+17h]
  __int64 v18; // [rsp+A0h] [rbp+1Fh]
  int *v19; // [rsp+A8h] [rbp+27h]
  __int64 v20; // [rsp+B0h] [rbp+2Fh]
  int *v21; // [rsp+B8h] [rbp+37h]
  __int64 v22; // [rsp+C0h] [rbp+3Fh]

  v4 = a3;
  v13 = 0LL;
  WLGetTSActivityId(&v13);
  v7 = WinlogonProvider::Provider();
  if ( *(_DWORD *)v7 > 5u && tlgKeywordOn((__int64)v7, 0x400000000000LL) )
  {
    v9 = a4;
    v21 = &v9;
    v10 = v4;
    v19 = &v10;
    v11 = a2;
    v17 = &v11;
    v12 = 0x1000000LL;
    v15 = &v12;
    v22 = 4LL;
    v20 = 4LL;
    v18 = 4LL;
    v16 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer(v8, byte_1400CE6D5, &v13, 0LL, 6u, &v14);
  }
}
