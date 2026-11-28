/*
 * XREFs of ??$_Uninitialized_move@PEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x1802BBE60
 * Callers:
 *     ??$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@?$vector@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU2345@AEBU2345@@Z @ 0x1802BB8C8 (--$_Emplace_reallocate@AEBUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@-$vector@USc.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@0@@Z @ 0x180240428 (--$_Destroy_range@V-$allocator@UScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@@std@@@s.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *>(
        __int64 *a1,
        __int64 *a2,
        _OWORD *a3)
{
  _OWORD *v3; // rbx
  __int64 *v5; // rax
  char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 5;
    v6 = (char *)((char *)a3 - (char *)a1);
    do
    {
      *v3 = *(_OWORD *)(v5 - 5);
      v3 = (_OWORD *)((char *)v3 + 56);
      *(_OWORD *)((char *)v5 + (_QWORD)v6 - 24) = *(_OWORD *)(v5 - 3);
      v7 = v5[1];
      v5[1] = 0LL;
      v8 = *v5;
      *v5 = 0LL;
      v9 = *(v5 - 1);
      *(v5 - 1) = 0LL;
      *(__int64 *)((char *)v5 + (_QWORD)v6 - 8) = v9;
      *(__int64 *)((char *)v5 + (_QWORD)v6) = v8;
      *(__int64 *)((char *)v5 + (_QWORD)v6 + 8) = v7;
      v5 += 7;
    }
    while ( v5 - 5 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>>(
    (__int64)v3,
    (__int64)v3);
  return v3;
}
