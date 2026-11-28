/*
 * XREFs of ?RegisterForegroundHook@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180209CFC
 * Callers:
 *     ?OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208DD0 (-OnViewUncloaked@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C668 (-InternalRelease@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x180206BF0 (-InternalAddRef@-$ComPtr@VCSoftLandingExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x180206E10 (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C580 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingZOrderRepair@@@details.c)
 */

void __fastcall CSoftLandingExperienceManager::RegisterForegroundHook(CSoftLandingExperienceManager *this)
{
  HWINEVENTHOOK v2; // rax
  void *v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CSoftLandingExperienceManager *v7; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingZOrderRepair>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 58) )
  {
    v2 = SetWinEventHook(3u, 3u, 0LL, (WINEVENTPROC)CSoftLandingExperienceManager::ForegroundEventProc, 0, 0, 2u);
    *((_QWORD *)this + 58) = v2;
    if ( v2 )
    {
      if ( CSoftLandingExperienceManager::s_pActiveInstance != this )
      {
        v7 = this;
        Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalAddRef((__int64 *)&v7);
        v7 = CSoftLandingExperienceManager::s_pActiveInstance;
        CSoftLandingExperienceManager::s_pActiveInstance = this;
        Microsoft::WRL::ComPtr<CSoftLandingExperienceManager>::InternalRelease((__int64 *)&v7);
      }
    }
    else
    {
      wil::details::in1diag3::Log_GetLastError(retaddr, v3, v4, v5);
    }
  }
}
