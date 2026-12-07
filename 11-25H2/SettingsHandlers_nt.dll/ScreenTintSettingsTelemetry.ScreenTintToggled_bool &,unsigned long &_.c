/*
 * XREFs of ??$ScreenTintToggled@AEA_NAEAK@ScreenTintSettingsTelemetry@@SAXAEA_NAEAK@Z
 * Callers:
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ?Provider@ScreenTintSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

char __fastcall ScreenTintSettingsTelemetry::ScreenTintToggled<bool &,unsigned long &>(char *a1, int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  char v7; // [rsp+30h] [rbp-19h] BYREF
  int v8; // [rsp+34h] [rbp-15h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-9h] BYREF
  char *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  int *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  __int64 *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  v4 = ScreenTintSettingsTraceLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *a2;
      v7 = *a1;
      v15 = &v9;
      v13 = &v8;
      v11 = &v7;
      v9 = 0x2000000LL;
      v16 = 8LL;
      v14 = 4LL;
      v12 = 1LL;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v5, byte_1803C1111, 0LL, 0LL, 5u, &v10);
    }
  }
  return (char)v4;
}
