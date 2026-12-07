/*
 * XREFs of std::_Pop_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callers:
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     std::_Pop_heap_hole_by_index_RemoteSystemData::RemoteSystem___RemoteSystemData::RemoteSystem__lambda_e3fde369f46668a79a17c803abc8f6e1___
 */

void __fastcall std::_Pop_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rdi
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-38h]
  volatile signed __int32 *v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]
  __int16 v12; // [rsp+48h] [rbp-10h]

  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 64 )
  {
    v5 = a2 - 32;
    v6 = *(volatile signed __int32 **)(a2 - 32);
    *(_QWORD *)(a2 - 32) = 0LL;
    v9 = v6;
    v10 = *(_DWORD *)(a2 - 32 + 8);
    v11 = *(_QWORD *)(a2 - 32 + 16);
    v12 = *(_WORD *)(a2 - 32 + 24);
    if ( a2 - 32 != a1 )
    {
      v7 = *(volatile signed __int32 **)a1;
      *(_QWORD *)a1 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)v5, v7);
    }
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 8);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a1 + 16);
    *(_WORD *)(v5 + 24) = *(_WORD *)(a1 + 24);
    LOBYTE(v8) = a3;
    std::_Pop_heap_hole_by_index_RemoteSystemData::RemoteSystem___RemoteSystemData::RemoteSystem__lambda_e3fde369f46668a79a17c803abc8f6e1___(
      a1,
      0LL,
      (v5 - a1) >> 5,
      (__int64)&v9,
      v8);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
  }
}
