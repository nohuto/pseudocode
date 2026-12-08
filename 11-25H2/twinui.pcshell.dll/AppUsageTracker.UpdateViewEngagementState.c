/*
 * XREFs of ?UpdateViewEngagementState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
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
 *     ?UpdateViewEngagementStateWorker@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_88f04e5304a9d5367ba623d1283a7057_::__lambda_88f04e5304a9d5367ba623d1283a7057_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_766a4bc854af8571fe5f9c960d777522___
 */

void __fastcall AppUsageTracker::UpdateViewEngagementState(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        unsigned int a3,
        int a4)
{
  void (__fastcall **v8)(_QWORD, GUID *, _QWORD *); // rax
  const WCHAR *v9; // rcx
  __int64 *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v19[3]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-8h]
  int v21; // [rsp+4Ch] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v23; // [rsp+80h] [rbp+30h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
  if ( a3 == 3
    || (v8 = *a2,
        v23 = 0,
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *), int *))v8[27])(a2, &v23),
        v23)
    || a4 == 2 )
  {
    if ( *(_DWORD *)(a1 + 168) == 1 )
    {
      AppUsageTracker::UpdateViewEngagementStateWorker(a1, a2, a3, a4);
    }
    else
    {
      v10 = wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
              &v18,
              a1);
      v11 = wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
              &v17,
              (struct IInspectable *)a2);
      v12 = *v10;
      *v10 = 0LL;
      v19[1] = v12;
      v13 = *v11;
      *v11 = 0LL;
      v14 = *(_DWORD *)(a1 + 80);
      v19[0] = a1;
      v19[2] = v13;
      v20 = a3;
      v21 = a4;
      v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_766a4bc854af8571fe5f9c960d777522___(
              v13,
              v15,
              v14,
              (__int64)v19);
      lambda_88f04e5304a9d5367ba623d1283a7057_::__lambda_88f04e5304a9d5367ba623d1283a7057_((__int64)v19);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          546LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
          (const char *)(unsigned int)v16,
          v17);
      }
    }
  }
  else
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[42]>(v9);
  }
}
