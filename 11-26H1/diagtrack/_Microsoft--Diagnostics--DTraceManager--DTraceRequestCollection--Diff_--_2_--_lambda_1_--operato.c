/*
 * XREFs of _Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_2_::_lambda_1_::operator()_std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection_ @ 0x1802BB134
 * Callers:
 *     ?Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA?AU?$pair@VDTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@V1234@@std@@AEBV1234@0@Z @ 0x1802BCC0C (-Diff@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@SA-AU-$pair@VDTraceRequestCol.c)
 * Callees:
 *     ?AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScriptData@234@VActionDestination@34@@Z @ 0x1802BC570 (-AddScriptData@DTraceRequestCollection@DTraceManager@Diagnostics@Microsoft@@QEAAXAEBUScenarioScr.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::Diff_::_2_::_lambda_1_::operator()_std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____std::vector_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData_std::allocator_Microsoft::Diagnostics::DTraceManager::ScenarioScriptData____Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection_(
        __int64 a1,
        __int64 a2,
        _QWORD **a3,
        __int64 a4,
        char a5)
{
  _QWORD *v5; // rdi
  _QWORD *v7; // rbx
  _QWORD **v8; // rsi
  _QWORD *i; // rcx
  __int64 v10; // rax

  v5 = *(_QWORD **)(a2 + 8);
  v7 = *(_QWORD **)a2;
  v8 = a3;
  while ( v7 != v5 )
  {
    for ( i = *v8; i != v8[1]; i += 7 )
    {
      v10 = *i - *v7;
      if ( *i == *v7 )
        v10 = i[1] - v7[1];
      if ( !v10 && i[3] == v7[3] )
        break;
    }
    if ( i == v8[1] )
    {
      LOBYTE(a3) = a5;
      Microsoft::Diagnostics::DTraceManager::DTraceRequestCollection::AddScriptData(a4, v7, a3);
    }
    v7 += 7;
  }
}
