/*
 * XREFs of ?UpdateAppView@Win32AppStateManager@@UEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAppViewWorker@Win32AppStateManager@@AEAAXPEAUHWND__@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@PEAUIAppStateChangeNotification@4567@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3b8e3aed9049a631f7aa6ba841314f56_::_lambda_3b8e3aed9049a631f7aa6ba841314f56_
 *     _lambda_be39feff9dbea62cd1724a992c6955ad_::__lambda_be39feff9dbea62cd1724a992c6955ad_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3b8e3aed9049a631f7aa6ba841314f56___
 */

// Hidden C++ exception states: #wind=1
void __fastcall Win32AppStateManager::UpdateAppView(__int64 a1, CWin32ApplicationView *a2, int a3, __int64 a4, char a5)
{
  int v8; // eax
  const char *v9; // r9
  __int64 *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  int v16; // [rsp+20h] [rbp-68h]
  int v17; // [rsp+20h] [rbp-68h]
  int v18[2]; // [rsp+30h] [rbp-58h] BYREF
  void *v19; // [rsp+38h] [rbp-50h] BYREF
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v22[48]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  CWin32ApplicationView *v24; // [rsp+98h] [rbp+10h] BYREF
  int v25; // [rsp+A0h] [rbp+18h] BYREF

  v25 = a3;
  v24 = a2;
  try
  {
    wil::com_query<IWin32ApplicationView,IApplicationView * &>(&v19, &v24);
    *(_QWORD *)v18 = 0LL;
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v19 + 24LL))(v19, v18);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        671LL,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
        (const char *)(unsigned int)v8,
        v16);
    }
    if ( a5 )
    {
      Win32AppStateManager::UpdateAppViewWorker(a1, *(HWND *)v18, a3, a4);
    }
    else
    {
      v10 = wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
              &v21,
              (struct IInspectable *)a1);
      v11 = wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
              &v20,
              (struct IInspectable *)a4);
      v12 = lambda_3b8e3aed9049a631f7aa6ba841314f56_::_lambda_3b8e3aed9049a631f7aa6ba841314f56_(
              (__int64)v22,
              a1,
              v10,
              v11,
              v18,
              &v25);
      v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_3b8e3aed9049a631f7aa6ba841314f56___(
              v14,
              v13,
              *(_DWORD *)(a1 + 56),
              v12);
      lambda_be39feff9dbea62cd1724a992c6955ad_::__lambda_be39feff9dbea62cd1724a992c6955ad_((__int64)v22);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          691LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
          (const char *)(unsigned int)v15,
          v17);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2B6,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\win32appstatemanager.cpp",
      v9);
  }
}
