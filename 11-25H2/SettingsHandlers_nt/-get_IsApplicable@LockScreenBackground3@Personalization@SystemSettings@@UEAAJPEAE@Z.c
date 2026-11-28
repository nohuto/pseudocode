/*
 * XREFs of ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180197330
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180195704 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801FBC8C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801FC6FC (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenBackground3::get_IsApplicable(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  enum LockScreenBackgroundType *v5; // rdx
  const CHAR *v6; // rdx
  SystemSettings::Personalization::ColorSingleton *v7; // rcx
  unsigned int v8; // r9d
  int v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v10 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&v10, v5);
  if ( v10 != 2 )
  {
    if ( SHWindowsPolicy(POLID_AnimateLockScreenBackground, v6) )
    {
      *a2 = 0;
    }
    else
    {
      v10 = 0;
      *a2 = 1;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                  (const WCHAR *)L"AnimateLockScreenBackground",
                  v8,
                  &v10) >= 0 )
        *a2 = v10 != 0;
    }
    if ( *a2 )
    {
      LOBYTE(v10) = 0;
      SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v7, (unsigned __int8 *)&v10);
      *a2 = v10;
    }
  }
  return 0LL;
}
