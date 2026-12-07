/*
 * XREFs of ??$_Emplace_reallocate@UParsedPenWorkspaceLayout@@@?$vector@UParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@AEAAPEAUParsedPenWorkspaceLayout@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?ParsePWSLayoutCollectionNode@PWSLayoutParser@@UEAAJAEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@AEAV?$CCoSimpleArray@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@YAXPEAUParsedPenWorkspaceLayout@@QEAU1@AEAV?$allocator@UParsedPenWorkspaceLayout@@@0@@Z
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUParsedPenWorkspaceLayout@@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@YAPEAUParsedPenWorkspaceLayout@@QEAU1@0PEAU1@AEAV?$allocator@UParsedPenWorkspaceLayout@@@0@@Z
 *     ??$construct@UParsedPenWorkspaceLayout@@U1@@?$_Default_allocator_traits@V?$allocator@UParsedPenWorkspaceLayout@@@std@@@std@@SAXAEAV?$allocator@UParsedPenWorkspaceLayout@@@1@QEAUParsedPenWorkspaceLayout@@$$QEAU3@@Z
 */

_QWORD *__fastcall std::vector<ParsedPenWorkspaceLayout>::_Emplace_reallocate<ParsedPenWorkspaceLayout>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 size_of; // rax
  __int64 v12; // rcx
  ParsedPenWorkspaceLayout *v13; // rdi
  _QWORD *v14; // r14
  __int64 *v15; // rdx
  __int64 v16; // rcx
  ParsedPenWorkspaceLayout *v18; // [rsp+70h] [rbp+8h]

  v5 = ((__int64)a2 - *(_QWORD *)a1) / 136;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3);
  v7 = 0x1E1E1E1E1E1E1E1LL;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x1E1E1E1E1E1E1E1LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v8;
    }
  }
  size_of = std::_Get_size_of_n<136>(v7);
  v13 = (ParsedPenWorkspaceLayout *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (_QWORD *)((char *)v13 + 136 * v5);
  try
  {
    std::_Default_allocator_traits<std::allocator<ParsedPenWorkspaceLayout>>::construct<ParsedPenWorkspaceLayout,ParsedPenWorkspaceLayout>(
      v12,
      v14,
      a3);
    v18 = (ParsedPenWorkspaceLayout *)v14;
    v15 = *(__int64 **)(a1 + 8);
    v16 = *(_QWORD *)a1;
    if ( a2 == v15 )
    {
      std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(v16, v15, v13, a1);
    }
    else
    {
      std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(v16, a2, v13, a1);
      v18 = v13;
      std::_Uninitialized_move<ParsedPenWorkspaceLayout *>(
        (__int64)a2,
        *(__int64 **)(a1 + 8),
        (ParsedPenWorkspaceLayout *)(v14 + 17),
        a1);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ParsedPenWorkspaceLayout>>(v18, (ParsedPenWorkspaceLayout *)(v14 + 17));
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(136 * v7));
    throw;
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<ParsedPenWorkspaceLayout>>(
      *(ParsedPenWorkspaceLayout **)a1,
      *(ParsedPenWorkspaceLayout **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
  }
  *(_QWORD *)a1 = v13;
  *(_QWORD *)(a1 + 8) = (char *)v13 + 136 * v8;
  *(_QWORD *)(a1 + 16) = (char *)v13 + 136 * v7;
  return v14;
}
