/*
 * XREFs of ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$LockScreenSlideshowAutoLockChanged@U_GUID@@AEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?IsSlideshowEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?ResultFromLastError@@YAJXZ
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAutoLock::SetValue(
        SystemSettings::Personalization::CSlideshowAutoLock *this,
        unsigned __int8 a2)
{
  __int64 v4; // rdx
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  int Error; // ebx
  __int64 v7; // r8
  unsigned int v8; // r9d
  unsigned int v9; // edi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v10; // r8
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF
  unsigned int *v16; // [rsp+78h] [rbp+20h] BYREF

  v14 = a2;
  Error = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, a2);
  if ( Error >= 0 )
  {
    v9 = 1;
    if ( a2 )
    {
      if ( !SystemSettings::Personalization::CSlideshowSingleton::IsSlideshowEnabled(v5, v4, v7, v8) )
      {
        goto LABEL_9;
      }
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
      WinSqmSetDWORD(0LL, 12663LL, v9);
      v12 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                         (SystemSettings::Personalization *)v13,
                         (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                         v10);
      ThemeSettingsTelemetry::LockScreenSlideshowAutoLockChanged<_GUID,bool &>(&v12, (char *)&v14);
      goto LABEL_12;
    }
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
LABEL_12:
  v15 = 9;
  v16 = (unsigned int *)&v15;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_SlideshowSingleton,
    &v16);
  return (unsigned int)Error;
}
