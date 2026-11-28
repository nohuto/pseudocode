/*
 * XREFs of ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801466A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180044B20 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180143B24 (--$LockScreenSlideshowOptimizePhotoSelectionChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::SetValue(
        SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *this,
        unsigned __int8 a2)
{
  unsigned int v3; // edi
  __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int8 v9; // [rsp+58h] [rbp+10h] BYREF
  unsigned int *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  v8 = 10;
  v10 = (unsigned int *)&v8;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Personalization::g_SlideshowSingleton,
    &v10,
    v4);
  v6 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v7,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    (SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *)((char *)this + 16));
  ThemeSettingsTelemetry::LockScreenSlideshowOptimizePhotoSelectionChanged<_GUID,bool &>(&v6, (char *)&v9);
  return v3;
}
