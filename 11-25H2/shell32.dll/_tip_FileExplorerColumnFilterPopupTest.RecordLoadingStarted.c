/*
 * XREFs of ?RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ
 * Callers:
 *     ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ
 */

void __fastcall _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStarted(
        _tip_FileExplorerColumnFilterPopupTest *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 7) )
  {
    *((_QWORD *)this + 7) = *std::chrono::steady_clock::now(&v2);
  }
}
