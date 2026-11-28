/*
 * XREFs of ?AddBytes@?$EventDataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAXPEBXI@Z @ 0x18025E5E4
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D217C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     <none>
 */

void *__fastcall tld::EventDataBuilder<std::vector<unsigned char>>::AddBytes(
        _QWORD **a1,
        const void *a2,
        unsigned int a3)
{
  return std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
           *a1,
           (const struct std::nothrow_t *)(*a1)[1],
           a2,
           a3);
}
