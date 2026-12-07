/*
 * XREFs of ??$get_activation_factory@UIStorageFolderStatics@Storage@Windows@winrt@@@winrt@@YA?AUIStorageFolderStatics@Storage@Windows@0@AEBUhstring@param@0@@Z
 * Callers:
 *     ??$call@AEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0ba328cd2edd55f5ab6423f6a7e8dff9_@@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Storage::IStorageFolderStatics>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h]
  signed int v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  v5 = 0;
  v6 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Storage::IStorageFolderStatics>,
    (__int64)&v8);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v5, v3);
  }
  *a1 = v8;
  return a1;
}
