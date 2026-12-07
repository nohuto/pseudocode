/*
 * XREFs of ??$call@AEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@?$factory_cache_entry@UApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@UIApplicationResourceResolverStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_4ae39b96fc7c09f7d0635c1c10313861_@@@Z
 * Callers:
 *     ?Create@ApplicationResourceResolver@StateRepository@Internal@Windows@winrt@@SA@AEBUApplication@2345@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>::call<_lambda_4ae39b96fc7c09f7d0635c1c10313861_ &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v5; // rax
  char v6; // di
  __int64 *v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-58h] BYREF
  __int64 v10[4]; // [rsp+38h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+58h] [rbp-28h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h]

  v11 = (__int64 *)L"Windows.Internal.StateRepository.ApplicationResourceResolver";
  *(_QWORD *)&v12 = 60LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)&v11);
  v9 = 0LL;
  LODWORD(v11) = 0;
  v12 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v8,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>,
    (__int64)&v9);
  winrt::check_hresult((signed int *)&v8, (signed int)v8, (unsigned int *)&v11);
  v8 = v9;
  v11 = 0LL;
  if ( !v9 )
  {
    v5 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  (*(void (__fastcall **)(__int64 *, __int64 *, __int64 **))*v9)(
    v9,
    &winrt::impl::guid_v<winrt::impl::IAgileObject>,
    &v11);
  v5 = v11;
  if ( !v11 )
  {
    goto LABEL_3;
  }
  v6 = 1;
LABEL_4:
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  }
  if ( v6 )
  {
    v11 = &qword_1803A1DF8;
    _InterlockedIncrement64(&qword_1803A1DF8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v8 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803A1E00);
    }
    _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
      a3,
      a2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::ApplicationResourceResolver,winrt::Windows::Internal::StateRepository::IApplicationResourceResolverStatics>);
    _InterlockedDecrement64(&qword_1803A1DF8);
  }
  else
  {
    _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(a3, a2, &v8);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v8);
  return a2;
}
