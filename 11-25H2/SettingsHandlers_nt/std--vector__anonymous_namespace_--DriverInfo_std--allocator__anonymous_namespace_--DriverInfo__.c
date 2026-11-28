/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_ @ 0x180072FB0
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x180093FDC (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180093FDC.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800434B0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180072928 (std--_Destroy_range_std--allocator__anonymous_namespace_--DriverInfo___.c)
 *     std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180074924 (std--_Uninitialized_move__anonymous_namespace_--DriverInfo___std--allocator__anonymous_namespace.c)
 */

void **__fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Emplace_reallocate__anonymous_namespace_::DriverInfo_(
        void ***a1,
        void **a2,
        __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  void **v12; // rax
  void **v13; // rsi
  void **v14; // r15
  void **v15; // rdx
  void **v16; // r8
  void **v17; // rcx
  void **result; // rax
  void **v19; // [rsp+20h] [rbp-48h]
  void **v20; // [rsp+70h] [rbp+8h]

  v5 = ((char *)a2 - (char *)*a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * (a1[1] - *a1);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * (a1[2] - *a1);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<40>(v7);
  v12 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = &v12[5 * v5];
  try
  {
    *(_OWORD *)v14 = 0LL;
    v14[2] = 0LL;
    v14[3] = 0LL;
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_OWORD *)v14 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_BYTE *)v14 + 32) = *(_BYTE *)(a3 + 32);
    v20 = v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
        v17,
        a2,
        v12);
      v20 = v13;
      v16 = v14 + 5;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move__anonymous_namespace_::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo___(
      v17,
      v15,
      v16);
    if ( *a1 )
    {
      std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, 8 * (a1[2] - *a1));
    }
    *a1 = v13;
    a1[1] = &v13[5 * v8];
    a1[2] = &v13[5 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range_std::allocator__anonymous_namespace_::DriverInfo___(v20, v14 + 5);
    std::_Deallocate<16,0>(v19, 40 * v7);
    throw;
  }
  return result;
}
