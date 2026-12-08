/*
 * XREFs of ?UpdateViewEngagementState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?EnumerateExistingViews@AppUsageTracker@@UEAAXXZ
 *     ?OnApplicationViewChanged@AppUsageTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$DebugInfo@AEAY0CK@$$CBG@AppUsageTelemetry@@SAXAEAY0CK@$$CBG@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewEngagementStateWorker@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_be39feff9dbea62cd1724a992c6955ad_::__lambda_be39feff9dbea62cd1724a992c6955ad_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_859fc9f818fea58b0d40477745d1b0e2___
 */

void __fastcall AppUsageTracker::UpdateViewEngagementState(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        unsigned int a3)
{
  void (__fastcall **v6)(_QWORD, GUID *, _QWORD *); // rax
  const WCHAR *v7; // rcx
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  int v14; // ebx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v16[3]; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  if ( a3 == 3
    || (v6 = *a2,
        v19 = 0,
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *), int *))v6[27])(a2, &v19),
        v19) )
  {
    if ( *(_DWORD *)(a1 + 200) == 1 )
    {
      AppUsageTracker::UpdateViewEngagementStateWorker(a1, a2, a3);
    }
    else
    {
      v8 = wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
             &v15,
             a1);
      v9 = wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
             &v20,
             (struct IInspectable *)a2);
      v10 = *v8;
      *v8 = 0LL;
      v16[1] = v10;
      v11 = *v9;
      *v9 = 0LL;
      v12 = *(_DWORD *)(a1 + 80);
      v16[0] = a1;
      v16[2] = v11;
      v17 = a3;
      v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_859fc9f818fea58b0d40477745d1b0e2___(
              v11,
              v13,
              v12,
              (__int64)v16);
      lambda_be39feff9dbea62cd1724a992c6955ad_::__lambda_be39feff9dbea62cd1724a992c6955ad_((__int64)v16);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          356LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
          (const char *)(unsigned int)v14,
          v15);
      }
    }
  }
  else
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[42]>(v7);
  }
}
