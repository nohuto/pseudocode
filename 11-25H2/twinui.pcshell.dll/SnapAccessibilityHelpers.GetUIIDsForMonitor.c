/*
 * XREFs of ?GetUIIDsForMonitor@SnapAccessibilityHelpers@@YA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     SnapAccessibilityHelpers::HandleWinShiftHotKeyNarratorAnnouncementsAsync$_ResumeCoro$1
 * Callees:
 *     ??0MonitorIDFinder@SnapAccessibilityHelpers@@QEAA@XZ
 *     ??1MonitorIDFinder@SnapAccessibilityHelpers@@QEAA@XZ
 *     ?GetUIIDs@MonitorIDFinder@SnapAccessibilityHelpers@@QEBA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapAccessibilityHelpers::GetUIIDsForMonitor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r9
  void *v8[6]; // [rsp+28h] [rbp-30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  SnapAccessibilityHelpers::MonitorIDFinder::MonitorIDFinder((SnapAccessibilityHelpers::MonitorIDFinder *)v8);
  SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs((__int64 *)v8, a1, a2, v6);
  SnapAccessibilityHelpers::MonitorIDFinder::~MonitorIDFinder(v8);
  return a1;
}
