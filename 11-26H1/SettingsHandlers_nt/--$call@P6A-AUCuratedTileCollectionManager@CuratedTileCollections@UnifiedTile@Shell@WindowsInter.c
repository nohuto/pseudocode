/*
 * XREFs of ??$call@P6A?AUCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@AEBUIActivationFactory@Foundation@Windows@6@@Z@?$factory_cache_entry@UCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@UIActivationFactory@Foundation@Windows@6@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x18014DD6C
 * Callers:
 *     ??0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@QEAA@XZ @ 0x180153CA4 (--0CuratedTileCollectionManager@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@winrt@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180011A3A (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z @ 0x18010B8D0 (--$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA-AUIActivation.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18010C11C (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  __int64 v5; // rax
  char v6; // di
  signed __int64 v8[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-20h] BYREF

  v10[0] = (__int64)L"WindowsInternal.Shell.UnifiedTile.CuratedTileCollections.CuratedTileCollectionManager";
  v10[1] = 85LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v10);
  winrt::get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(v8, (__int64)v9);
  v10[0] = 0LL;
  if ( !v8[0] )
  {
    v5 = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  (**(void (__fastcall ***)(signed __int64, __int64 *, __int64 *))v8[0])(
    v8[0],
    &winrt::impl::guid_v<winrt::impl::IAgileObject>,
    v10);
  v5 = v10[0];
  if ( !v10[0] )
    goto LABEL_3;
  v6 = 1;
LABEL_4:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v10);
  if ( v6 )
  {
    v10[0] = (__int64)&qword_1803A1D28;
    _InterlockedIncrement64(&qword_1803A1D28);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager,winrt::Windows::Foundation::IActivationFactory>,
            v8[0],
            0LL) )
    {
      v8[0] = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1803A1D30);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CuratedTileCollectionManager,winrt::Windows::Foundation::IActivationFactory>);
    _InterlockedDecrement64(&qword_1803A1D28);
  }
  else
  {
    (*a3)(a2, v8);
  }
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v8);
  return a2;
}
