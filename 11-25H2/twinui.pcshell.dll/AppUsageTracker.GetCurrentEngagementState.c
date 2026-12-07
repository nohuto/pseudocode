/*
 * XREFs of ?GetCurrentEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?EnumerateExistingViews@AppUsageTracker@@UEAAXXZ
 *     ?OnApplicationViewChanged@AppUsageTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$?0UIApplicationView@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationView@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetInactiveEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppUsageTracker::GetCurrentEngagementState(__int64 a1, CWin32ApplicationView *a2)
{
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)); // rbx
  HWND v6; // rcx
  unsigned int InactiveEngagementState; // ebx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+58h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  v9 = 0LL;
  v4 = *(_QWORD *)(a1 + 136);
  v5 = *(int (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)v4 + 72LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v9);
  if ( v5(v4, &v9) < 0 || !v9 )
  {
    goto LABEL_6;
  }
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
    &v11,
    (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2);
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(&v10, v9);
  if ( v11 != v10 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
LABEL_6:
    InactiveEngagementState = AppUsageTracker::GetInactiveEngagementState(v6, a2);
    goto LABEL_7;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  InactiveEngagementState = 1;
LABEL_7:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return InactiveEngagementState;
}
