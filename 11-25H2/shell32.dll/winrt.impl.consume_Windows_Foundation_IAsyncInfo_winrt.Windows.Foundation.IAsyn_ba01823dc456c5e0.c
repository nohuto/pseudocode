/*
 * XREFs of ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ??$wait_get@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@@Z
 *     ??$wait_get@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@1@@Z
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor
 *     _anonymous_namespace_::GetIsAadAccountAttached
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(
        __int64 (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rcx
  signed int v4; // eax
  __int64 v5; // rbx
  signed int v6; // eax
  __int64 v7; // r8
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-18h] BYREF

  v13 = 0;
  v3 = *a1;
  if ( v3 )
  {
    v12 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>, &v12);
    v5 = v12;
    v9 = v12;
  }
  else
  {
    v4 = 0;
    v9 = 0LL;
    v5 = 0LL;
  }
  v10 = 0;
  v11 = 0LL;
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4, &v10, a3);
  }
  v10 = 0;
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(v5, &v13);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v10, v7);
  }
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
  }
  return v13;
}
