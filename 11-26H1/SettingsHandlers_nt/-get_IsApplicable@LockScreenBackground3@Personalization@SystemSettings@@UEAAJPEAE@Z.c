/*
 * XREFs of ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180140AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18004FB40 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18013EDF0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A1E6C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A2874 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenBackground3::get_IsApplicable(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        bool *a2,
        __int64 a3)
{
  enum LockScreenBackgroundType *v4; // rdx
  const CHAR *v5; // rdx
  SystemSettings::Personalization::ColorSingleton *v6; // rcx
  unsigned int v7; // r9d
  int v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
    1u,
    a3);
  v9 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v9, v4);
  if ( v9 != 2 )
  {
    if ( SHWindowsPolicy(POLID_AnimateLockScreenBackground, v5) )
    {
      *a2 = 0;
    }
    else
    {
      v9 = 0;
      *a2 = 1;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                  (const WCHAR *)L"AnimateLockScreenBackground",
                  v7,
                  &v9) >= 0 )
        *a2 = v9 != 0;
    }
    if ( *a2 )
    {
      LOBYTE(v9) = 0;
      SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v6, (unsigned __int8 *)&v9);
      *a2 = v9;
    }
  }
  return 0LL;
}
