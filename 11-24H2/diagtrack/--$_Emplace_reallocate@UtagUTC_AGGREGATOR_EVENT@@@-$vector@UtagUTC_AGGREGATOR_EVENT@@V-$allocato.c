/*
 * XREFs of ??$_Emplace_reallocate@UtagUTC_AGGREGATOR_EVENT@@@?$vector@UtagUTC_AGGREGATOR_EVENT@@V?$allocator@UtagUTC_AGGREGATOR_EVENT@@@std@@@std@@AEAAPEAUtagUTC_AGGREGATOR_EVENT@@QEAU2@$$QEAU2@@Z @ 0x18022C2D8
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180111220 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801243C8 (-QueryCPUData@IdleCPUResource@Diagnostics@Microsoft@@AEAAJAEAV-$vector@UIdleSample@Diagnostics@M.c)
 *     ?QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180126664 (-QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV-$vector@UIdleSample@Diagnostics.c)
 *     ?QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_COLLECTION_STATE@@PEAK@Z @ 0x18024D0B0 (-QueryDiagnosticCollectionState@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAUtagDIAGNOSTIC_C.c)
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802ADB30 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$construct@U_GUID@@AEAU1@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@QEAU_GUID@@AEAU3@@Z @ 0x180181A44 (--$construct@U_GUID@@AEAU1@@-$_Default_allocator_traits@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3E48 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

char *__fastcall std::vector<tagUTC_AGGREGATOR_EVENT>::_Emplace_reallocate<tagUTC_AGGREGATOR_EVENT>(
        __int64 a1,
        char *a2,
        _OWORD *a3)
{
  unsigned __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // r14
  char *v15; // r15
  void *v16; // rax
  char *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8
  char *result; // rax
  char *v22; // [rsp+58h] [rbp+10h] BYREF

  v6 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  v22 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v10, (unsigned __int64 *)&v22);
  v14 = v12;
  v22 = v12;
  try
  {
    v15 = &v12[v6 & 0xFFFFFFFFFFFFFFF0uLL];
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<_GUID,void *>>>::construct<_GUID,_GUID &>(
      v13,
      v15,
      a3);
    v17 = *(char **)(a1 + 8);
    v18 = *(_BYTE **)a1;
    v19 = v16;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v16, v18, (size_t)&a2[-*(_QWORD *)a1]);
      v19 = v15 + 16;
      v20 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[16 * v9];
    *(_QWORD *)(a1 + 16) = &v14[16 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(16 * v8));
    throw;
  }
  return result;
}
