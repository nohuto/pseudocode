/*
 * XREFs of ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61504011@@@details@wil@@QEAA_NXZ
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::get_IsApplicable(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        bool *a2)
{
  unsigned __int8 v3; // bl
  bool *v4; // rdx
  int IsEnabled; // esi
  __int64 v6; // rdx
  bool v8; // zf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  IsEnabled = SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(this, a2);
  if ( IsEnabled < 0 )
  {
    v6 = 306LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  v10 = 0;
  IsEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v10, v4);
  if ( IsEnabled < 0 )
  {
    v6 = 308LL;
    goto LABEL_3;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61504011>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61504011>::GetImpl'::`2'::impl) )
  {
    v8 = !*a2;
  }
  else
  {
    v8 = a2 == 0LL;
  }
  if ( !v8 )
  {
    if ( v10 )
    {
      v3 = 1;
    }
  }
  *a2 = v3;
  return 0LL;
}
