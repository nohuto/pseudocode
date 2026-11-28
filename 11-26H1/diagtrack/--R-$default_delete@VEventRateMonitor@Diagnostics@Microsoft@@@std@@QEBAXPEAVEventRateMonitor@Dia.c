/*
 * XREFs of ??R?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventRateMonitor@Diagnostics@Microsoft@@@Z @ 0x1802E8F08
 * Callers:
 *     ??$?4U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802E7C84 (--$-4U-$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VEventRa.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802E8944 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E8C28 (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::EventRateMonitor>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::EventRateMonitor *a2,
        __int64 a3,
        const char *a4)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(a2, (__int64)a2, a3, a4);
    operator delete(a2, (const struct std::nothrow_t *)0x380);
  }
}
