/*
 * XREFs of ?OnViewCreated@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@QEAAJPEAPEAUIApplicationFrameWrapper@@@Z
 * Callers:
 *     ?OnViewCreatedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$?0V_lambda_b7adc96a5bea5400a0c4e7ac87874578_@@@?$TypedEventHandler@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@winrt@@UIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@winrt@@QEAA@V_lambda_b7adc96a5bea5400a0c4e7ac87874578_@@@Z
 *     ??$as@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ApplyPendingValues@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowInternal@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?UpdateWindowState@GameBarWindowControlImpl@implementation@GamingOverlay@Internal@Windows@winrt@@AEAAXUwrite_lock_required@wil@@W4GameBarWindowState@3456@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::OnViewCreated(
        RTL_SRWLOCK *this,
        struct IApplicationFrameWrapper **a2)
{
  PVOID Ptr; // rdi
  __int64 (__fastcall *v5)(PVOID, RTL_SRWLOCK *); // rbx
  struct IApplicationFrameWrapper **v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  struct IApplicationFrameWrapper *v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rbx
  signed int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  unsigned int v23; // edi
  const char *v24; // r9
  const char *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  char v28; // [rsp+20h] [rbp-A8h]
  __int64 v29; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE v30[24]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v31; // [rsp+48h] [rbp-80h] BYREF
  __int64 v32; // [rsp+58h] [rbp-70h] BYREF
  __int128 v33; // [rsp+60h] [rbp-68h] BYREF
  __int64 v34; // [rsp+70h] [rbp-58h]
  __int64 v35; // [rsp+78h] [rbp-50h] BYREF
  __int64 v36; // [rsp+80h] [rbp-48h] BYREF
  signed int v37; // [rsp+88h] [rbp-40h] BYREF
  RTL_SRWLOCK *v38; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v38 = 0LL;
  wil::AcquireSRWLockExclusive(&v38, this + 22);
  Ptr = this[4].Ptr;
  v5 = *(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)Ptr + 24LL);
  v6 = (struct IApplicationFrameWrapper **)&this[5];
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&this[5]);
  v7 = v5(Ptr, this + 5);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      235LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v7);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v38);
    return v8;
  }
  if ( a2 )
  {
    v10 = *v6;
    if ( *v6 )
    {
      *a2 = v10;
      (*(void (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    else
    {
      *a2 = 0LL;
    }
  }
  v36 = 0LL;
  v11 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64 *))(*(_QWORD *)*v6 + 32LL))(*v6, &v36);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      244LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v11);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
LABEL_30:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v38);
    return v12;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v36 + 72LL))(
          v36,
          L"Microsoft.XboxGamingOverlay_8wekyb3d8bbwe!App",
          1LL);
  v12 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      260LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v13);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
    goto LABEL_30;
  }
  v14 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)*v6 + 120LL))(*v6, 1LL);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      263LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v14);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
    goto LABEL_30;
  }
  v15 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, __int64))(*(_QWORD *)*v6 + 48LL))(*v6, 4LL);
  v12 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      266LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v15);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
    goto LABEL_30;
  }
  v16 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, PVOID))(*(_QWORD *)*v6 + 104LL))(*v6, this[3].Ptr);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      269LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v16);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
    goto LABEL_30;
  }
  v17 = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, _QWORD))(*(_QWORD *)*v6 + 128LL))(*v6, 0LL);
  v12 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      272LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v17);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
    goto LABEL_30;
  }
  winrt::impl::as<winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowState,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v32,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))this[3].Ptr);
  *(_QWORD *)&v31 = &winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::OnClientWindowReadyForPresentationChanged;
  DWORD2(v31) = 0;
  HIDWORD(v31) = HIDWORD(v33);
  winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
    (volatile signed __int64 *)this,
    &v29);
  v18 = v29;
  v29 = 0LL;
  *(_QWORD *)v30 = v18;
  *(_OWORD *)&v30[8] = v31;
  winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowState,winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs>::TypedEventHandler<winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowState,winrt::Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs>(
    &v31,
    (__int64 *)v30);
  if ( v29 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v29);
  }
  *(_QWORD *)&v33 = 0LL;
  *(_DWORD *)v30 = 0;
  *(_OWORD *)&v30[8] = 0LL;
  v19 = v31;
  v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v32 + 80LL))(v32, v31, &v33);
  winrt::check_hresult(&v37, v20, (unsigned int *)v30);
  this[21].Ptr = (PVOID)v33;
  v35 = 0LL;
  v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 24LL))(v36, &v35);
  v23 = v21;
  if ( v21 >= 0 )
  {
    if ( v35 )
    {
      v37 = 1;
      *(_QWORD *)&v33 = 24LL;
      *((_QWORD *)&v33 + 1) = &v37;
      v34 = 4LL;
      if ( !(unsigned int)SetWindowCompositionAttribute(v35, (__int64)&v33) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x147,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
          v24);
      }
      *(_QWORD *)v30 = 25LL;
      *(_QWORD *)&v30[8] = &v37;
      *(_QWORD *)&v30[16] = 4LL;
      v33 = *(_OWORD *)v30;
      v34 = 4LL;
      if ( !(unsigned int)SetWindowCompositionAttribute(v35, (__int64)&v33) )
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x152,
          (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
          v25);
      }
    }
    LOBYTE(v22) = v28;
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::ApplyPendingValues(
      (__int64)this,
      v22);
    winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::UpdateWindowState(
      (__int64)this,
      v26,
      1);
    if ( BYTE1(this[13].Ptr) && LOBYTE(this[13].Ptr) )
    {
      LOBYTE(v27) = v28;
      winrt::Windows::Internal::GamingOverlay::implementation::GameBarWindowControlImpl::ShowInternal(
        (__int64)this,
        v27);
    }
    if ( v19 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v38);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      286LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GameBarWindowControl.cpp",
      (const char *)(unsigned int)v21);
    if ( v19 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
    if ( v36 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v36);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v38);
    return v23;
  }
}
