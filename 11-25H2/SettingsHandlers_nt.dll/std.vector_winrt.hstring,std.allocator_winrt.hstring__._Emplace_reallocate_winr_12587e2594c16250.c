/*
 * XREFs of ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z
 * Callers:
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ?Append@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ
 */

volatile signed __int32 **__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(
        __int64 a1,
        volatile signed __int32 **a2,
        winrt::impl **a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 size_of; // rax
  volatile signed __int32 **v10; // rdi
  volatile signed __int32 **v11; // rsi
  volatile signed __int32 **v12; // rdx
  volatile signed __int32 **v13; // r8
  volatile signed __int32 **v14; // rcx
  volatile signed __int32 **v16; // [rsp+70h] [rbp+8h]
  __int64 v17; // [rsp+78h] [rbp+10h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
  }
  v17 = v7 + 1;
  v8 = std::vector<winrt::hstring>::_Calculate_growth((_QWORD *)a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v8);
  v10 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = &v10[v6];
  try
  {
    winrt::hstring::hstring((winrt::hstring *)v11, a3);
    v16 = v11;
    v12 = *(volatile signed __int32 ***)(a1 + 8);
    v13 = v10;
    v14 = *(volatile signed __int32 ***)a1;
    if ( a2 != v12 )
    {
      std::_Uninitialized_move<winrt::hstring *>(v14, a2, v10);
      v16 = v10;
      v13 = v11 + 1;
      v12 = *(volatile signed __int32 ***)(a1 + 8);
      v14 = a2;
    }
    std::_Uninitialized_move<winrt::hstring *>(v14, v12, v13);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>(v16, v11 + 1);
    std::_Deallocate<16,0>(v10, 8 * v8);
    throw;
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>(
      *(volatile signed __int32 ***)a1,
      *(volatile signed __int32 ***)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = &v10[v17];
  *(_QWORD *)(a1 + 16) = &v10[v8];
  return v11;
}
