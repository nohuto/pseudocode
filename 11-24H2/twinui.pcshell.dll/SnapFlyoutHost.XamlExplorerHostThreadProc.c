/*
 * XREFs of ?XamlExplorerHostThreadProc@SnapFlyoutHost@@AEAAKXZ
 * Callers:
 *     _lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ
 *     ?HasThreadAccess@?$consume_Windows_System_IDispatcherQueue2@UDispatcherQueue@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?InitMessageWindow@WindowDragInputProvider@@AEAAXXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?SnapFlyout_ThreadFailed@SnapFlyoutTelemetry@@SAXXZ
 *     ?SnapFlyout_ThreadReady@SnapFlyoutTelemetry@@SAXXZ
 *     ?SnapFlyout_ThreadShutdown@SnapFlyoutTelemetry@@SAXXZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SnapFlyoutHost::XamlExplorerHostThreadProc(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  RTL_SRWLOCK *v2; // r14
  HANDLE CurrentThread; // rax
  HRESULT v4; // eax
  struct IUnknown *v5; // rax
  struct IUnknown *v6; // rax
  const char *v7; // r9
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall **v8)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // rax
  const char *v9; // r9
  RTL_SRWLOCK *v10; // rbx
  char *Ptr; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  void *v15; // rdx
  RTL_SRWLOCK *v16; // r15
  void *v17; // rdx
  void *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  PVOID v21; // rbx
  const char *v22; // r9
  RTL_SRWLOCK v24; // [rsp+30h] [rbp-48h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-40h] BYREF
  RTL_SRWLOCK *v26[7]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD dwindex; // [rsp+88h] [rbp+10h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, void *, __int64 *); // [rsp+90h] [rbp+18h] BYREF
  RTL_SRWLOCK v32; // [rsp+98h] [rbp+20h] BYREF

  v1 = this;
  v2 = this;
  v26[0] = this;
  CurrentThread = GetCurrentThread();
  v4 = SetThreadDescription(CurrentThread, L"SnapFlyoutHost Thread");
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      614LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      (const char *)(unsigned int)v4);
  }
  v24.Ptr = 0LL;
  v32.Ptr = 0LL;
  try
  {
    v5 = (struct IUnknown *)winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::Current(&v31);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v24, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    v6 = (struct IUnknown *)winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager::InitializeForCurrentThread(&v31);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v32, v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x273,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
      v7);
    v1 = this;
    v2 = v26[0];
  }
  if ( v24.Ptr && v32.Ptr )
  {
    wil::AcquireSRWLockExclusive(v26, v1 + 22);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1 + 13, (struct IUnknown *)&v32);
    v8 = winrt::Windows::System::DispatcherQueue::GetForCurrentThread((const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall **)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *))&v31);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(v1 + 12, (struct IUnknown *)v8);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    if ( !v1[12].Ptr )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        637LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
        v9);
    }
    v10 = v1 + 14;
    Ptr = (char *)v1[14].Ptr;
    v31 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))v1[12].Ptr;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v31);
    v26[1] = (RTL_SRWLOCK *)&v31;
    if ( !winrt::impl::consume_Windows_System_IDispatcherQueue2<winrt::Windows::System::DispatcherQueue>::HasThreadAccess(
            &v31,
            v12,
            v13) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        70LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
        v14);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)(Ptr + 48),
      (winrt::Windows::Foundation::IUnknown *)&v31);
    WindowDragInputProvider::InitMessageWindow((WindowDragInputProvider *)Ptr);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    pHandles = v1[10].Ptr;
    SnapFlyoutTelemetry::SnapFlyout_ThreadReady();
    wil::details::SetEvent((wil::details *)v1[9].Ptr, v15);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v26);
    v16 = v2 + 21;
  }
  else
  {
    SnapFlyoutTelemetry::SnapFlyout_ThreadFailed();
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v31, v1 + 22);
    pHandles = v1[10].Ptr;
    v16 = v1 + 21;
    LODWORD(v1[21].Ptr) = 0;
    wil::details::SetEvent((wil::details *)v1[9].Ptr, v17);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v31);
    v10 = v2 + 14;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  dwindex = 0;
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  LODWORD(v16->Ptr) = 0;
  wil::details::ResetEvent((wil::details *)v1[10].Ptr, v18);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v1[11].Ptr,
    0LL);
  v21 = v10->Ptr;
  if ( *((_QWORD *)v21 + 6)
    && !winrt::impl::consume_Windows_System_IDispatcherQueue2<winrt::Windows::System::DispatcherQueue>::HasThreadAccess(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v21 + 6,
          v19,
          v20) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      77LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\windowdraginputprovider.cpp",
      v22);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (HWND *)v21 + 3,
    0LL);
  SnapFlyoutTelemetry::SnapFlyout_ThreadShutdown();
  return dwindex;
}
