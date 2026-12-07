/*
 * XREFs of ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 * Callers:
 *     ?_IsViewPropertySetHeuristicHolographic@HolographicPositioner@@AEAA_NPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?GetInactiveEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 *     ?InitializePosition@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionWithShowCommand@HolographicPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 *     ?IsSameAppId@Win32PrimaryAppInformation@@QEAA_NPEAUIApplicationView@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@HolographicPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnShowWindowPolicy@CApplicationManager@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 *     ?UpdateViewEngagementStateWorker@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 *     ?UpdateViewState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 * Callees:
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void **__fastcall wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(void **a1, CWin32ApplicationView **a2)
{
  CWin32ApplicationView *v3; // rcx
  __int64 (__fastcall *v4)(CWin32ApplicationView *, struct _GUID *, void **); // rax

  v3 = *a2;
  *a1 = 0LL;
  v4 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v3;
  if ( v4 == CWin32ApplicationView::QueryInterface )
  {
    CWin32ApplicationView::QueryInterface(v3, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, a1);
  }
  else
  {
    v4(v3, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, a1);
  }
  return a1;
}
