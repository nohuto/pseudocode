/*
 * XREFs of ??R?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVReentrancyMonitor@Diagnostics@Microsoft@@@Z @ 0x1802BC400
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BB540 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1?$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BBDE8 (--1-$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U-$default_delete@VReentrancyMonitor@D.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BC160 (--1ReentrancyMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::ReentrancyMonitor>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::ReentrancyMonitor *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::ReentrancyMonitor::~ReentrancyMonitor(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x180);
  }
}
