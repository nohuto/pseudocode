/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180146090
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x180014F64 (-ResultFromLastError@@YAJXZ.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180044B20 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x1801434B8 (--$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801A3754 (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        unsigned __int8 a2)
{
  SystemSettings::Personalization::CSlideshowSingleton *v4; // rcx
  int Error; // ebx
  __int64 v6; // r8
  unsigned int v7; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v8; // r8
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v11[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 v12; // [rsp+68h] [rbp+10h] BYREF
  int v13; // [rsp+70h] [rbp+18h] BYREF
  unsigned int *v14; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  Error = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  if ( Error >= 0 )
  {
    v7 = 1;
    if ( a2 )
    {
      if ( !SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v4) )
        goto LABEL_9;
      if ( SystemParametersInfoW(0xA9u, 1u, 0LL, 1u) )
      {
        Error = 0;
        goto LABEL_9;
      }
    }
    else if ( SystemParametersInfoW(0xA9u, 0, 0LL, 1u) )
    {
      Error = 0;
      goto LABEL_10;
    }
    Error = ResultFromLastError();
LABEL_9:
    if ( a2 )
    {
LABEL_11:
      WinSqmSetDWORD(0LL, 12663LL, v7);
      v10 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                         (SystemSettings::Personalization *)v11,
                         (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                         v8);
      ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v10, (char *)&v12);
      goto LABEL_12;
    }
LABEL_10:
    v7 = 0;
    goto LABEL_11;
  }
LABEL_12:
  v13 = 9;
  v14 = (unsigned int *)&v13;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Personalization::g_SlideshowSingleton,
    &v14,
    v6);
  return (unsigned int)Error;
}
