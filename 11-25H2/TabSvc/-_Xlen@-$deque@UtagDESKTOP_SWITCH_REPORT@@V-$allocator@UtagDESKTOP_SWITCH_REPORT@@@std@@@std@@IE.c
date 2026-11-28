/*
 * XREFs of ?_Xlen@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEBAXXZ @ 0x18002BFF4
 * Callers:
 *     ?_Growmap@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAX_K@Z @ 0x180028E28 (-_Growmap@-$deque@UtagDESKTOP_SWITCH_REPORT@@V-$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180017168 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

void __noreturn std::deque<tagDESKTOP_SWITCH_REPORT>::_Xlen()
{
  std::_Xlength_error("deque<T> too long");
}
