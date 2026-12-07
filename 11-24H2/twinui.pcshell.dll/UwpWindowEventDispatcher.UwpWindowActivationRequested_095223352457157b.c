/*
 * XREFs of ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@AEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@PEAUIActivationRequestedEventArgs@WindowManagement@ApplicationModel@56@@Z
 * Callers:
 *     ?ImmersiveWindowCreated@UwpWindowEventDispatcher@@UEAAJUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 *     ?UwpWindowActivationRequested@UwpWindowEventDispatcher@@UEAAJPEAUIUwpWindowActivationRequestedEventArgs@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VViewEventArgsForNavigationRequest@@UIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@$$T@Details@WRL@Microsoft@@YAJPEAPEAUIViewEventArgs@ViewManagerInterop@Shell@Internal@Windows@@$$QEA$$T@Z
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_OnWindowAdded@PEBGI@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG$$QEAI@Z
 *     ??0?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??1WindowEventDispatcher_AppViewActivationRequested@ViewManagerInteropTraceLogging@@QEAA@XZ
 *     ??1WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddPendingActivationResume@UwpWindowEventDispatcher@@AEAAXPEAUIUwpWindowWrapperInternal@@UWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?CollectOriginalValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CompareNewValues@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAUIUwpWindowWrapperInternal@@@Z
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?FireEvents@WindowIdChangedEventHelper@UwpWindowEventDispatcher@@QEAAXPEAV2@PEAUIUwpWindowWrapperInternal@@@Z
 *     ?GetViewInstanceId@UwpWindowWrapperBase@@UEAA?AUUwpWindowContextId@UwpWindowLifecycleManagement@Shell@Internal@Windows@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?PushBoundsToAppView@UwpWindowWrapper@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetSplashScreen@UwpWindowWrapperBase@@UEAAJPEAUISplashScreen@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?StartActivity@WindowEventDispatcher_AppViewActivationRequested@ViewManagerInteropTraceLogging@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=38 #try_helpers=1
__int64 __fastcall UwpWindowEventDispatcher::UwpWindowActivationRequested(
        std::_Ref_count_base ***this,
        struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *a2,
        struct Windows::Internal::ApplicationModel::WindowManagement::IActivationRequestedEventArgs *a3)
{
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v4; // r13
  int v6; // eax
  RTL_SRWLOCK *v7; // r15
  int v8; // ebx
  __int64 (__fastcall ***v9)(__int64, int *, __int64); // rsi
  std::_Ref_count_base **v10; // r14
  std::_Ref_count_base **v11; // r12
  __int64 v12; // rcx
  _DWORD *(__fastcall *v13)(__int64, void **); // rax
  _DWORD *ViewInstanceId; // rax
  __int64 (__fastcall ***v15)(__int64, int *, __int64); // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  std::_Ref_count_base *v18; // r14
  __int64 (__fastcall *v19)(UwpWindowWrapperBase *, struct Windows::Internal::ApplicationModel::WindowManagement::ISplashScreen *); // rax
  int v20; // eax
  int v21; // eax
  struct UwpWindowEventDispatcher *v22; // rbx
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64 **); // r12
  __int64 *v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  int v29; // eax
  int v30; // eax
  __int64 v31; // r12
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, _QWORD, void **); // r14
  void *v36; // rdx
  int v37; // eax
  _DWORD *v38; // rbx
  __int64 v39; // rax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  UwpWindowEventDispatcher *v43; // r15
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, _QWORD, __int64, void **); // r14
  _QWORD *v47; // rcx
  int v48; // eax
  Windows::Internal::ApplicationModel::WindowManagement *v49; // rcx
  void *v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, _QWORD, __int64, void **); // r14
  _QWORD *v54; // rcx
  int v55; // eax
  struct UwpWindowEventDispatcher *v56; // rbx
  RTL_SRWLOCK *v57; // rbx
  void (__fastcall *v58)(__int64, int); // rax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  const char *v63; // r9
  int v64; // [rsp+20h] [rbp-298h]
  unsigned int v65; // [rsp+30h] [rbp-288h] BYREF
  void *v66; // [rsp+38h] [rbp-280h] BYREF
  std::_Ref_count_base *v67; // [rsp+40h] [rbp-278h]
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v68; // [rsp+48h] [rbp-270h] BYREF
  struct UwpWindowEventDispatcher *v69; // [rsp+50h] [rbp-268h] BYREF
  __int64 *v70; // [rsp+58h] [rbp-260h] BYREF
  struct Windows::Internal::ApplicationModel::WindowManagement::ISplashScreen *v71; // [rsp+60h] [rbp-258h] BYREF
  int v72; // [rsp+68h] [rbp-250h] BYREF
  int v73; // [rsp+6Ch] [rbp-24Ch] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v74; // [rsp+70h] [rbp-248h] BYREF
  struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *v75; // [rsp+78h] [rbp-240h] BYREF
  struct UwpWindowEventDispatcher *v76; // [rsp+80h] [rbp-238h]
  std::_Ref_count_base *v77; // [rsp+88h] [rbp-230h]
  PSRWLOCK SRWLock; // [rsp+90h] [rbp-228h] BYREF
  __int64 (__fastcall ***v79)(__int64, int *, __int64); // [rsp+98h] [rbp-220h] BYREF
  UwpWindowEventDispatcher *v80; // [rsp+A0h] [rbp-218h]
  __int64 v81; // [rsp+A8h] [rbp-210h] BYREF
  _BYTE v82[8]; // [rsp+B0h] [rbp-208h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-200h]
  __int64 v84; // [rsp+C0h] [rbp-1F8h]
  int v85; // [rsp+C8h] [rbp-1F0h]
  char v86; // [rsp+CCh] [rbp-1ECh]
  int v87; // [rsp+D0h] [rbp-1E8h]
  char v88; // [rsp+D4h] [rbp-1E4h]
  int v89; // [rsp+D8h] [rbp-1E0h]
  char v90; // [rsp+DCh] [rbp-1DCh]
  int v91; // [rsp+E0h] [rbp-1D8h]
  char v92; // [rsp+E4h] [rbp-1D4h]
  int v93; // [rsp+E8h] [rbp-1D0h]
  char v94; // [rsp+ECh] [rbp-1CCh]
  RTL_SRWLOCK *v95; // [rsp+F0h] [rbp-1C8h]
  __int64 (__fastcall ***v96)(__int64, int *, __int64); // [rsp+F8h] [rbp-1C0h]
  std::_Ref_count_base *v97; // [rsp+100h] [rbp-1B8h]
  __int128 v98; // [rsp+108h] [rbp-1B0h]
  void **v99; // [rsp+120h] [rbp-198h] BYREF
  _BYTE v100[272]; // [rsp+128h] [rbp-190h] BYREF
  volatile signed __int32 *v101; // [rsp+238h] [rbp-80h] BYREF
  _BYTE v102[48]; // [rsp+240h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v4 = a2;
  v76 = (struct UwpWindowEventDispatcher *)this;
  v69 = (struct UwpWindowEventDispatcher *)this;
  v80 = (UwpWindowEventDispatcher *)this;
  v75 = a2;
  LODWORD(v68) = 0;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v99,
    (__int64)"WindowEventDispatcher_AppViewActivationRequested");
  v99 = &ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::`vftable';
  ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::StartActivity((ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested *)&v99);
  if ( *((_BYTE *)this + 512) )
  {
    v72 = 0;
    v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, int *))(*(_QWORD *)v4 + 48LL))(
           v4,
           &v72);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        837LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v6,
        v64);
    }
    v71 = 0LL;
    if ( a3 )
    {
      v39 = *(_QWORD *)a3;
      v71 = 0LL;
      v40 = (*(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::IActivationRequestedEventArgs *, struct Windows::Internal::ApplicationModel::WindowManagement::ISplashScreen **))(v39 + 48))(
              a3,
              &v71);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          842LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v40,
          v64);
      }
    }
    v98 = 0LL;
    v79 = 0LL;
    v7 = (RTL_SRWLOCK *)(this + 61);
    v95 = (RTL_SRWLOCK *)(this + 61);
    SRWLock = (PSRWLOCK)(this + 61);
    AcquireSRWLockExclusive((PSRWLOCK)this + 61);
    v74 = (struct Windows::Foundation::Collections::IPropertySet *)(this + 61);
    v8 = v72;
    v9 = 0LL;
    v77 = 0LL;
    LODWORD(v68) = 2;
    v10 = this[48];
    v11 = this[49];
    while ( v10 != v11 )
    {
      v12 = (__int64)*v10;
      v13 = *(_DWORD *(__fastcall **)(__int64, void **))(*(_QWORD *)*v10 + 288LL);
      if ( (char *)v13 == (char *)UwpWindowWrapperBase::GetViewInstanceId )
      {
        ViewInstanceId = UwpWindowWrapperBase::GetViewInstanceId(v12, &v66);
      }
      else
      {
        ViewInstanceId = v13(v12, &v66);
      }
      if ( *ViewInstanceId == v8 )
      {
        v15 = (__int64 (__fastcall ***)(__int64, int *, __int64))*v10;
        v9 = v15;
        v77 = *v10;
        if ( v15 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v15)[1])(v15);
        }
        break;
      }
      ++v10;
    }
    v96 = v9;
    v79 = v9;
    if ( !v9 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        852LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x8007139FLL,
        v64);
    }
    v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), void **))(*v9)[33])(v9, &v66);
    v17 = *(_QWORD *)v16;
    v77 = *(std::_Ref_count_base **)(v16 + 8);
    v18 = v77;
    *(_QWORD *)v16 = 0LL;
    *(_QWORD *)(v16 + 8) = 0LL;
    *(_QWORD *)&v98 = v17;
    v97 = v18;
    *((_QWORD *)&v98 + 1) = v18;
    if ( v67 )
    {
      std::_Ref_count_base::_Decref(v67);
    }
    v19 = (__int64 (__fastcall *)(UwpWindowWrapperBase *, struct Windows::Internal::ApplicationModel::WindowManagement::ISplashScreen *))(*v9)[19];
    if ( v19 == UwpWindowWrapperBase::SetSplashScreen )
    {
      v20 = UwpWindowWrapperBase::SetSplashScreen((UwpWindowWrapperBase *)v9, v71);
    }
    else
    {
      v20 = v19((UwpWindowWrapperBase *)v9, v71);
    }
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        856LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v20,
        v64);
    }
    if ( v7 )
    {
      ReleaseSRWLockExclusive(v7);
    }
    if ( !((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v9)[58])(v9) )
    {
      v74 = 0LL;
      v68 = 0LL;
      v60 = Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForNavigationRequest,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs,std::nullptr_t>(
              (__int64 *)&v68,
              &v74);
      if ( v60 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          866LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v60,
          v64);
      }
      try
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
          &v79,
          &v74);
        v66 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
        v61 = AgileGitPtr::CopyLocal((AgileGitPtr *)(v17 + 24), &GUID_c1659867_0cf6_5f3b_99df_4f036280926c, &v66);
        if ( v61 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            872LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v61,
            v64);
        }
        v62 = (*(__int64 (__fastcall **)(void *, struct Windows::Foundation::Collections::IPropertySet *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *))(*(_QWORD *)v66 + 24LL))(
                v66,
                v74,
                v68);
        if ( v62 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            874LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v62,
            v64);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x36C,
          (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          v63);
        v7 = v95;
        v9 = v96;
        v18 = v97;
        v77 = v97;
        v76 = v69;
        v4 = v75;
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v68);
    }
    v65 = 0;
    v21 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, unsigned int *))(*(_QWORD *)v4 + 56LL))(
            v4,
            &v65);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        880LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v21,
        v64);
    }
    if ( v65 )
    {
      v70 = 0LL;
      v22 = (struct UwpWindowEventDispatcher *)*((_QWORD *)v80 + 40);
      v69 = v22;
      if ( v22 )
      {
        (*(void (__fastcall **)(struct UwpWindowEventDispatcher *))(*(_QWORD *)v22 + 8LL))(v22);
      }
      v23 = (*(__int64 (__fastcall **)(struct UwpWindowEventDispatcher *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(*(_QWORD *)v22 + 48LL))(
              v22,
              &v75);
      v24 = *(_QWORD *)v23;
      v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(**(_QWORD **)v23 + 80LL);
      v26 = v70;
      v70 = 0LL;
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64 *))(*v26 + 16))(v26);
      }
      v27 = v25(v24, v65, &v70);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          885LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v27,
          v64);
      }
      if ( v75 )
      {
        (*(void (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *))(*(_QWORD *)v75 + 16LL))(v75);
      }
      if ( v22 )
      {
        (*(void (__fastcall **)(struct UwpWindowEventDispatcher *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v75 = 0LL;
      v28 = *v70;
      v68 = 0LL;
      v29 = (*(__int64 (__fastcall **)(__int64 *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(v28 + 48))(
              v70,
              &v68);
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          454LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\common.h",
          (const char *)(unsigned int)v29,
          v64);
      }
      LODWORD(v66) = 0;
      v30 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, void **))(*(_QWORD *)v68 + 56LL))(
              v68,
              &v66);
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          460LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\common.h",
          (const char *)(unsigned int)v30,
          v64);
      }
      v31 = (__int64)v68;
      v75 = v68;
      v82[0] = 0;
      v83 = 0LL;
      v84 = 0LL;
      v85 = 0;
      v86 = 0;
      v87 = 0;
      v88 = 0;
      v89 = 6;
      v90 = 0;
      v91 = 0;
      v92 = 0;
      v93 = 0;
      v94 = 0;
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        &v79,
        &v81);
      v73 = 0;
      v32 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v81 + 352LL))(v81, &v73);
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          896LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
          (const char *)(unsigned int)v32,
          v64);
      }
      if ( v73 )
      {
        AcquireSRWLockExclusive(v7);
        v69 = (struct UwpWindowEventDispatcher *)v7;
        UwpWindowEventDispatcher::WindowIdChangedEventHelper::CollectOriginalValues(
          (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v82,
          (struct IUwpWindowWrapperInternal *)v9);
        v41 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), __int64 *, _QWORD, _QWORD))(*v9)[25])(
                v9,
                v70,
                v65,
                0LL);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            909LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v41,
            v64);
        }
        UwpWindowEventDispatcher::WindowIdChangedEventHelper::CompareNewValues(
          (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v82,
          (struct IUwpWindowWrapperInternal *)v9);
        if ( v7 )
        {
          ReleaseSRWLockExclusive(v7);
        }
        v66 = 0LL;
        LODWORD(v68) = 0;
        v42 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *, struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext **))(*(_QWORD *)v4 + 120LL))(
                v4,
                &v68);
        if ( v42 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            918LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v42,
            v64);
        }
        if ( (_DWORD)v68 == 1 )
        {
          v43 = v80;
          v44 = (*(__int64 (__fastcall **)(_QWORD, struct UwpWindowEventDispatcher **))(**((_QWORD **)v80 + 40) + 48LL))(
                  *((_QWORD *)v80 + 40),
                  &v69);
          v45 = *(_QWORD *)v44;
          v46 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, void **))(**(_QWORD **)v44 + 136LL);
          v47 = v66;
          v66 = 0LL;
          if ( v47 )
          {
            (*(void (__fastcall **)(_QWORD *, _QWORD))(*v47 + 16LL))(v47, *v47);
          }
          v48 = v46(v45, v65, 1LL, &v66);
          if ( v48 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              921LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v48,
              v64);
          }
          v49 = v69;
          if ( v69 )
          {
            (*(void (__fastcall **)(struct UwpWindowEventDispatcher *))(*(_QWORD *)v69 + 16LL))(v69);
          }
          if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(v49)
            || ((unsigned int (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v9)[28])(v9) == 1 )
          {
            v50 = v66;
            v66 = 0LL;
            if ( v50 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v50 + 16LL))(v50);
            }
            v51 = (*(__int64 (__fastcall **)(_QWORD, struct UwpWindowEventDispatcher **))(**((_QWORD **)v43 + 40) + 40LL))(
                    *((_QWORD *)v43 + 40),
                    &v69);
            v52 = *(_QWORD *)v51;
            v53 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, void **))(**(_QWORD **)v51 + 224LL);
            v54 = v66;
            v66 = 0LL;
            if ( v54 )
            {
              (*(void (__fastcall **)(_QWORD *, _QWORD))(*v54 + 16LL))(v54, *v54);
            }
            v55 = v53(v52, v65, 1LL, &v66);
            if ( v55 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                927LL,
                (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                (const char *)(unsigned int)v55,
                v64);
            }
            if ( v69 )
            {
              (*(void (__fastcall **)(struct UwpWindowEventDispatcher *))(*(_QWORD *)v69 + 16LL))(v69);
            }
          }
          v56 = v76;
        }
        else
        {
          v56 = v76;
          UwpWindowEventDispatcher::AddPendingActivationResume((RTL_SRWLOCK *)v76, (UwpWindowWrapperBase *)v9, v65);
        }
        if ( v66 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v66 + 16LL))(v66);
        }
        if ( v82[0] )
        {
          UwpWindowEventDispatcher::WindowIdChangedEventHelper::FireEvents(
            (UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v82,
            v56,
            v9);
        }
      }
      else
      {
        v66 = 0LL;
        v33 = (*(__int64 (__fastcall **)(_QWORD, struct UwpWindowEventDispatcher **))(**((_QWORD **)v80 + 40) + 48LL))(
                *((_QWORD *)v80 + 40),
                &v69);
        v34 = *(_QWORD *)v33;
        v35 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(**(_QWORD **)v33 + 56LL);
        v36 = v66;
        v66 = 0LL;
        if ( v36 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
        }
        v37 = v35(v34, v65, &v66);
        if ( v37 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            902LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)(unsigned int)v37);
        }
        if ( v69 )
        {
          (*(void (__fastcall **)(struct UwpWindowEventDispatcher *))(*(_QWORD *)v69 + 16LL))(v69);
        }
        if ( v66 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v66 + 16LL))(v66);
        }
      }
      v57 = SRWLock;
      AcquireSRWLockExclusive(SRWLock);
      SRWLock = v57;
      v58 = (void (__fastcall *)(__int64, int))(*v9)[62];
      if ( v58 == UwpWindowWrapper::PushBoundsToAppView )
      {
        UwpWindowWrapper::PushBoundsToAppView((__int64)v9, v65);
      }
      else
      {
        v58((__int64)v9, v65);
      }
      if ( v57 )
      {
        ReleaseSRWLockExclusive(v57);
      }
      v38 = (_DWORD *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64), void **))(*v9)[36])(
                        v9,
                        &v66);
      SRWLock = (PSRWLOCK)((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v9)[34])(v9);
      ViewManagerInteropTraceLogging::WindowEventDispatcher_OnWindowAdded<unsigned short const *,unsigned int>(
        (const WCHAR **)&SRWLock,
        v38);
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v99, 0);
      if ( v81 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
      }
      UwpWindowEventDispatcher::WindowIdChangedEventHelper::~WindowIdChangedEventHelper((UwpWindowEventDispatcher::WindowIdChangedEventHelper *)v82);
      if ( v31 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      if ( v70 )
      {
        (*(void (__fastcall **)(__int64 *))(*v70 + 16))(v70);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v9)[2])(v9);
      if ( v77 )
      {
        std::_Ref_count_base::_Decref(v77);
      }
      if ( v71 )
      {
LABEL_88:
        (*(void (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowManagement::ISplashScreen *))(*(_QWORD *)v71 + 16LL))(v71);
      }
    }
    else
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, int *, __int64)))(*v9)[2])(v9);
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      if ( v71 )
      {
        goto LABEL_88;
      }
    }
  }
  else
  {
    wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v99, -2144927436);
  }
  v99 = &ViewManagerInteropTraceLogging::WindowEventDispatcher_AppViewActivationRequested::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v99);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v102);
  wil::details::shared_object<wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v101);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v100);
  return 0LL;
}
