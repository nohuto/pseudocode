/*
 * XREFs of PciBus_CompleteWWPassive @ 0x140004510
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciBus_ConventionalWakeTriggered @ 0x140024EC0 (PciBus_ConventionalWakeTriggered.c)
 */

__int64 __fastcall PciBus_CompleteWWPassive(__int64 a1)
{
  KIRQL v3; // di
  char v4; // bl

  if ( *(_DWORD *)(a1 + 288) != 3
    || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0
    && (TestOscOverride & 4) == 0
    || !*(_QWORD *)(a1 + 144) )
  {
    v3 = KfRaiseIrql(2u);
    v4 = PciBus_PowerReference(a1, 3LL);
    KeLowerIrql(v3);
    if ( v4 )
    {
      PciBus_ConventionalWakeTriggered(a1);
      PciBus_PowerDereference(a1, 3LL);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x40000uLL);
    }
  }
  return PciBus_WakeStateM(a1, 2LL);
}
