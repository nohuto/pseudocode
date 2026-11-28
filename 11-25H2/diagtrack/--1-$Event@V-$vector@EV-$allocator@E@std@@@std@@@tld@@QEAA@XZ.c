/*
 * XREFs of ??1?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@XZ @ 0x18025CD10
 * Callers:
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025D01C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ??1?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@std@@QEAA@XZ @ 0x1802CEDC4 (--1-$unique_ptr@V-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@U-$default_delete@V-$Event@V.c)
 *     _Microsoft::Diagnostics::TraceLoggingDynamicRelogger::RelogEvent_::_1_::dtor$5 @ 0x18036E128 (_Microsoft--Diagnostics--TraceLoggingDynamicRelogger--RelogEvent_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180015AA8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

void __fastcall tld::Event<std::vector<unsigned char>>::~Event<std::vector<unsigned char>>(__int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1 + 56);
  std::vector<unsigned char>::_Tidy(a1 + 32);
}
