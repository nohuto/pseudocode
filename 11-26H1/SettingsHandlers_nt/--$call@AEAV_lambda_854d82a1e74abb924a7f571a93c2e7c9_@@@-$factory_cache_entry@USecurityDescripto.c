/*
 * XREFs of ??$call@AEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@?$factory_cache_entry@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z @ 0x18014D5BC
 * Callers:
 *     ??$call_factory@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDescriptorManagerStatics@2345@V_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@impl@winrt@@YA?A_P$$QEAV_lambda_854d82a1e74abb924a7f571a93c2e7c9_@@@Z @ 0x18014E6D8 (--$call_factory@USecurityDescriptorManager@Authorization@Security@WindowsUdk@winrt@@UISecurityDe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180011A3A (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18010C11C (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x180118530 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>::call<_lambda_854d82a1e74abb924a7f571a93c2e7c9_ &>(
        __int64 a1,
        unsigned int **a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 v4; // rax
  char v5; // bl
  int v6; // eax
  int v7; // eax
  void (__fastcall ***v8)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-9h] BYREF
  __int64 *v9; // [rsp+40h] [rbp-1h] BYREF
  __int128 v10; // [rsp+48h] [rbp+7h]
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp+17h] BYREF
  __int64 v12; // [rsp+60h] [rbp+1Fh] BYREF
  __int128 v13; // [rsp+68h] [rbp+27h]
  __int64 v14; // [rsp+80h] [rbp+3Fh] BYREF

  v9 = (__int64 *)L"WindowsUdk.Security.Authorization.SecurityDescriptorManager";
  *(_QWORD *)&v10 = 59LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)&v12, (__int64)&v9);
  v8 = 0LL;
  LODWORD(v9) = 0;
  v10 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v14,
    &v12,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>,
    (__int64)&v8);
  winrt::check_hresult((int *)&v14, v14, (__int64)&v9);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  v11 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v8;
  v14 = 0LL;
  if ( !v8 )
  {
    v4 = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  (**v8)(v8, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v14);
  v4 = v14;
  if ( !v14 )
    goto LABEL_3;
  v5 = 1;
LABEL_4:
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  if ( v5 )
  {
    v9 = &qword_1803A1D58;
    _InterlockedIncrement64(&qword_1803A1D58);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>,
            (signed __int64)v8,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803A1D60);
    }
    LODWORD(v12) = 0;
    v13 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>
                                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::Security::Authorization::SecurityDescriptorManager,winrt::WindowsUdk::Security::Authorization::ISecurityDescriptorManagerStatics>,
           **a2,
           *(_QWORD *)a2[1],
           *a2[2]);
    winrt::check_hresult((int *)&v14, v7, (__int64)&v12);
    _InterlockedDecrement64(&qword_1803A1D58);
  }
  else
  {
    LODWORD(v9) = 0;
    v10 = 0LL;
    v6 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, _QWORD, _QWORD))(*v3)[6])(
           v3,
           **a2,
           *(_QWORD *)a2[1],
           *a2[2]);
    winrt::check_hresult((int *)&v14, v6, (__int64)&v9);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v11);
}
