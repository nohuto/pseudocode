/*
 * XREFs of ??1?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAA@XZ @ 0x1800BCD90
 * Callers:
 *     _InputGlobalToolHandler::_ExecuteCustomAction_::_1_::dtor$0 @ 0x1803BEAF1 (_InputGlobalToolHandler--_ExecuteCustomAction_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<tagINPUT>::~vector<tagINPUT>(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = std::_Deallocate<16,0>(v2, 8 * ((a1[2] - v2) >> 3));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  return result;
}
