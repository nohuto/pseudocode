/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z
 * Callers:
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z
 */

__int64 __fastcall std::vector<InputDialMenuItem>::push_back(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1[1] == a1[2] )
  {
    return std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem>(a1, a1[1], a2);
  }
  result = InputDialMenuItem::InputDialMenuItem(a1[1], a2);
  a1[1] += 168LL;
  return result;
}
