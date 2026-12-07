/*
 * XREFs of ??$CopilotKeyPressedOnUnsupportedEdition@AEAU_GUID@@AEAW4IMMERSIVE_HOT_KEY_ID@@@CopilotHotkeyManagerTelemetry@@SAXAEAU_GUID@@AEAW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callers:
 *     CopilotHotkeyManager::TryInvokeCopilotOrCustomAppFromHardwareKeyAsync$_ResumeCoro$1
 * Callees:
 *     ?Provider@CopilotHotkeyManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall CopilotHotkeyManagerTelemetry::CopilotKeyPressedOnUnsupportedEdition<_GUID &,enum IMMERSIVE_HOT_KEY_ID &>(
        __int128 *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  __int128 v6; // xmm0
  int v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  __int128 v10; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+50h] [rbp-9h] BYREF
  __int128 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  v4 = CopilotHotkeyManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v6 = *a1;
      v8 = *a2;
      v9 = 0x2000000LL;
      v16 = &v9;
      v17 = 8LL;
      v14 = &v8;
      v12 = &v10;
      v10 = v6;
      v15 = 4LL;
      v13 = 16LL;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v5, byte_18089FC0E, 0LL, 0LL, 5u, &v11);
    }
  }
  return (char)v4;
}
