/*
 * XREFs of ?splice@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@@2@AEAV12@0@Z @ 0x1800A8244
 * Callers:
 *     ??$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800A5DD0 (--$GetScenarioObjectByHash@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectC.c)
 *     ??$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSnapTraceActionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800AB484 (--$GetScenarioObjectByHash@VSnapTraceActionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::splice(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  _QWORD *v5; // r8
  _QWORD *v6; // rcx
  _QWORD *result; // rax
  __int64 v8; // r11

  v4 = (_QWORD *)*a4;
  if ( a1 != a3 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    if ( v8 == 0x492492492492492LL )
      std::_Xlength_error("list too long");
    *(_QWORD *)(a1 + 8) = v8 + 1;
    --*(_QWORD *)(a3 + 8);
    goto LABEL_4;
  }
  if ( a2 != a4 && a2 != v4 )
  {
LABEL_4:
    v5 = (_QWORD *)a4[1];
    *v5 = v4;
    v6 = (_QWORD *)v4[1];
    *v6 = a2;
    result = (_QWORD *)a2[1];
    *result = a4;
    a2[1] = v6;
    v4[1] = v5;
    a4[1] = result;
  }
  return result;
}
