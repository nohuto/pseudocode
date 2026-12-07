/*
 * XREFs of ??$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@QEAU21@AEBHAEBQEAUINotesManagerCallback@@@Z
 * Callers:
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator()
 * Callees:
 *     ??$?0AEBHAEBQEAUINotesManagerCallback@@$0A@@?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QEAA@AEBHAEBQEAUINotesManagerCallback@@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@YAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@QEAU10@AEAV?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@0@@Z
 *     ?_Calculate_growth@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z
 */

__int64 *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Emplace_reallocate<int const &,INotesManagerCallback * const &>(
        __int64 a1,
        char *a2,
        _DWORD *a3,
        __int64 *a4)
{
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  unsigned __int64 size_of; // rax
  __int64 *v11; // rax
  __int64 v12; // r9
  __int64 *v13; // rdi
  __int64 *v14; // r15
  char *v15; // rdx
  __int64 *v16; // r8
  char *v17; // rcx
  __int64 *result; // rax
  __int64 *v19; // [rsp+28h] [rbp-40h]
  __int64 *v20; // [rsp+70h] [rbp+8h]

  v6 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = std::vector<tagRECT>::_Calculate_growth((_QWORD *)a1, v8);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v11;
  v19 = v11;
  v14 = (__int64 *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>(
      v14,
      a3,
      a4,
      v12);
    v20 = v14;
    v15 = *(char **)(a1 + 8);
    v16 = v13;
    v17 = *(char **)a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
        v17,
        a2,
        v13);
      v20 = v13;
      v16 = v14 + 2;
      v15 = *(char **)(a1 + 8);
      v17 = a2;
    }
    std::_Uninitialized_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
      v17,
      v15,
      v16);
    if ( *(_QWORD *)a1 )
    {
      std::_Destroy_range<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
        *(__int64 **)a1,
        *(__int64 **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(void **)a1,
        (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[2 * v8];
    *(_QWORD *)(a1 + 16) = &v13[2 * v9];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
      v20,
      v14 + 2);
    std::_Deallocate<16,0>(v19, (struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}
