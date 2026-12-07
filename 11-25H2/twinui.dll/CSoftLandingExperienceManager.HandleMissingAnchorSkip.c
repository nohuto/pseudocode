/*
 * XREFs of ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z
 * Callers:
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::HandleMissingAnchorSkip(
        CSoftLandingExperienceManager *this,
        char a2,
        int a3,
        int a4,
        bool *a5)
{
  const WCHAR *v8; // rax
  HSTRING_HEADER *v9; // rax
  bool v10; // al
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+28h] [rbp-50h] BYREF
  const WCHAR *v14; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+38h] [rbp-40h] BYREF

  v13 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *a5 = 0;
  if ( *((_DWORD *)this + 114) )
  {
    a3 = *((_DWORD *)this + 114);
  }
  else
  {
    if ( !a2 || !a3 )
    {
      return 0LL;
    }
    *((_DWORD *)this + 115) = *((_DWORD *)this + 110) - a3;
  }
  v8 = L"SkipStepForward";
  if ( a3 <= 0 )
  {
    v8 = L"SkipStepBackward";
  }
  v14 = v8;
  *((_DWORD *)this + 114) = a3;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v14);
  v10 = (int)CSingleViewShellExperience::Reactivate(
               (CSoftLandingExperienceManager *)((char *)this + 104),
               (HSTRING)v9[1].Reserved.Reserved1,
               0LL,
               0LL) >= 0;
  *a5 = v10;
  if ( !v10 )
  {
    LOBYTE(v12) = a3 > 0;
    SoftLandingTelemetry::GuidedTourStepSkipped<unsigned int &,unsigned int &,bool const &,long &>(
      (int *)this + 115,
      (int *)this + 110,
      &v12,
      &v13,
      v12);
    *((_DWORD *)this + 114) = 0;
    *((_DWORD *)this + 115) = 0;
  }
  return 0LL;
}
