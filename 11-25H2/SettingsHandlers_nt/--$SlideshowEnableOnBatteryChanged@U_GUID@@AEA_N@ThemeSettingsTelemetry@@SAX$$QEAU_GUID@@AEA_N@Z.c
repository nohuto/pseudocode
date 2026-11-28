/*
 * XREFs of ??$SlideshowEnableOnBatteryChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x18016F55C
 * Callers:
 *     ?SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18017BFB0 (-SetValue@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800579DC (-Provider@ThemeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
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
  int v12; // [rsp+78h] [rbp-30h]
  int v13; // [rsp+7Ch] [rbp-2Ch]
  char *v14; // [rsp+80h] [rbp-28h]
  int v15; // [rsp+88h] [rbp-20h]
  int v16; // [rsp+8Ch] [rbp-1Ch]

  v4 = ThemeSettingsLogging::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v6 = *a1;
    v16 = 0;
    v13 = 0;
    v14 = &v8;
    v11 = &v9;
    v8 = v5;
    v9 = v6;
    v15 = 1;
    v12 = 16;
    LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v4,
                    byte_1803C2704,
                    0LL,
                    0LL,
                    4u,
                    (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return (int)v4;
}
