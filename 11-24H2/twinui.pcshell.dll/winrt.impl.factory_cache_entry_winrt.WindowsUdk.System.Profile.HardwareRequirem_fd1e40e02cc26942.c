/*
 * XREFs of ??$call@AEAV_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@?$factory_cache_entry@UHardwareRequirements@Profile@System@WindowsUdk@winrt@@UIHardwareRequirementsStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@Z
 * Callers:
 *     ??$call_factory@UHardwareRequirements@Profile@System@WindowsUdk@winrt@@UIHardwareRequirementsStatics2@2345@V_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@impl@winrt@@YA?A_P$$QEAV_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>::call<_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_ &>(
        __int64 a1,
        unsigned int **a2)
{
  _QWORD **v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *, __int64 *); // rax
  unsigned int *v5; // r8
  unsigned int *v6; // rdx
  signed int v7; // eax
  unsigned int *v8; // r8
  unsigned int *v9; // rdx
  signed int v10; // eax
  char v11; // bl
  _QWORD **v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  _QWORD **v15; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-11h] BYREF
  __int128 v17; // [rsp+50h] [rbp-9h]
  __int64 v18[3]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v19[7]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+C0h] [rbp+67h] BYREF
  signed int v21; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+7Fh] BYREF

  v20 = a1;
  v18[0] = (__int64)L"WindowsUdk.System.Profile.HardwareRequirements";
  v18[1] = 46LL;
  winrt::param::hstring::hstring((__int64)v19, v18);
  v13 = 0LL;
  v16 = 0;
  v17 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v20,
    v19,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>,
    (__int64)&v13);
  winrt::check_hresult(&v21, v20, &v16);
  v3 = v13;
  v15 = v13;
  if ( !v13 )
  {
    goto LABEL_9;
  }
  v22 = 0LL;
  v4 = (__int64 (__fastcall *)(__int64, __int64 *, __int64 *))**v13;
  if ( v4 == winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface )
  {
    winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemStateChangedEventArgs___lambda_53ea64103a5ee5a01c6a5b7fcd6eb594___::QueryInterface(
      (__int64)v13,
      &winrt::impl::guid_v<winrt::impl::IAgileObject>,
      &v22);
  }
  else
  {
    v4((__int64)v13, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v22);
  }
  v14 = v22;
  if ( v22 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v14);
    v18[2] = (__int64)&qword_180948388;
    _InterlockedIncrement64(&qword_180948388);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>,
            (signed __int64)v13,
            0LL) )
    {
      v15 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180948390);
    }
    v5 = a2[1];
    v6 = *a2;
    LOBYTE(v20) = 0;
    v16 = 0;
    v17 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>
                                                                       + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>,
           *v6,
           *v5,
           &v20);
    winrt::check_hresult((signed int *)&v22, v7, &v16);
    _InterlockedDecrement64(&qword_180948388);
  }
  else
  {
LABEL_9:
    v8 = a2[1];
    v9 = *a2;
    LOBYTE(v20) = 0;
    v16 = 0;
    v17 = 0LL;
    v10 = ((__int64 (__fastcall *)(_QWORD **, _QWORD, _QWORD, __int64 *))(*v3)[6])(v3, *v9, *v8, &v20);
    winrt::check_hresult(&v21, v10, &v16);
  }
  v11 = v20;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v15);
  return v11;
}
