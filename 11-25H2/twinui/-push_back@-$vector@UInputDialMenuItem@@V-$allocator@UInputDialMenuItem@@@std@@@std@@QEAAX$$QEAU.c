/*
 * XREFs of ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x18010BC8C
 * Callers:
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180236B90 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18009AF5C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::push_back(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem>(a1, *(_QWORD *)(a1 + 8), a2);
  result = InputDialMenuItem::InputDialMenuItem(*(_QWORD *)(a1 + 8), a2);
  *(_QWORD *)(a1 + 8) += 168LL;
  return result;
}
