/*
 * XREFs of ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenBackground3::get_IsApplicable(
        SystemSettings::Personalization::LockScreenBackground3 *this,
        bool *a2,
        __int64 a3)
{
  enum LockScreenBackgroundType *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  const CHAR *v7; // rdx
  SystemSettings::Personalization::ColorSingleton *v8; // rcx
  unsigned int v9; // r9d
  int v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ALB>::GetImpl'::`2'::impl,
    1u,
    a3);
  v11 = 0;
  SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
    (SystemSettings::Personalization *)&v11,
    v4,
    v5,
    v6);
  if ( v11 != 2 )
  {
    if ( SHWindowsPolicy(POLID_AnimateLockScreenBackground, v7) )
    {
      *a2 = 0;
    }
    else
    {
      v11 = 0;
      *a2 = 1;
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"Software\\Policies\\Microsoft\\Windows\\Personalization",
                  L"AnimateLockScreenBackground",
                  v9,
                  &v11) >= 0 )
      {
        *a2 = v11 != 0;
      }
    }
    if ( *a2 )
    {
      LOBYTE(v11) = 0;
      SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v8, (unsigned __int8 *)&v11);
      *a2 = v11;
    }
  }
  return 0LL;
}
