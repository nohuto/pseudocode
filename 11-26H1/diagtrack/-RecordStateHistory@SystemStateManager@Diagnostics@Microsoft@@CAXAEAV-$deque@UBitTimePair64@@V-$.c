/*
 * XREFs of ?RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@_NUBitTimePair64@@@Z @ 0x1800C6FA8
 * Callers:
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1800C6B00 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 * Callees:
 *     ?pop_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAXXZ @ 0x180067258 (-pop_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ?push_front@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAAX$$QEAUBitTimePair64@@@Z @ 0x1802549D8 (-push_front@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAAX$$QEAUBitTimeP.c)
 *     ?push_front@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAAXAEBUBitTimePair64@@@Z @ 0x1802549E4 (-push_front@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAAXAEBUBitTimePai.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::RecordStateHistory(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  if ( *(_QWORD *)(a1 + 32) )
  {
    std::deque<BitTimePair64>::push_front(a1, &v5);
    if ( *(_QWORD *)(a1 + 32) > 8uLL )
      std::deque<UtcJsonEtwReader::SchemaContext>::pop_back(a1);
  }
  else
  {
    v4 = a2;
    std::deque<BitTimePair64>::push_front(a1, &v4);
  }
}
