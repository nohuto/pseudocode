/*
 * XREFs of ?RecordLoadingStopped@_tip_FileExplorerColumnFilterPopupTest@@QEAAX_N@Z @ 0x180442B34
 * Callers:
 *     ?OnDestroy@CFilterControl@@UEAAJXZ @ 0x180441D70 (-OnDestroy@CFilterControl@@UEAAJXZ.c)
 *     ?OnDismiss@CFilterControl@@UEAAJH@Z @ 0x180442120 (-OnDismiss@CFilterControl@@UEAAJH@Z.c)
 *     ?OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z @ 0x1804426C0 (-OnSpinnerCancel@CFilterControl@@UEAAJW4LVPVIEWID@@@Z.c)
 *     ?SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z @ 0x180442DB0 (-SetFilterCollection@CFilterControl@@UEAAJW4SFCFLAGS@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802F940C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NW4R.c)
 *     ?now@steady_clock@chrono@std@@SA?AV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@23@XZ @ 0x1802FBFF0 (-now@steady_clock@chrono@std@@SA-AV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio.c)
 */

void __fastcall _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStopped(
        _tip_FileExplorerColumnFilterPopupTest *this,
        char a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  if ( *((_QWORD *)this + 7) )
  {
    if ( !*((_QWORD *)this + 8) )
    {
      *((_QWORD *)this + 8) = *std::chrono::steady_clock::now(&v4);
      *((_BYTE *)this + 72) = a2;
    }
  }
}
