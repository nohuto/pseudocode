/*
 * XREFs of ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z @ 0x180205C6C
 * Callers:
 *     ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x180208318 (-ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU-$IMap@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z @ 0x18020124C (--$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x180214F7C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::HandleMissingAnchorSkip(
        CSoftLandingExperienceManager *this,
        char a2,
        int a3,
        int a4,
        bool *a5)
{
  unsigned int v8; // r8d
  const wchar_t *v9; // rax
  HSTRING_HEADER *v10; // rax
  bool v11; // al
  bool v13[8]; // [rsp+20h] [rbp-58h] BYREF
  int v14; // [rsp+28h] [rbp-50h] BYREF
  const wchar_t *v15; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER v16; // [rsp+38h] [rbp-40h] BYREF

  v14 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *a5 = 0;
  if ( *((_DWORD *)this + 114) )
  {
    a3 = *((_DWORD *)this + 114);
  }
  else
  {
    if ( !a2 || !a3 )
      return 0LL;
    *((_DWORD *)this + 115) = *((_DWORD *)this + 110) - a3;
  }
  v9 = L"SkipStepForward";
  if ( a3 <= 0 )
    v9 = L"SkipStepBackward";
  v15 = v9;
  *((_DWORD *)this + 114) = a3;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, (const WCHAR **)&v15, v8);
  v11 = CSingleViewShellExperience::Reactivate(
          (CSoftLandingExperienceManager *)((char *)this + 104),
          (HSTRING)v10[1].Reserved.Reserved1,
          0LL,
          0LL) >= 0;
  *a5 = v11;
  if ( !v11 )
  {
    v13[0] = a3 > 0;
    SoftLandingTelemetry::GuidedTourStepSkipped<unsigned int &,unsigned int &,bool const &,long &>(
      (int *)this + 115,
      (int *)this + 110,
      v13,
      &v14);
    *((_DWORD *)this + 114) = 0;
    *((_DWORD *)this + 115) = 0;
  }
  return 0LL;
}
