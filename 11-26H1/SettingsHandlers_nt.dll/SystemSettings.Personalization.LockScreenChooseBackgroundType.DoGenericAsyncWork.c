/*
 * XREFs of ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@?$CSingletonHelper@_N@DataModel@SystemSettings@@AEAAXAEBV_lambda_78304fa1fdd572e2ab51f23c1c705858_@@@Z
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ??$LockScreenBackgroundProviderChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::DoGenericAsyncWork(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        enum LockScreenBackgroundType *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v6; // rcx
  __int64 v7; // r8
  struct SystemSettings::DataModel::ISettingItemTelemetry *v8; // r8
  SystemSettings::Personalization::LockScreenChooseBackgroundType *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  int *v14; // [rsp+70h] [rbp+30h] BYREF

  v4 = *((int *)this + 70);
  v13 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v13,
    a2,
    a3,
    a4);
  if ( (_DWORD)v4 != v13 )
  {
    if ( (_DWORD)v4 == 2 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v6, 1u);
    }
    else
    {
      if ( v13 == 2 )
      {
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(v6, 0);
      }
      if ( !(_DWORD)v4 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
          1u,
          v7);
        SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v9, 1u);
        LOBYTE(v12) = 0;
        v14 = &v12;
        SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_78304fa1fdd572e2ab51f23c1c705858_>(
          (__int64)&g_LockScreenBackgroundUpdatingSingleton,
          (_BYTE **)&v14);
LABEL_6:
        v12 = 0;
        v14 = &v12;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
          (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
          (unsigned int **)&v14);
        v10 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v11,
                           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                           v8);
        ThemeSettingsTelemetry::LockScreenBackgroundProviderChanged<_GUID,unsigned short const * &,unsigned short const * &>(
          &v10,
          (const WCHAR **)&off_1803935C0[v4],
          (const WCHAR **)&off_1803935C0[v13]);
        return;
      }
    }
    if ( !v13 )
    {
      SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenRotatingImages(v6, 0);
    }
    goto LABEL_6;
  }
}
