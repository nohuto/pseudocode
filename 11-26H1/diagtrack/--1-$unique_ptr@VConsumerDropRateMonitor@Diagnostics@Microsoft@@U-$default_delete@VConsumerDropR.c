/*
 * XREFs of ??1?$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802E8924
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x1802E803C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E8A4C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$16 @ 0x18038707F (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$16.c)
 * Callees:
 *     ??R?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropRateMonitor@Diagnostics@Microsoft@@@Z @ 0x1802E8ED8 (--R-$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVConsumerDropR.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>::~unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::ConsumerDropRateMonitor>::operator()(a1);
  return result;
}
