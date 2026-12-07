/*
 * XREFs of ??$make_shared@VUwpAppEngagementViewInfo@@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@AEAW4AppActivationIntent@3456@@std@@YA?AV?$shared_ptr@VUwpAppEngagementViewInfo@@@0@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@AEAW4AppActivationIntent@3456@@Z
 * Callers:
 *     ?UpdateView@UwpAppEngagementPackageInfo@@QEAAXPEAUIWinRTApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<UwpAppEngagementViewInfo,enum Windows::Internal::FamilySafety::AppLimits::AppEngagementState &,enum Windows::Internal::FamilySafety::AppLimits::AppActivationIntent &>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  int v6; // ecx
  _DWORD *v8; // [rsp+50h] [rbp+8h]

  v8 = operator new(24LL);
  *(_OWORD *)v8 = 0LL;
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  v6 = *a3;
  v8[4] = *a2;
  *((_BYTE *)v8 + 20) = v6 == 2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  *a1 = v8 + 4;
  a1[1] = v8;
  return a1;
}
