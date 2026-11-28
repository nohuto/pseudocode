/*
 * XREFs of ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z @ 0x180272798
 * Callers:
 *     ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18009B080 (-ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x1800DA5E0 (--$_Destroy_range@V-$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAXPEAUServiceI.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800FA690 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@QEAU12@0PEAU12@AEAV?$allocator@UServiceItem@AgileProfferServiceImpl@@@0@@Z @ 0x180272938 (--$_Uninitialized_move@PEAUServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileP.c)
 */

char *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Emplace_reallocate<AgileProfferServiceImpl::ServiceItem>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int64 v14; // rsi
  char *v15; // r14
  __int64 v16; // rax
  __int64 v17; // rdx
  char *v18; // r8
  __int64 v19; // rcx
  char *result; // rax
  void *v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v8 = 0x666666666666666LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (__int64)v13;
  v21 = v13;
  v15 = &v13[40 * v6];
  try
  {
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_DWORD *)v15 + 4) = *(_DWORD *)(a3 + 16);
    v16 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *((_QWORD *)v15 + 3) = v16;
    *((_DWORD *)v15 + 8) = *(_DWORD *)(a3 + 32);
    v22 = (__int64)v15;
    v17 = a1[1];
    v18 = (char *)v14;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<AgileProfferServiceImpl::ServiceItem *>(v19, a2, v14);
      v22 = v14;
      v18 = v15 + 40;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<AgileProfferServiceImpl::ServiceItem *>(v19, v17, v18);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<AgileProfferServiceImpl::ServiceItem>>(*a1, a1[1]);
      std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = v14;
    a1[1] = v14 + 40 * v9;
    a1[2] = v14 + 40 * v8;
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<AgileProfferServiceImpl::ServiceItem>>(v22, (__int64)(v15 + 40));
    std::_Deallocate<16,0>(v21, (struct std::nothrow_t *)(40 * v8));
    throw;
  }
  return result;
}
