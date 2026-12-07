/*
 * XREFs of ?_Xlen@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEBAXXZ
 * Callers:
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

void __noreturn std::deque<tagDESKTOP_SWITCH_REPORT>::_Xlen()
{
  std::_Xlength_error("deque<T> too long");
}
