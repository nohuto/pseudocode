/*
 * XREFs of PciBus_PassWakeEvent @ 0x140003910
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 * Callees:
 *     PciBus_PowerStateM @ 0x1400031E4 (PciBus_PowerStateM.c)
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 */

void __fastcall PciBus_PassWakeEvent(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdx

  if ( *(_DWORD *)(a1 + 288) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0
     || (PciSystemWideHackFlags & 0x80u) != 0
     || (TestOscOverride & 4) != 0)
    && *(_QWORD *)(a1 + 144)
    || (*(_DWORD *)(a1 + 736) & 0x2000LL) == 0 )
  {
    v3 = 5LL;
    if ( (*(_DWORD *)(a1 + 736) & 0x2000LL) == 0 )
      v3 = 6LL;
    PciBus_WakeStateM(a1, v3);
  }
  else
  {
    PciBus_PowerStateM(a1, 5, a3);
  }
}
