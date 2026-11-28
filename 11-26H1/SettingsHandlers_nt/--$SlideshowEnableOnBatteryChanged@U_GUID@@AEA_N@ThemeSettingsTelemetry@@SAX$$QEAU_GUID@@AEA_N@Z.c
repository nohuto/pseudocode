/*
 * XREFs of ??$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180117510
 * Callers:
 *     ?SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180124B00 (-SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001BCC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180112820 (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall ThemeSettingsTelemetry::SlideshowEnableOnBatteryChanged<_GUID,bool &>(__int128 *a1, char *a2)
{
  const struct _tlgProvider_t *v4; // rax
  char v5; // dl
  __int128 v6; // xmm0
  char v8; // [rsp+30h] [rbp-78h] BYREF
  __int128 v9; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp-58h] BYREF
  __int128 *v11; // [rsp+70h] [rbp-38h]
  __int64 v12; // [rsp+78h] [rbp-30h]
  char *v13; // [rsp+80h] [rbp-28h]
  __int64 v14; // [rsp+88h] [rbp-20h]

  v4 = ThemeSettingsLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v6 = *a1;
    v13 = &v8;
    v8 = v5;
    v11 = &v9;
    v14 = 1LL;
    v12 = 16LL;
    v9 = v6;
    LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v4,
                    byte_18034E015,
                    0LL,
                    0LL,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return (int)v4;
}
