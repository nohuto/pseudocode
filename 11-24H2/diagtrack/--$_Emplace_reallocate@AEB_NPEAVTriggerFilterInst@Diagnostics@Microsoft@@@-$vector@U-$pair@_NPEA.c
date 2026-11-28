/*
 * XREFs of ??$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@QEAU21@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x18012D00C
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800811F8 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$construct@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x18012D140 (--$construct@U-$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@AEB_NPEAVTriggerFilter.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@V?$tuple@J_J@std@@@std@@@std@@YAPEAV?$tuple@J_J@0@AEAV?$allocator@V?$tuple@J_J@std@@@0@AEA_K@Z @ 0x1801D3E48 (--$_Allocate_at_least_helper@V-$allocator@V-$tuple@J_J@std@@@std@@@std@@YAPEAV-$tuple@J_J@0@AEAV.c)
 */

char *__fastcall std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>::_Emplace_reallocate<bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  char *v13; // r14
  char *v14; // r15
  __int64 v15; // rcx
  char *v16; // r8
  _BYTE *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  char *v21; // [rsp+68h] [rbp+10h] BYREF
  __int64 v22; // [rsp+70h] [rbp+18h]

  v22 = a3;
  v7 = (unsigned __int64)&a2[-*(_QWORD *)a1];
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v9 = 0xFFFFFFFFFFFFFFFLL;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  v12 = v11 >> 1;
  if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  v21 = (char *)v9;
  v13 = (char *)std::_Allocate_at_least_helper<std::allocator<std::tuple<long,__int64>>>(v11, &v21);
  v21 = v13;
  v14 = &v13[v7 & 0xFFFFFFFFFFFFFFF0uLL];
  std::_Default_allocator_traits<std::allocator<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>::construct<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>,bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
    v15,
    v14,
    v22,
    a4);
  v16 = *(char **)(a1 + 8);
  v17 = *(_BYTE **)a1;
  v18 = v13;
  if ( a2 == v16 )
  {
    v19 = v16 - v17;
  }
  else
  {
    try
    {
      memmove_0(v13, v17, (size_t)&a2[-*(_QWORD *)a1]);
      v18 = v14 + 16;
      v19 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v17 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(16 * v9));
      throw;
    }
  }
  memmove_0(v18, v17, v19);
  if ( *(_QWORD *)a1 )
    std::_Deallocate<16,0>(
      *(char **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
  *(_QWORD *)a1 = v13;
  *(_QWORD *)(a1 + 8) = &v13[16 * v10];
  *(_QWORD *)(a1 + 16) = &v13[16 * v9];
  return v14;
}
