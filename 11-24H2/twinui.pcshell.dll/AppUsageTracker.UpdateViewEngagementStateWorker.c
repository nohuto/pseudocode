/*
 * XREFs of ?UpdateViewEngagementStateWorker@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?UpdateViewEngagementState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     _lambda_859fc9f818fea58b0d40477745d1b0e2_::operator()
 * Callees:
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??$try_com_query@UIWinRTApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall AppUsageTracker::UpdateViewEngagementStateWorker(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        unsigned int a3)
{
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7[2]; // [rsp+38h] [rbp-10h] BYREF
  void (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // [rsp+58h] [rbp+10h] BYREF
  void *v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
    v7,
    a1);
  wil::try_com_query<IWinRTApplicationView,IApplicationView * &>(&v6, &v8);
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD, __int64, char))(**(_QWORD **)(a1 + 176) + 104LL))(
      *(_QWORD *)(a1 + 176),
      a2,
      a3,
      (a1 + 24) & -(__int64)(a1 != 0),
      1);
  }
  else
  {
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v9, (CWin32ApplicationView **)&v8);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD, __int64, char))(**(_QWORD **)(a1 + 184) + 104LL))(
        *(_QWORD *)(a1 + 184),
        a2,
        a3,
        (a1 + 24) & -(__int64)(a1 != 0),
        1);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v7);
}
