/*
 * XREFs of ??$call@AEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@?$factory_cache_entry@UStorageFile@Storage@Windows@winrt@@UIStorageFileStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_af1ac98131a4ec63c40875776acbbecc_@@@Z @ 0x180118044
 * Callers:
 *     ?GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z @ 0x18011DCEC (-GetFileFromPathAsync@StorageFile@Storage@Windows@winrt@@SA@AEBUhstring@param@4@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180011A3A (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18010C11C (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??$get_activation_factory@UIStorageFileStatics@Storage@Windows@winrt@@@winrt@@YA?AUIStorageFileStatics@Storage@Windows@0@AEBUhstring@param@0@@Z @ 0x1801184CC (--$get_activation_factory@UIStorageFileStatics@Storage@Windows@winrt@@@winrt@@YA-AUIStorageFileS.c)
 *     ??R_lambda_af1ac98131a4ec63c40875776acbbecc_@@QEBA@AEBUIStorageFileStatics@Storage@Windows@winrt@@@Z @ 0x18011B278 (--R_lambda_af1ac98131a4ec63c40875776acbbecc_@@QEBA@AEBUIStorageFileStatics@Storage@Windows@winrt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>::call<_lambda_af1ac98131a4ec63c40875776acbbecc_ &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  signed __int64 v5; // rbx
  __int64 v6; // rax
  char v7; // si
  _QWORD v9[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-20h] BYREF

  v11[0] = (__int64)L"Windows.Storage.StorageFile";
  v11[1] = 27LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v11);
  winrt::get_activation_factory<winrt::Windows::Storage::IStorageFileStatics>(v9, v10);
  v5 = v9[0];
  v11[0] = 0LL;
  if ( !v9[0] )
  {
    v6 = 0LL;
LABEL_3:
    v7 = 0;
    goto LABEL_4;
  }
  (**(void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v9[0])(
    v9[0],
    &winrt::impl::guid_v<winrt::impl::IAgileObject>,
    v11);
  v6 = v11[0];
  if ( !v11[0] )
    goto LABEL_3;
  v7 = 1;
LABEL_4:
  if ( v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v11);
  if ( v7 )
  {
    v11[0] = (__int64)&qword_1803A1A38;
    _InterlockedIncrement64(&qword_1803A1A38);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>,
            v5,
            0LL) )
    {
      v9[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803A1A40);
    }
    _lambda_af1ac98131a4ec63c40875776acbbecc_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Storage::StorageFile,winrt::Windows::Storage::IStorageFileStatics>);
    _InterlockedDecrement64(&qword_1803A1A38);
  }
  else
  {
    _lambda_af1ac98131a4ec63c40875776acbbecc_::operator()(a3, a2, v9);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v9);
  return a2;
}
