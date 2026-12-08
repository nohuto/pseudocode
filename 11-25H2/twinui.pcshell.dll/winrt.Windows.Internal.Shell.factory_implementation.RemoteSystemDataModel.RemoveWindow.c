/*
 * XREFs of ?RemoveWindow@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUWindowId@UI@56@@Z
 * Callers:
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ClearCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeleteWindow@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@AEBUhstring@6@@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IndexOf@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@AEBUWindowId@UI@Windows@3@AEAI@Z
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Remove@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_K@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@winrt@@_KUhstring@5@@impl@winrt@@QEBA@AEB_K@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@URemoteSystem@Shell@Internal@Windows@2@@Collections@Foundation@Windows@winrt@@Uhstring@5@URemoteSystem@Shell@Internal@45@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RemoveWindow(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        const struct winrt::Windows::UI::WindowId *a2)
{
  const struct winrt::hstring *v4; // rax
  RTL_SRWLOCK *v5; // rbx
  PVOID Ptr; // rcx
  signed int v7; // eax
  struct IUnknown *v8; // rax
  char v9; // bl
  bool v10; // si
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v13; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-28h] BYREF
  __int128 v16; // [rsp+48h] [rbp-20h]
  unsigned int v17; // [rsp+90h] [rbp+28h] BYREF
  __int64 v18; // [rsp+98h] [rbp+30h] BYREF
  volatile signed __int32 *v19; // [rsp+A0h] [rbp+38h] BYREF
  RTL_SRWLOCK *v20; // [rsp+A8h] [rbp+40h] BYREF

  v17 = 0;
  wil::AcquireSRWLockExclusive(&v13, (RTL_SRWLOCK *)this + 16);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::TryLookup(
    (__int64 *)this + 19,
    (__int64)v14,
    a2);
  if ( !v14[8] )
  {
    goto LABEL_13;
  }
  v4 = (const struct winrt::hstring *)std::optional<winrt::hstring>::value((__int64)v14);
  winrt::hstring::hstring((winrt::hstring *)&v19, v4);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned __int64,winrt::hstring>,unsigned __int64,winrt::hstring>::Remove(
    (struct IUnknown *)this + 19,
    (__int64 *)a2);
  v15 = v19;
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>,winrt::hstring,winrt::Windows::Internal::Shell::RemoteSystem>::TryLookup(
    (__int64 *)this + 18,
    (winrt *)&v20,
    &v15);
  v5 = v20;
  if ( !v20 )
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  wil::AcquireSRWLockExclusive(&v12, v20 + 2);
  v17 = 0;
  if ( winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::IndexOf(
         (__int64 **)&v5[5],
         (__int64 *)a2,
         (__int64)&v17) )
  {
    Ptr = v5[5].Ptr;
    LODWORD(v15) = 0;
    v16 = 0LL;
    v7 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 96LL))(Ptr, v17);
    winrt::check_hresult((signed int *)&v18, v7, (unsigned int *)&v15);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteWindow(
    *((winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **)this + 4),
    a2,
    (const struct winrt::hstring *)&v19);
  v8 = (struct IUnknown *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                            (__int64 *)&v20,
                            &v18);
  v9 = 1;
  v17 = 1;
  v10 = !(unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(v8)
     && !*((_DWORD *)this + 11);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  if ( v10 )
  {
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::ClearCorrelationId(
      (RTL_SRWLOCK *)this,
      (const struct winrt::hstring *)&v19);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
LABEL_14:
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v14);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v13);
  return v9;
}
