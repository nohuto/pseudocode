/*
 * XREFs of ?GetInactiveEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?GetCurrentEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 *     ?OnApplicationViewChanged@AppUsageTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppUsageTracker::GetInactiveEngagementState(HWND a1, CWin32ApplicationView *a2)
{
  unsigned int v2; // ebx
  HWND hWnd; // [rsp+30h] [rbp+8h] BYREF
  CWin32ApplicationView *v5; // [rsp+38h] [rbp+10h] BYREF
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  hWnd = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v6, &v5);
  v2 = 0;
  if ( v6 )
  {
    hWnd = 0LL;
    if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)v6 + 24LL))(v6, &hWnd) >= 0 && hWnd && IsIconic(hWnd) )
    {
      v2 = 2;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  return v2;
}
