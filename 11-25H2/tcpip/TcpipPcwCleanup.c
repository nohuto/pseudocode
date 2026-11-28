/*
 * XREFs of TcpipPcwCleanup @ 0x140256CA0
 * Callers:
 *     DriverEntry @ 0x140289078 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x14028975C (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_14022D51D )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_14022D51D = 0;
  }
  if ( byte_14022D51F )
  {
    PcwUnregister(TcpipPcwGlobalEx);
    byte_14022D51F = 0;
  }
  if ( byte_14022D51E )
  {
    PcwUnregister(TcpipPcwTlDrops);
    byte_14022D51E = 0;
  }
  if ( TcpipGlobalCountersEx )
  {
    ExFreePoolWithTag(TcpipGlobalCountersEx, 0);
    TcpipGlobalCountersEx = 0LL;
  }
  if ( TcpipTransportDropCounters )
  {
    ExFreePoolWithTag(TcpipTransportDropCounters, 0);
    TcpipTransportDropCounters = 0LL;
  }
  if ( TcpipGlobalInterlockedPerProcCountersEx )
  {
    ExFreePoolWithTag(TcpipGlobalInterlockedPerProcCountersEx, 0);
    TcpipGlobalInterlockedPerProcCountersEx = 0LL;
  }
  if ( byte_14022D51C )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_14022D51C = 0;
  }
  if ( TcpipGlobalCounters )
  {
    ExFreePoolWithTag(TcpipGlobalCounters, 0);
    TcpipGlobalCounters = 0LL;
  }
  if ( TcpipGlobalInterlockedCounters )
  {
    ExFreePoolWithTag(TcpipGlobalInterlockedCounters, 0);
    TcpipGlobalInterlockedCounters = 0LL;
  }
}
