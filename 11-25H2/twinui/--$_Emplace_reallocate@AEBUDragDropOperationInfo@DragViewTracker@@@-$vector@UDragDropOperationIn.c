/*
 * XREFs of ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801CB440
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x1801CBBB0 (-BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801CBD30 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800FA5E0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CB404 (--$_Destroy_range@V-$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDr.c)
 *     ??$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@0PEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CB5CC (--$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperatio.c)
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801CB6C4 (--0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Emplace_reallocate<DragViewTracker::DragDropOperationInfo const &>(
        __int64 *a1,
        __int64 a2,
        const struct DragViewTracker::DragDropOperationInfo *a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  char *v12; // rax
  char *v13; // rsi
  DragViewTracker::DragDropOperationInfo *v14; // r15
  __int64 v15; // rdx
  char *v16; // r8
  __int64 v17; // rcx
  DragViewTracker::DragDropOperationInfo *result; // rax
  void *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<40>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = (DragViewTracker::DragDropOperationInfo *)&v12[40 * v5];
  try
  {
    DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(v14, a3);
    v20 = (__int64)v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(v17, a2, v13);
      v20 = (__int64)v13;
      v16 = (char *)v14 + 40;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>(*a1, a1[1]);
      std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)&v13[40 * v8];
    a1[2] = (__int64)&v13[40 * v7];
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>(v20, (__int64)v14 + 40);
    std::_Deallocate<16,0>(v19, (struct std::nothrow_t *)(40 * v7));
    throw;
  }
  return result;
}
