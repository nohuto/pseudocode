/*
 * XREFs of ?UpdateAppEngagementState@Win32AppStateManager@@UEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_NW4AppActivationIntent@4567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAppEngagementStateWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_88f04e5304a9d5367ba623d1283a7057_::__lambda_88f04e5304a9d5367ba623d1283a7057_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_88f04e5304a9d5367ba623d1283a7057___
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppStateManager::UpdateAppEngagementState(
        __int64 a1,
        CWin32ApplicationView *a2,
        int a3,
        __int64 a4,
        char a5)
{
  int v8; // eax
  const char *v9; // r9
  __int64 *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ebx
  HWND v16; // [rsp+20h] [rbp-58h] BYREF
  void *v17; // [rsp+28h] [rbp-50h] BYREF
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v20[4]; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CWin32ApplicationView *v23; // [rsp+88h] [rbp+10h] BYREF

  v23 = a2;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    wil::com_query<IWin32ApplicationView,IApplicationView * &>(&v17, &v23);
    v16 = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        728LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
        (const char *)(unsigned int)v8,
        (int)v16);
    }
    if ( a5 )
    {
      Win32AppStateManager::UpdateAppEngagementStateWorker(a1, v16, a3, a4);
    }
    else
    {
      v10 = wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
              &v19,
              (struct IInspectable *)a1);
      v11 = wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
              &v18,
              (struct IInspectable *)a4);
      v20[0] = a1;
      v12 = *v10;
      *v10 = 0LL;
      v20[1] = v12;
      v13 = *v11;
      *v11 = 0LL;
      v20[2] = v13;
      v20[3] = v16;
      v21 = a3;
      v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_88f04e5304a9d5367ba623d1283a7057___(
              v13,
              v14,
              *(_DWORD *)(a1 + 56),
              (__int64)v20);
      lambda_88f04e5304a9d5367ba623d1283a7057_::__lambda_88f04e5304a9d5367ba623d1283a7057_((__int64)v20);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          745LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
          (const char *)(unsigned int)v15,
          (int)v16);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2EC,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
      v9);
  }
}
