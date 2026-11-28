/*
 * XREFs of ??$_Emplace_reallocate@UPendingThirdPartyEmit@@@?$vector@UPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@AEAAPEAUPendingThirdPartyEmit@@QEAU2@$$QEAU2@@Z @ 0x18030DA44
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18030E234 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x18021F474 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@@QEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x18030DA0C (--$_Destroy_range@V-$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAXPEAUPendingThirdPartyEmit@.c)
 *     ??$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V?$allocator@UPendingThirdPartyEmit@@@std@@@std@@YAPEAUPendingThirdPartyEmit@@QEAU1@0PEAU1@AEAV?$allocator@UPendingThirdPartyEmit@@@0@@Z @ 0x18030DC00 (--$_Uninitialized_move@PEAUPendingThirdPartyEmit@@V-$allocator@UPendingThirdPartyEmit@@@std@@@st.c)
 */

char *__fastcall std::vector<PendingThirdPartyEmit>::_Emplace_reallocate<PendingThirdPartyEmit>(
        UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  char *v12; // rax
  UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *v13; // rsi
  char *v14; // r15
  char *v15; // rdx
  char *v16; // r8
  char *v17; // rcx
  char *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - (char *)*a1) / 72;
  v6 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  v7 = 0x38E38E38E38E38ELL;
  if ( v6 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<72>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)v12;
  v19 = v12;
  v14 = &v12[72 * v5];
  try
  {
    *(_OWORD *)v14 = *(_OWORD *)a3;
    *((_QWORD *)v14 + 2) = *(_QWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *((_QWORD *)v14 + 3) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *((_DWORD *)v14 + 8) = *(_DWORD *)(a3 + 32);
    *(_OWORD *)(v14 + 36) = *(_OWORD *)(a3 + 36);
    *(_OWORD *)(v14 + 52) = *(_OWORD *)(a3 + 52);
    v20 = (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)v14;
    v15 = (char *)a1[1];
    v16 = v12;
    v17 = (char *)*a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<PendingThirdPartyEmit *>(v17, a2, v12);
      v20 = v13;
      v16 = v14 + 72;
      v15 = (char *)a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<PendingThirdPartyEmit *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = v13;
    a1[1] = (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)((char *)v13 + 72 * v8);
    a1[2] = (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)((char *)v13 + 72 * v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<PendingThirdPartyEmit>>(
      v20,
      (UserChoiceConsumerTipTests::_tip_HashRotationQueryTipTest *)(v14 + 72));
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(72 * v7));
    throw;
  }
  return result;
}
