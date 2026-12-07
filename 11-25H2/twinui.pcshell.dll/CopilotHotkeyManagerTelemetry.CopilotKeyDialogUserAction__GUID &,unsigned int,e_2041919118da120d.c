/*
 * XREFs of ??$CopilotKeyDialogUserAction@AEAU_GUID@@IAEBW4IMMERSIVE_HOT_KEY_ID@@AEA_N@CopilotHotkeyManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEBW4IMMERSIVE_HOT_KEY_ID@@AEA_N@Z
 * Callers:
 *     ??R_lambda_4fdc386f179534c42db8efd1e272121e_@@QEBA@W4StorePromptResult@@_N@Z
 * Callees:
 *     ?Provider@CopilotHotkeyManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall CopilotHotkeyManagerTelemetry::CopilotKeyDialogUserAction<_GUID &,unsigned int,enum IMMERSIVE_HOT_KEY_ID const &,bool &>(
        __int128 *a1,
        int *a2,
        int *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  char v10; // cl
  __int128 v11; // xmm0
  char v13; // [rsp+38h] [rbp-59h] BYREF
  int v14; // [rsp+3Ch] [rbp-55h] BYREF
  int v15; // [rsp+40h] [rbp-51h] BYREF
  __int64 v16; // [rsp+48h] [rbp-49h] BYREF
  __int128 v17; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+68h] [rbp-29h] BYREF
  __int128 *v19; // [rsp+88h] [rbp-9h]
  __int64 v20; // [rsp+90h] [rbp-1h]
  int *v21; // [rsp+98h] [rbp+7h]
  __int64 v22; // [rsp+A0h] [rbp+Fh]
  int *v23; // [rsp+A8h] [rbp+17h]
  __int64 v24; // [rsp+B0h] [rbp+1Fh]
  char *v25; // [rsp+B8h] [rbp+27h]
  __int64 v26; // [rsp+C0h] [rbp+2Fh]
  __int64 *v27; // [rsp+C8h] [rbp+37h]
  __int64 v28; // [rsp+D0h] [rbp+3Fh]

  v8 = CopilotHotkeyManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v10 = *a4;
      v11 = *a1;
      v14 = *a3;
      v15 = *a2;
      v27 = &v16;
      v25 = &v13;
      v23 = &v14;
      v21 = &v15;
      v19 = &v17;
      v13 = v10;
      v16 = 0x2000000LL;
      v17 = v11;
      v28 = 8LL;
      v26 = 1LL;
      v24 = 4LL;
      v22 = 4LL;
      v20 = 16LL;
      LOBYTE(v8) = tlgWriteTransfer_EventWriteTransfer(v9, byte_18089FCA6, 0LL, 0LL, 7u, &v18);
    }
  }
  return (char)v8;
}
