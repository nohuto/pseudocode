/*
 * XREFs of ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A2874
 * Callers:
 *     ?get_IsApplicable@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18013BB40 (-get_IsApplicable@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x18013D370 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18013E2A0 (-GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180140AB0 (-get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801423A0 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x180110748 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x18013DC00 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013EE80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 *     ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A2B20 (-IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
        SystemSettings::Personalization *this,
        enum LockScreenBackgroundType *a2)
{
  int v2; // ebx
  __int64 v4; // r8
  CreativeFramework::LockScreenCreativeConfigHelpers *v5; // rcx
  bool *v6; // r9
  int LockScreenEnabled; // eax
  const unsigned __int16 *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  LOBYTE(pvData) = 0;
  if ( !SystemSettings::Personalization::IsRotatingLockScreenAllowed(this) )
    goto LABEL_6;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    v4);
  LockScreenEnabled = CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
                        v5,
                        (bool *)&pvData,
                        0LL,
                        v6);
  if ( LockScreenEnabled < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreencommon.cpp",
      (const char *)(unsigned int)LockScreenEnabled);
  if ( !(_BYTE)pvData
    || !CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(L"LockScreen", v8) )
  {
LABEL_6:
    pvData = 0;
    pcbData = 4;
    SHGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0LL,
      &pvData,
      &pcbData);
    LOBYTE(v2) = pvData == 1;
    ++v2;
  }
  *(_DWORD *)this = v2;
}
