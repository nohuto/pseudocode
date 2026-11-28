/*
 * XREFs of ??$?4V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@VResult@Filters@Diagnostics@Microsoft@@$0A@@?$tuple@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV12@AEAVResult@Filters@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@1@@Z @ 0x1800F3754
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800F30E8 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

__int64 __fastcall std::tuple<std::wstring &,std::wstring &,Microsoft::Diagnostics::Filters::Result &>::operator=<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result,0>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r15
  char *v8; // rbp
  size_t v9; // rbx
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbp
  char *v14; // rdi
  size_t v15; // rbx
  unsigned __int64 v17; // rdx
  __int64 v18; // rbp
  __int64 size_of; // rax
  char *v20; // rax
  size_t v21; // rbx
  char *v22; // r12
  unsigned __int64 v23; // rdx
  __int64 v24; // rax
  char *v25; // rax
  size_t v26; // rbx
  char *v27; // r15

  v2 = *(_QWORD **)(a1 + 16);
  v3 = (_QWORD *)(a2 + 40);
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v2 != (_QWORD *)(a2 + 40) )
  {
    v6 = *(_QWORD *)(a2 + 56);
    if ( *(_QWORD *)(a2 + 64) > 7uLL )
      v3 = (_QWORD *)*v3;
    v7 = v2[3];
    if ( v6 > v7 )
    {
      if ( v6 > 0x7FFFFFFFFFFFFFFELL )
        goto LABEL_33;
      if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL || (v17 = v7 >> 1, v7 > 0x7FFFFFFFFFFFFFFELL - (v7 >> 1)) )
      {
        v18 = 0x7FFFFFFFFFFFFFFELL;
      }
      else
      {
        v18 = v7 + v17;
        if ( (v6 | 7) >= v7 + v17 )
          v18 = v6 | 7;
      }
      size_of = std::_Get_size_of_n<2>(v18 + 1);
      v20 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v2[2] = v6;
      v21 = 2 * v6;
      v2[3] = v18;
      v22 = v20;
      memcpy_0(v20, v3, v21);
      *(_WORD *)&v22[v21] = 0;
      if ( v7 > 7 )
        std::_Deallocate<16>(*v2, 2 * v7 + 2);
      *v2 = v22;
    }
    else
    {
      v8 = *(char **)(a1 + 16);
      if ( v7 > 7 )
        v8 = (char *)*v2;
      v2[2] = v6;
      v9 = 2 * v6;
      memmove_0(v8, v3, v9);
      *(_WORD *)&v8[v9] = 0;
    }
  }
  v10 = *(_QWORD **)(a1 + 8);
  v11 = (_QWORD *)(a2 + 8);
  if ( v10 == (_QWORD *)(a2 + 8) )
    goto LABEL_15;
  v12 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(a2 + 32) > 7uLL )
    v11 = (_QWORD *)*v11;
  v13 = v10[3];
  if ( v12 <= v13 )
  {
    v14 = *(char **)(a1 + 8);
    if ( v13 > 7 )
      v14 = (char *)*v10;
    v10[2] = v12;
    v15 = 2 * v12;
    memmove_0(v14, v11, v15);
    *(_WORD *)&v14[v15] = 0;
    goto LABEL_15;
  }
  if ( v12 > 0x7FFFFFFFFFFFFFFELL )
LABEL_33:
    std::_Xlen_string();
  if ( (v12 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v23 = v13 >> 1;
    if ( v13 <= 0x7FFFFFFFFFFFFFFELL - (v13 >> 1) )
    {
      v5 = v23 + v13;
      if ( (v12 | 7) >= v23 + v13 )
        v5 = v12 | 7;
    }
  }
  v24 = std::_Get_size_of_n<2>(v5 + 1);
  v25 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v24);
  v10[2] = v12;
  v26 = 2 * v12;
  v10[3] = v5;
  v27 = v25;
  memcpy_0(v25, v11, v26);
  *(_WORD *)&v27[v26] = 0;
  if ( v13 > 7 )
    std::_Deallocate<16>(*v10, 2 * v13 + 2);
  *v10 = v27;
LABEL_15:
  **(_DWORD **)a1 = *(_DWORD *)a2;
  return a1;
}
