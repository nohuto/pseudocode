/*
 * XREFs of ?_Xlen@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@CAXXZ @ 0x1801F57F8
 * Callers:
 *     ?_Growmap@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z @ 0x18002B3AC (-_Growmap@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800FF020 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180176058 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 * Callees:
 *     <none>
 */

void __noreturn std::deque<BitTimePair64>::_Xlen()
{
  std::_Xlength_error("deque<T> too long");
}
