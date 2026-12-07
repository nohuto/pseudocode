/*
 * XREFs of ??$CopilotKeyAccessibilityRemapApplied@IAEAIAEA_NAEA_N@CopilotHotkeyManagerTelemetry@@SAX$$QEAIAEAIAEA_N2@Z
 * Callers:
 *     ?ApplyCopilotKeyChoice@CopilotHotkeyManager@@AEAAXW4KeyMappingState@@@Z
 * Callees:
 *     ?Provider@CopilotHotkeyManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall CopilotHotkeyManagerTelemetry::CopilotKeyAccessibilityRemapApplied<unsigned int,unsigned int &,bool &,bool &>(
        int *a1,
        int *a2,
        char *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r10
  char v10; // cl
  char v12; // [rsp+38h] [rbp-49h] BYREF
  char v13; // [rsp+39h] [rbp-48h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  int v15; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+48h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+58h] [rbp-29h] BYREF
  int *v18; // [rsp+78h] [rbp-9h]
  __int64 v19; // [rsp+80h] [rbp-1h]
  int *v20; // [rsp+88h] [rbp+7h]
  __int64 v21; // [rsp+90h] [rbp+Fh]
  char *v22; // [rsp+98h] [rbp+17h]
  __int64 v23; // [rsp+A0h] [rbp+1Fh]
  char *v24; // [rsp+A8h] [rbp+27h]
  __int64 v25; // [rsp+B0h] [rbp+2Fh]
  __int64 *v26; // [rsp+B8h] [rbp+37h]
  __int64 v27; // [rsp+C0h] [rbp+3Fh]

  v8 = CopilotHotkeyManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    LOBYTE(v8) = tlgKeywordOn((__int64)v8, 0x400000000000LL);
    if ( (_BYTE)v8 )
    {
      v10 = *a4;
      v13 = *a3;
      v14 = *a2;
      v15 = *a1;
      v26 = &v16;
      v24 = &v12;
      v22 = &v13;
      v20 = &v14;
      v18 = &v15;
      v12 = v10;
      v16 = 0x2000000LL;
      v27 = 8LL;
      v25 = 1LL;
      v23 = 1LL;
      v21 = 4LL;
      v19 = 4LL;
      LOBYTE(v8) = tlgWriteTransfer_EventWriteTransfer(v9, byte_18088C240, 0LL, 0LL, 7u, &v17);
    }
  }
  return (char)v8;
}
