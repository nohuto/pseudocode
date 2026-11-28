/*
 * XREFs of ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18002D77C
 * Callers:
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801A7588 (--1-$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U-$default_delete@UHeartBeatCounters@D.c)
 * Callees:
 *     ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E23C (--1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::HeartBeatCounters *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x118);
  }
}
