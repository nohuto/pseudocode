/*
 * XREFs of ?WriteTextAsync@?$consume_Windows_Storage_IFileIOStatics@UIFileIOStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUIStorageFile@Storage@Windows@3@AEBUhstring@param@3@AEBW4UnicodeEncoding@Streams@563@@Z
 * Callers:
 *     ??R_lambda_ab3e553f5135d66a1c20f494927a541c_@@QEBA@AEBUIFileIOStatics@Storage@Windows@winrt@@@Z
 *     ?SerializeToJsonFile@JsonGameMruManager@@AEBAXUwrite_lock_required@wil@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Storage_IFileIOStatics<winrt::Windows::Storage::IFileIOStatics>::WriteTextAsync(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        unsigned int *a5)
{
  __int64 v5; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64, __int64 *); // rax
  __int64 v11; // rdx
  signed int v12; // eax
  __int64 v13; // r8
  unsigned int v15; // [rsp+38h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v5 = *a1;
  v17 = 0LL;
  v15 = 0;
  v8 = *a4;
  v9 = *a5;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v5 + 72LL);
  v11 = *a3;
  v16 = 0LL;
  v12 = v10(v5, v11, v8, v9, &v17);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12, &v15, v13);
  }
  *a2 = v17;
  return a2;
}
