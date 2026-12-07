/*
 * XREFs of ??$make_shared@VUwpAppEngagementViewInfo@@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@std@@YA?AV?$shared_ptr@VUwpAppEngagementViewInfo@@@0@AEAW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?UpdateView@UwpAppEngagementPackageInfo@@QEAAXPEAUIWinRTApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?UpdateView@Win32AppEngagementProcessInfo@@QEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<UwpAppEngagementViewInfo,enum Windows::Internal::FamilySafety::AppLimits::AppEngagementState &>(
        _QWORD *a1,
        _DWORD *a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(24LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<winrt::Windows::Internal::Shell::implementation::BootConnectingState>::`vftable';
  v5[4] = *a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
