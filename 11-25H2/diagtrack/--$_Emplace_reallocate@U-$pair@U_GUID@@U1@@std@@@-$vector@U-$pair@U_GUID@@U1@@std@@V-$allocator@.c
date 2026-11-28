/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@U_GUID@@U1@@std@@@?$vector@U?$pair@U_GUID@@U1@@std@@V?$allocator@U?$pair@U_GUID@@U1@@std@@@2@@std@@AEAAPEAU?$pair@U_GUID@@U1@@1@QEAU21@$$QEAU21@@Z @ 0x18028FF2C
 * Callers:
 *     ?AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@@Z @ 0x18029010C (-AddDependentWaitingScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801C67DC (--$_Allocate_at_least_helper@V-$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@.c)
 *     ??$construct@U?$pair@U_GUID@@U1@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@U_GUID@@U1@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@U_GUID@@U1@@std@@@1@QEAU?$pair@U_GUID@@U1@@1@$$QEAU31@@Z @ 0x1801C6E20 (--$construct@U-$pair@U_GUID@@U1@@std@@U12@@-$_Default_allocator_traits@V-$allocator@U-$pair@U_GU.c)
 */

char *__fastcall std::vector<std::pair<_GUID,_GUID>>::_Emplace_reallocate<std::pair<_GUID,_GUID>>(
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
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 5;
  v8 = 0x7FFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  v22 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(
                  v10,
                  (unsigned __int64 *)&v22);
  v14 = v12;
  v22 = v12;
  try
  {
    v15 = &v12[v6 & 0xFFFFFFFFFFFFFFE0uLL];
    std::_Default_allocator_traits<std::allocator<std::pair<_GUID,_GUID>>>::construct<std::pair<_GUID,_GUID>,std::pair<_GUID,_GUID>>(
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
      v19 = v15 + 32;
      v20 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(
        *(char **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    *(_QWORD *)a1 = v14;
    *(_QWORD *)(a1 + 8) = &v14[32 * v9];
    *(_QWORD *)(a1 + 16) = &v14[32 * v8];
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(32 * v8));
    throw;
  }
  return result;
}
