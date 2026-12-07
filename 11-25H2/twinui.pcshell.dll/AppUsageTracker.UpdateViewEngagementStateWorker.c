/*
 * XREFs of ?UpdateViewEngagementStateWorker@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 * Callers:
 *     ?UpdateViewEngagementState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 *     _lambda_766a4bc854af8571fe5f9c960d777522_::operator()
 * Callees:
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??$try_com_query@UIWinRTApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?RefreshAppActivity@AppUsageTracker@@AEAAXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall AppUsageTracker::UpdateViewEngagementStateWorker(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        unsigned int a3,
        int a4)
{
  void *v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-18h] BYREF
  void (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // [rsp+78h] [rbp+10h] BYREF

  v11 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
    v10,
    a1);
  wil::try_com_query<IWinRTApplicationView,IApplicationView * &>(&v9, &v11);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD, __int64, char, int))(**(_QWORD **)(a1 + 144) + 104LL))(
      *(_QWORD *)(a1 + 144),
      a2,
      a3,
      (a1 + 24) & -(__int64)(a1 != 0),
      1,
      a4);
  }
  else
  {
    wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v8, (CWin32ApplicationView **)&v11);
    if ( v8 )
    {
      (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD, __int64, char, _DWORD))(**(_QWORD **)(a1 + 152) + 104LL))(
        *(_QWORD *)(a1 + 152),
        a2,
        a3,
        (a1 + 24) & -(__int64)(a1 != 0),
        1,
        0);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  AppUsageTracker::RefreshAppActivity((RTL_SRWLOCK *)a1, 0LL, 0);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v10);
}
