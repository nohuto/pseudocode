/*
 * XREFs of ?push_front@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAAXAEBUBitTimePair64@@@Z @ 0x1802549E4
 * Callers:
 *     ?RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@_NUBitTimePair64@@@Z @ 0x1800C6FA8 (-RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV-$deque@UBitTimePair64@@V-$.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_QWORD *__fastcall std::deque<BitTimePair64>::push_front(_QWORD *a1, _QWORD *a2)
{
  return std::deque<BitTimePair64>::_Emplace_front_internal<BitTimePair64 const &>(a1, a2);
}
