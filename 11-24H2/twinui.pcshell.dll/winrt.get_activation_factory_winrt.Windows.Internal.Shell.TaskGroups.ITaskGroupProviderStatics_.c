/*
 * XREFs of ??$get_activation_factory@UITaskGroupProviderStatics@TaskGroups@Shell@Internal@Windows@winrt@@@winrt@@YA?AUITaskGroupProviderStatics@TaskGroups@Shell@Internal@Windows@0@AEBUhstring@param@0@@Z
 * Callers:
 *     ??$call@P6A?AUITaskGroupProvider@TaskGroups@Shell@Internal@Windows@winrt@@AEBUITaskGroupProviderStatics@23456@@Z@?$factory_cache_entry@UTaskGroupProvider@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupProviderStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUITaskGroupProvider@TaskGroups@Shell@Internal@Windows@2@AEBUITaskGroupProviderStatics@45672@@Z@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupProviderStatics>(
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
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupProviderStatics>,
    (__int64)&v8);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v5, v3);
  }
  *a1 = v8;
  return a1;
}
