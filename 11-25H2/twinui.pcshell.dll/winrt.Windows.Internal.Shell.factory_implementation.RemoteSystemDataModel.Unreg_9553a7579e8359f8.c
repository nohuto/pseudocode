/*
 * XREFs of ?UnregisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXI@Z
 * Callers:
 *     ?UnregisterRemoteDesktopProcess@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHI@Z
 * Callees:
 *     ??$?RURemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@URemoteDesktopStateChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSessionWindowManager@implementation@Shell@Internal@Windows@1@AEBURemoteDesktopStateChangedEventArgs@4561@@Z
 *     ??0?$heap_implements@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@AEBIAEB_N@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$_Optional_destruct_base@Uhstring@winrt@@$0A@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??9winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ClearCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DeleteProcessId@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUhstring@6@@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBU76@@Z
 *     ?SetIsImmersiveRemoteSession@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@IUhstring@5@@impl@winrt@@QEBA@AEBI@Z
 *     ?value@?$optional@Uhstring@winrt@@@std@@QEGAAAEAUhstring@winrt@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::UnregisterRemoteDesktopProcess(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        unsigned int a2)
{
  const struct winrt::hstring *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *CorrelationId; // rax
  char v8; // bl
  __int64 v9; // rax
  __int64 v10; // rcx
  signed int v11; // eax
  void *v12; // [rsp+20h] [rbp-38h]
  _BYTE v13[16]; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-20h] BYREF
  __int128 v15; // [rsp+40h] [rbp-18h]
  volatile signed __int32 *v16; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+40h] BYREF
  volatile signed __int32 *v18; // [rsp+A0h] [rbp+48h] BYREF
  RTL_SRWLOCK *v19; // [rsp+A8h] [rbp+50h] BYREF

  v17 = a2;
  wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)this + 16);
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>,unsigned int,winrt::hstring>::TryLookup(
    (__int64 *)this + 32,
    (__int64)v13,
    &v17);
  if ( v13[8] )
  {
    v4 = (const struct winrt::hstring *)std::optional<winrt::hstring>::value((__int64)v13);
    winrt::hstring::hstring((winrt::hstring *)&v18, v4);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetIsImmersiveRemoteSession(
      this,
      0,
      v5,
      v6);
    CorrelationId = (__int64 *)winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetCorrelationId(
                                 (RTL_SRWLOCK *)this,
                                 (winrt::hstring *)&v16,
                                 (__int64 *)&v18);
    v8 = winrt::operator!=(CorrelationId);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
    if ( v8 )
    {
      winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::ClearCorrelationId(
        (RTL_SRWLOCK *)this,
        (const struct winrt::hstring *)&v18);
    }
    winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteProcessId(
      *((winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper **)this + 4),
      a2,
      (const struct winrt::hstring *)&v18);
    if ( !*((_DWORD *)this + 12) )
    {
      LOBYTE(v16) = 0;
      v12 = operator new(40LL);
      v9 = winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs>::heap_implements<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs>(
             (__int64)v12,
             (__int64)&v18,
             &v17,
             &v16);
      v16 = (volatile signed __int32 *)((v9 + 16) & -(__int64)(v9 != 0));
      winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>(
        (RTL_SRWLOCK *)this + 34,
        (__int64)this,
        (__int64 *)&v16);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    }
    v10 = *((_QWORD *)this + 32);
    v14 = 0;
    v15 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 88LL))(v10, a2);
    winrt::check_hresult((signed int *)&v16, v11, &v14);
    *((_DWORD *)this + 12) = 0;
    *((_DWORD *)this + 66) = 0;
    *((_WORD *)this + 134) = 0;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v18);
  }
  std::_Optional_destruct_base<winrt::hstring,0>::~_Optional_destruct_base<winrt::hstring,0>((__int64)v13);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
}
