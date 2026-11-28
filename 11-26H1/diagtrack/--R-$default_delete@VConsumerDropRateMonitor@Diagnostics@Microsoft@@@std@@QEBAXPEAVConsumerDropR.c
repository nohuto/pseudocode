/*
 * XREFs of ??R?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropRateMonitor@Diagnostics@Microsoft@@@Z @ 0x1802E8ED8
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1?$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802E8924 (--1-$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VConsumerDropR.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E8A10 (--1ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::ConsumerDropRateMonitor>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::ConsumerDropRateMonitor *a2,
        __int64 a3,
        const char *a4)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::ConsumerDropRateMonitor::~ConsumerDropRateMonitor(a2, (__int64)a2, a3, a4);
    operator delete(a2, (const struct std::nothrow_t *)0x168);
  }
}
