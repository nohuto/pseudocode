/*
 * XREFs of ?Write@?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAAJAEBVProvider@2@@Z @ 0x18029FD84
 * Callers:
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18029F570 (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z @ 0x18029FE1C (-Write@Provider@tld@@QEBAJAEBU_EVENT_DESCRIPTOR@@PEBEPEBXIPEBU_GUID@@3@Z.c)
 */

__int64 __fastcall tld::Event<std::vector<unsigned char>>::Write(__int64 a1, tld::Provider *a2)
{
  int v2; // eax
  unsigned int v3; // r9d
  _BYTE *v4; // rax
  unsigned __int64 v5; // r8
  const void *v6; // rax
  const void *v7; // r9

  v2 = *(_DWORD *)(a1 + 112);
  v3 = -2147024809;
  if ( !v2 )
  {
    v4 = *(_BYTE **)(a1 + 32);
    v5 = *(_QWORD *)(a1 + 40) - (_QWORD)v4;
    *v4 = v5;
    *(_BYTE *)(*(_QWORD *)(a1 + 32) + 1LL) = BYTE1(v5);
    v2 = 2 - (v5 < 0x8000);
    *(_DWORD *)(a1 + 112) = v2;
  }
  if ( v2 == 1 )
  {
    v6 = *(const void **)(a1 + 64);
    v7 = *(const void **)(a1 + 56);
    if ( v7 == v6 )
      v7 = 0LL;
    return (unsigned int)tld::Provider::Write(
                           a2,
                           (const struct _EVENT_DESCRIPTOR *)(a1 + 80),
                           *(const unsigned __int8 **)(a1 + 32),
                           v7,
                           (int)v6 - *(_DWORD *)(a1 + 56),
                           *(LPCGUID *)(a1 + 96),
                           *(LPCGUID *)(a1 + 104));
  }
  return v3;
}
