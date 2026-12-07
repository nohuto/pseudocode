/*
 * XREFs of ??0Session@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ?AddSession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIAudioSessionControl@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

// Hidden C++ exception states: #wind=4
Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session *__fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session::Session(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::Session *this)
{
  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_OWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 7LL;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 2;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  return this;
}
