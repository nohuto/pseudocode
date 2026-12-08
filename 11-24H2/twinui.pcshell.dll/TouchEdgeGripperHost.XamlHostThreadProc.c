/*
 * XREFs of ?XamlHostThreadProc@TouchEdgeGripperHost@@AEAAKXZ
 * Callers:
 *     _lambda_7c27b082a2d594abdbf5dd9e5359180a_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?XamlHostThreadEnded@TouchEdgeGestureTelemetry@@SAXXZ
 *     ?XamlHostThreadStarted@TouchEdgeGestureTelemetry@@SAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchEdgeGripperHost::XamlHostThreadProc(TouchEdgeGripperHost *this)
{
  HANDLE CurrentThread; // rax
  HRESULT v3; // eax
  struct IUnknown *v4; // rax
  struct IUnknown *v5; // rax
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall **v6)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // rax
  void *v7; // rdx
  const char *v8; // r9
  DWORD v9; // ebx
  void *v11; // rdx
  __int64 v12; // rcx
  RTL_SRWLOCK v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *(__fastcall *v16)(const struct winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics *, __int64 *); // [rsp+48h] [rbp-20h] BYREF
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp-18h] BYREF
  HANDLE pHandles[2]; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD dwindex; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK v22; // [rsp+80h] [rbp+18h] BYREF
  RTL_SRWLOCK v23; // [rsp+88h] [rbp+20h] BYREF

  TouchEdgeGestureTelemetry::XamlHostThreadStarted((__int64)this);
  CurrentThread = GetCurrentThread();
  v3 = SetThreadDescription(CurrentThread, L"TouchEdgeGripperHost Thread");
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      168LL,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegripperhost.cpp",
      (const char *)(unsigned int)v3);
  }
  dwindex = 0;
  v13.Ptr = 0LL;
  v23.Ptr = 0LL;
  v22.Ptr = 0LL;
  try
  {
    v4 = (struct IUnknown *)winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::Current(&v14);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v13, v4);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    v5 = (struct IUnknown *)winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager::InitializeForCurrentThread(&v15);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v23, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
    v6 = winrt::Windows::System::DispatcherQueue::GetForCurrentThread(&v16);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v22, (struct IUnknown *)v6);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)this + 29);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 10, (struct IUnknown *)&v23);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 9, (struct IUnknown *)&v22);
    pHandles[0] = *((HANDLE *)this + 5);
    wil::details::SetEvent(*((wil::details **)this + 4), v7);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, pHandles, &dwindex);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC7,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegripperhost.cpp",
      v8);
    *((_BYTE *)this + 24) = 0;
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)pHandles, (RTL_SRWLOCK *)this + 29);
    wil::details::SetEvent(*((wil::details **)this + 4), v11);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)this + 5,
      0LL);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)pHandles);
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  TouchEdgeGestureTelemetry::XamlHostThreadEnded(v12);
  v9 = dwindex;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  return v9;
}
