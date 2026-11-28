/*
 * XREFs of ??1?$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BBDE8
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802BB540 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BBED0 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$19 @ 0x180373CD5 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$19.c)
 * Callees:
 *     ??R?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVReentrancyMonitor@Diagnostics@Microsoft@@@Z @ 0x1802BC400 (--R-$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVReentrancyMonitor@D.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>::~unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::ReentrancyMonitor>::operator()(a1);
  return result;
}
