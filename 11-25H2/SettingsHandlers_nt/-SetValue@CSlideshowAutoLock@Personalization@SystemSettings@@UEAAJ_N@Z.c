/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18019C6F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?ResultFromLastError@@YAJXZ @ 0x180063E20 (-ResultFromLastError@@YAJXZ.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18008FCD0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z @ 0x180199C30 (--$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x1801F7B2C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x1801FD2A4 (-IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        unsigned __int8 a2)
{
  SystemSettings::Personalization::CSlideshowSingleton *v4; // rcx
  int Error; // ebx
  unsigned int v6; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v7; // r8
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 v11; // [rsp+68h] [rbp+10h] BYREF
  int v12; // [rsp+70h] [rbp+18h] BYREF
  unsigned int *v13; // [rsp+78h] [rbp+20h] BYREF

  v11 = a2;
  Error = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  if ( Error >= 0 )
  {
    v6 = 1;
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
      WinSqmSetDWORD(0LL, 12663LL, v6);
      v9 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                        (SystemSettings::Personalization *)v10,
                        (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                        v7);
      ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v9, (char *)&v11);
      goto LABEL_12;
    }
LABEL_10:
    v6 = 0;
    goto LABEL_11;
  }
LABEL_12:
  v12 = 9;
  v13 = (unsigned int *)&v12;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_SlideshowSingleton,
    &v13);
  return (unsigned int)Error;
}
