/*
 * XREFs of ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F29A8
 * Callers:
 *     ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1801ECEA0 (-ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MO.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x1801ED320 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1801EF980 (-OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 *     ?OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x1801EFA50 (-OnDismissRequested@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F2208 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FD2F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4Repo.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x180214F7C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CPenWorkspaceExperienceManager::StartDismiss(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER v8; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, (const WCHAR **)off_180403DC0, v5);
  return CSingleViewShellExperience::Reactivate(
           (CPenWorkspaceExperienceManager *)((char *)this + 144),
           (HSTRING)v6[1].Reserved.Reserved1,
           0LL,
           0LL);
}
