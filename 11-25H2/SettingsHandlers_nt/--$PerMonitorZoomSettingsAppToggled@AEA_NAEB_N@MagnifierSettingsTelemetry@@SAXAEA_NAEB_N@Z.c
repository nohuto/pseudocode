/*
 * XREFs of ??$PerMonitorZoomSettingsAppToggled@AEA_NAEB_N@MagnifierSettingsTelemetry@@SAXAEA_NAEB_N@Z @ 0x1800CCF68
 * Callers:
 *     ?DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800D33C0 (-DoSetValue@CMagnifierMultiMonitorZoomSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Provider@MagnifierSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800D8D0C (-Provider@MagnifierSettingsTraceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall MagnifierSettingsTelemetry::PerMonitorZoomSettingsAppToggled<bool &,bool const &>(char *a1, char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rcx
  char v7; // [rsp+30h] [rbp-19h] BYREF
  char v8; // [rsp+31h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  char *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  __int64 *v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

  v4 = MagnifierSettingsTraceLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    LOBYTE(v4) = tlgKeywordOn((__int64)v4, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v8 = *a1;
      v15 = &v9;
      v13 = &v7;
      v11 = &v8;
      v9 = 0x2000000LL;
      v16 = 8LL;
      v14 = 1LL;
      v12 = 1LL;
      LOBYTE(v4) = tlgWriteTransfer_EventWriteTransfer(v5, byte_1803C0F81, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return (char)v4;
}
