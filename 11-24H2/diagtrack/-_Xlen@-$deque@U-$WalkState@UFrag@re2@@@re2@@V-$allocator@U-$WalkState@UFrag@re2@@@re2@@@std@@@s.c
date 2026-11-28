/*
 * XREFs of ?_Xlen@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@CAXXZ @ 0x1801A9BE0
 * Callers:
 *     ?_Growmap@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801A9A00 (-_Growmap@-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801B7320 (-_Growmap@-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     ?_Growmap@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801C1B20 (-_Growmap@-$deque@U-$WalkState@UFrag@re2@@@re2@@V-$allocator@U-$WalkState@UFrag@re2@@@re2@@@std@.c)
 *     ?_Growmap@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801C5670 (-_Growmap@-$deque@U-$WalkState@PEAVRegexp@re2@@@re2@@V-$allocator@U-$WalkState@PEAVRegexp@re2@@@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z_0 @ 0x18019A125 (-_Xlength_error@std@@YAXPEBD@Z_0.c)
 */

void __noreturn std::deque<re2::WalkState<re2::Frag>>::_Xlen()
{
  std::_Xlength_error("deque<T> too long");
}
