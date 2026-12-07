/*
 * XREFs of ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z
 */

void **__fastcall std::vector<PendingThirdPartyEmit>::_Emplace_reallocate<PendingThirdPartyEmit>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  void **v12; // rax
  void **v13; // rsi
  void **v14; // r15
  __int64 v15; // rdx
  void **v16; // r8
  __int64 v17; // rcx
  void **result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  void **v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 72;
  v6 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  v7 = 0x38E38E38E38E38ELL;
  if ( v6 == 0x38E38E38E38E38ELL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v8;
    }
  }
  size_of = std::_Get_size_of_n<72>(v7);
  v12 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = (char *)v12;
  v14 = &v12[9 * v5];
  try
  {
    *(_OWORD *)v14 = *(_OWORD *)a3;
    v14[2] = *(void **)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    v14[3] = *(void **)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *((_DWORD *)v14 + 8) = *(_DWORD *)(a3 + 32);
    *(_OWORD *)((char *)v14 + 36) = *(_OWORD *)(a3 + 36);
    *(_OWORD *)((char *)v14 + 52) = *(_OWORD *)(a3 + 52);
    v20 = v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<PendingThirdPartyEmit *>(v17, a2, v12);
      v20 = v13;
      v16 = v14 + 9;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<PendingThirdPartyEmit *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
        (void **)*a1,
        (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)&v13[9 * v8];
    a1[2] = (__int64)&v13[9 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
      v20,
      (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)(v14 + 9));
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(72 * v7));
    throw;
  }
  return result;
}
