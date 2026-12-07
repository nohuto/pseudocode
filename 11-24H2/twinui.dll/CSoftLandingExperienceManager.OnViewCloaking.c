/*
 * XREFs of ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewCloaking(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  DesktopSingleViewShellExperiencePersonality *v3; // rcx
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl) )
  {
    CSoftLandingExperienceManager::UnregisterForegroundHook((CSoftLandingExperienceManager *)((char *)this - 88));
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const CHAR *))(**((_QWORD **)this + 12) + 8LL))(
         *((_QWORD *)this + 12),
         `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique) )
  {
    v3 = (DesktopSingleViewShellExperiencePersonality *)*((_QWORD *)this + 12);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = DesktopSingleViewShellExperiencePersonality::SetWindowOwner(v3, 0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1987LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = CSoftLandingExperienceManager::SetZBand((CSoftLandingExperienceManager *)((char *)this - 88));
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1988LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  }
  return 0LL;
}
