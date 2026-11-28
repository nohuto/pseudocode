/*
 * XREFs of ??$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@QEAU21@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x180274EBC
 * Callers:
 *     _lambda_c08980453fdf8db8b180efb9baf16203_::operator() @ 0x1802758A8 (_lambda_c08980453fdf8db8b180efb9baf16203_--operator().c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800E0A0C (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0AEBHAEBQEAUINotesManagerCallback@@$0A@@?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QEAA@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x180274B5C (--$-0AEBHAEBQEAUINotesManagerCallback@@$0A@@-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Micro.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@std@@@std@@YAXPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@QEAU10@AEAV?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@0@@Z @ 0x180274E6C (--$_Destroy_range@V-$allocator@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@.c)
 *     ??$_Uninitialized_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@0@@Z @ 0x180275070 (--$_Uninitialized_move@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$al.c)
 *     ?_Calculate_growth@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z @ 0x180277D30 (-_Calculate_growth@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Emplace_reallocate<int const &,INotesManagerCallback * const &>(
        __int64 **a1,
        __int64 *a2,
        _DWORD *a3,
        __int64 *a4)
{
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // r14
  unsigned __int64 v9; // rsi
  size_t size_of; // rax
  __int64 *v11; // rax
  __int64 *v12; // rdi
  __int64 *v13; // r15
  __int64 *v14; // rdx
  __int64 *v15; // r8
  __int64 *v16; // rcx
  __int64 *result; // rax
  __int64 *v18; // [rsp+28h] [rbp-40h]
  __int64 *v19; // [rsp+70h] [rbp+8h]

  v6 = (char *)a2 - (char *)*a1;
  v7 = ((char *)a1[1] - (char *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<tagRECT>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = v11;
  v18 = v11;
  v13 = (__int64 *)((char *)v11 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>(
      v13,
      a3,
      a4);
    v19 = v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
        v16,
        a2,
        v12);
      v19 = v12;
      v15 = v13 + 2;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
      v16,
      v14,
      v15);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)(((char *)a1[2] - (char *)*a1) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    *a1 = v12;
    a1[1] = &v12[2 * v8];
    a1[2] = &v12[2 * v9];
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
      v19,
      v13 + 2);
    std::_Deallocate<16,0>(v18, (struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}
