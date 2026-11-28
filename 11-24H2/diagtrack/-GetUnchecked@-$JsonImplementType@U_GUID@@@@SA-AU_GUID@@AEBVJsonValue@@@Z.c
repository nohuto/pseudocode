/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@U_GUID@@@@SA?AU_GUID@@AEBVJsonValue@@@Z @ 0x18010794C
 * Callers:
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D217C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

_OWORD *__fastcall JsonImplementType<_GUID>::GetUnchecked(_OWORD *a1, __int64 a2)
{
  _OWORD *result; // rax
  __int128 v3; // [rsp+0h] [rbp-28h]

  if ( *(_DWORD *)(a2 + 8) == 16 )
    v3 = *(_OWORD *)(a2 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(a2 + 4) & 0xFFFFFF) + 15) >> 2));
  else
    v3 = 0LL;
  result = a1;
  *a1 = v3;
  return result;
}
