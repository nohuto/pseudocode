/*
 * XREFs of ?ReconcileSessionIdleTaskCompletion@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?AddSessionIdleTaskCompletion@UwpWindowWrapperBase@@UEAAXXZ
 *     ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 *     ?RemoveSessionIdleTaskCompletion@UwpWindowWrapperBase@@UEAAXXZ
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 * Callees:
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ??1RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@AddSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAAXK@Z
 *     ?StartActivity@RemoveSessionIdleTaskCompletion@ViewManagerInteropTraceLogging@@QEAAXK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?v_GetDesiredNavigationLevel@UwpWindowWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55084e4f2abaab1e6a5f5781ce063f25___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_79917a46c0d9777cd1553539ded46aa9___
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall UwpWindowWrapperBase::ReconcileSessionIdleTaskCompletion(UwpWindowWrapperBase *this)
{
  __int64 (__fastcall *v2)(__int64); // rax
  int DesiredNavigationLevel; // eax
  HWND v4; // rsi
  bool v5; // cl
  int v6; // eax
  int *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  DWORD dwProcessId; // [rsp+20h] [rbp-2E8h] BYREF
  UwpWindowWrapperBase *v16; // [rsp+28h] [rbp-2E0h] BYREF
  void **v17; // [rsp+30h] [rbp-2D8h] BYREF
  _BYTE v18[272]; // [rsp+38h] [rbp-2D0h] BYREF
  volatile signed __int32 *v19; // [rsp+148h] [rbp-1C0h] BYREF
  _BYTE v20[48]; // [rsp+150h] [rbp-1B8h] BYREF
  UwpWindowWrapperBase *v21; // [rsp+180h] [rbp-188h] BYREF
  __int64 v22; // [rsp+188h] [rbp-180h] BYREF
  void **v23; // [rsp+190h] [rbp-178h] BYREF
  DWORD v24; // [rsp+198h] [rbp-170h]
  volatile signed __int32 *v25[42]; // [rsp+1A0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 144LL);
  if ( v2 == UwpWindowWrapper::v_GetDesiredNavigationLevel )
  {
    DesiredNavigationLevel = UwpWindowWrapper::v_GetDesiredNavigationLevel((__int64)this);
  }
  else
  {
    DesiredNavigationLevel = v2((__int64)this);
  }
  v4 = (HWND)*((int *)this + 74);
  v5 = (unsigned int)(DesiredNavigationLevel - 3) <= 2;
  v6 = *((_DWORD *)this + 45);
  if ( (v6 & 1) != 0 && *((_DWORD *)this + 74) && v5 )
  {
    if ( (v6 & 2) != 0 )
    {
      return;
    }
    v7 = (int *)(*(__int64 (__fastcall **)(char *, UwpWindowWrapperBase **))(*((_QWORD *)this + 2) + 288LL))(
                  (char *)this + 16,
                  &v16);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v17,
      (__int64)"AddSessionIdleTaskCompletion");
    v17 = &ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
    ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::StartActivity(
      (ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion *)&v17,
      *v7);
    dwProcessId = 0;
    if ( !GetWindowThreadProcessId(v4, &dwProcessId) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2925LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)0x80070578LL,
        dwProcessId);
    }
    v16 = this;
    (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 8LL))(this);
    v21 = this;
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v22,
      (struct IInspectable *)this);
    v23 = (void **)v4;
    v24 = dwProcessId;
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v25,
      (__int64)&v17);
    v25[0] = (volatile signed __int32 *)&ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_79917a46c0d9777cd1553539ded46aa9___(
            v9,
            v8,
            *((_DWORD *)this + 62),
            (__int64)&v21);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2947LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v10,
        dwProcessId);
    }
    ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::~AddSessionIdleTaskCompletion(v25);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
    *((_DWORD *)this + 45) |= 2u;
    (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 16LL))(this);
    v17 = &ViewManagerInteropTraceLogging::AddSessionIdleTaskCompletion::`vftable';
    goto LABEL_12;
  }
  if ( (v6 & 2) != 0 )
  {
    v11 = (int *)(*(__int64 (__fastcall **)(char *, UwpWindowWrapperBase **))(*((_QWORD *)this + 2) + 288LL))(
                   (char *)this + 16,
                   &v16);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)&v17,
      (__int64)"RemoveSessionIdleTaskCompletion");
    v17 = &ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::`vftable';
    ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::StartActivity(
      (ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion *)&v17,
      *v11);
    v16 = this;
    (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 8LL))(this);
    v21 = this;
    wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
      &v22,
      (struct IInspectable *)this);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v23,
      (__int64)&v17);
    v23 = &ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::`vftable';
    v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_55084e4f2abaab1e6a5f5781ce063f25___(
            v13,
            v12,
            *((_DWORD *)this + 62),
            &v21);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2970LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
        (const char *)(unsigned int)v14,
        dwProcessId);
    }
    ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::~RemoveSessionIdleTaskCompletion((volatile signed __int32 **)&v23);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
    *((_DWORD *)this + 45) &= ~2u;
    (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 16LL))(this);
    v17 = &ViewManagerInteropTraceLogging::RemoveSessionIdleTaskCompletion::`vftable';
LABEL_12:
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v17);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v20);
    wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v19);
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  }
}
