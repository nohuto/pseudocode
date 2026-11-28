/*
 * XREFs of ?ParseQueryScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBVIScenarioDef@23@AEBUScenarioStorageState@23@AEA_NAEAVScenarioActivityState@23@@Z @ 0x18011A090
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18026FECC (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioManager::ParseQueryScenarioState(
        unsigned __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _BYTE *a5,
        _BYTE *a6)
{
  char *v8; // rax
  char *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  _BYTE *v14; // rcx
  _BYTE *v15; // rdx
  unsigned __int64 v17; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp+10h] BYREF

  v17 = a1;
  v8 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 72LL))(a3);
  v18 = 0LL;
  v17 = 0LL;
  v9 = v8;
  SpookyHash::Hash128(v8, 0x10uLL, &v17, &v18);
  v10 = a4[3];
  v11 = *(_QWORD *)(v10 + 16 * (v17 & a4[6]) + 8);
  if ( v11 == a4[1] )
  {
LABEL_8:
    v11 = 0LL;
  }
  else
  {
    v12 = *(_QWORD *)(v10 + 16 * (v17 & a4[6]));
    while ( 1 )
    {
      v13 = *(_QWORD *)v9 - *(_QWORD *)(v11 + 16);
      if ( *(_QWORD *)v9 == *(_QWORD *)(v11 + 16) )
        v13 = *((_QWORD *)v9 + 1) - *(_QWORD *)(v11 + 24);
      if ( !v13 )
        break;
      if ( v11 == v12 )
        goto LABEL_8;
      v11 = *(_QWORD *)(v11 + 8);
    }
  }
  v14 = a5;
  v15 = a6;
  if ( !v11 )
    v11 = a4[1];
  *a2 = v11;
  *v14 = 1;
  *v15 = 6;
  if ( v11 != a4[1] )
  {
    *v14 = 0;
    *v15 = *(_BYTE *)(v11 + 32);
  }
  return a2;
}
