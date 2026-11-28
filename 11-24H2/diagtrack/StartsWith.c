/*
 * XREFs of StartsWith @ 0x1800DB0C0
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802D82B4 (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 * Callees:
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

bool __fastcall StartsWith(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a2 + 8);
  return *(_QWORD *)(a1 + 8) > v2 && !memcmp_0(*(const void **)a1, *(const void **)a2, 2 * v2);
}
