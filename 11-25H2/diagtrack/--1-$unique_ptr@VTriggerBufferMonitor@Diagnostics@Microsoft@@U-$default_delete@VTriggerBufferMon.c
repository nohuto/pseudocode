/*
 * XREFs of ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB548
 * Callers:
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBD58 (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802D8E6C (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer_::_1_::dtor$3 @ 0x180375B90 (_Microsoft--Diagnostics--TriggerBuffer--TriggerBuffer_--_1_--dtor$3.c)
 * Callees:
 *     ??R?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x1801EC308 (--R-$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMon.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::TriggerBufferMonitor>::operator()();
  return result;
}
