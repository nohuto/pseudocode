/*
 * XREFs of GetUncheckedJsonInt @ 0x180312B18
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802F34C8 (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall GetUncheckedJsonInt(JsonValue *a1)
{
  char *v1; // rax
  unsigned int v2; // r8d
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v1 = JsonValue::Data(a1, &v4);
  switch ( v4 )
  {
    case 1u:
      return (unsigned int)*v1;
    case 2u:
      return (unsigned int)*(__int16 *)v1;
    case 4u:
    case 8u:
      return *(unsigned int *)v1;
  }
  return v2;
}
