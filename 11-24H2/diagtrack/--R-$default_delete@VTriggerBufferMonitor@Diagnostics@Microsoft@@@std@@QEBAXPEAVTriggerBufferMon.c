/*
 * XREFs of ??R?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x1801ECE98
 * Callers:
 *     ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EC0D8 (--1-$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VTriggerBufferMon.c)
 *     ??$?4U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DA27C (--$-4U-$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VTri.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC92C (--1TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::TriggerBufferMonitor>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::TriggerBufferMonitor *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::TriggerBufferMonitor::~TriggerBufferMonitor(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x80);
  }
}
