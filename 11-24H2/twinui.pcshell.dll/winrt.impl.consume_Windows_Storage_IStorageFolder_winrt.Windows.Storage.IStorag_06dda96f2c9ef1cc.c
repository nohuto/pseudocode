/*
 * XREFs of ?CreateFileAsync@?$consume_Windows_Storage_IStorageFolder@UIStorageFolder@Storage@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBW4CreationCollisionOption@Storage@Windows@3@@Z
 * Callers:
 *     ?GetJsonStorageFile@JsonGameMruManager@@AEBA?AUStorageFile@Storage@Windows@winrt@@XZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Storage_IStorageFolder<winrt::Windows::Storage::IStorageFolder>::CreateFileAsync(
        __int64 **a1,
        _QWORD *a2,
        __int64 *a3,
        unsigned int *a4)
{
  __int64 *v4; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  signed int v10; // eax
  __int64 v11; // r8
  unsigned int v13; // [rsp+38h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  v15 = 0LL;
  v13 = 0;
  v7 = *v4;
  v8 = *a4;
  v9 = *a3;
  v14 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v7 + 56))(v4, v9, v8, &v15);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10, &v13, v11);
  }
  *a2 = v15;
  return a2;
}
