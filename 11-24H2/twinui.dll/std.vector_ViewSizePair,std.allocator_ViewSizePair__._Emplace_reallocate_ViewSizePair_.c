/*
 * XREFs of ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UViewSizePair@@@std@@@std@@YAXPEAUViewSizePair@@QEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@YAPEAUViewSizePair@@QEAU1@0PEAU1@AEAV?$allocator@UViewSizePair@@@0@@Z
 */

__int64 *__fastcall std::vector<ViewSizePair>::_Emplace_reallocate<ViewSizePair>(__int64 a1, __int64 *a2, __int64 *a3)
{
  unsigned __int64 v6; // r15
  __int64 v7; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  __int64 *v13; // rax
  __int64 *v14; // r14
  __int64 *v15; // r15
  __int64 *v16; // rdx
  __int64 *v17; // r8
  __int64 *v18; // rcx
  __int64 *result; // rax
  __int64 *v20; // [rsp+20h] [rbp-48h]
  __int64 *v21; // [rsp+70h] [rbp+8h]

  v6 = (unsigned __int64)a2 - *(_QWORD *)a1;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v9;
    }
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v20 = v13;
  v15 = (__int64 *)((char *)v13 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  try
  {
    *v15 = 0LL;
    if ( v15 != a3 )
    {
      *v15 = *a3;
      *a3 = 0LL;
    }
    v15[1] = a3[1];
    v21 = v15;
    v16 = *(__int64 **)(a1 + 8);
    v17 = v13;
    v18 = *(__int64 **)a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<ViewSizePair *>(v18, a2, v13);
      v21 = v14;
      v17 = v15 + 2;
      v16 = *(__int64 **)(a1 + 8);
      v18 = a2;
    }
    std::_Uninitialized_move<ViewSizePair *>(v18, v16, v17);
    if ( *(_QWORD *)a1 )
    {
      std::_Destroy_range<std::allocator<ViewSizePair>>(*(__int64 **)a1, *(__int64 **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(void **)a1,
        (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[2 * v9];
    *(_QWORD *)(a1 + 16) = &v14[2 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<ViewSizePair>>(v21, v15 + 2);
    std::_Deallocate<16,0>(v20, (struct std::nothrow_t *)(16 * v8));
    throw;
  }
  return result;
}
