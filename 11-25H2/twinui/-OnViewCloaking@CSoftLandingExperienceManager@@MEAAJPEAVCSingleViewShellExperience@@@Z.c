/*
 * XREFs of ?OnViewCloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207520
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetZBand@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180209C10 (-SetZBand@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x18020B250 (-UnregisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NXZ @ 0x18020B768 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRep_ea_18020B768.c)
 *     ?SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z @ 0x180217E38 (-SetWindowOwner@DesktopSingleViewShellExperiencePersonality@@QEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::OnViewCloaking(
        CSoftLandingExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  DesktopSingleViewShellExperiencePersonality *v3; // rcx
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl) )
    CSoftLandingExperienceManager::UnregisterForegroundHook((CSoftLandingExperienceManager *)((char *)this - 88));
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
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7BA,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
  v5 = CSoftLandingExperienceManager::SetZBand((CSoftLandingExperienceManager *)((char *)this - 88));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7BB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return 0LL;
}
