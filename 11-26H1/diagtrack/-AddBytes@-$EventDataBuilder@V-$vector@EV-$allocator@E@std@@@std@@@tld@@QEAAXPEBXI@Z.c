/*
 * XREFs of ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x18029F33C
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

void __fastcall tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(
        __int64 **a1,
        const void *a2,
        unsigned int a3)
{
  std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(*a1, (void *)(*a1)[1], a2, a3);
}
