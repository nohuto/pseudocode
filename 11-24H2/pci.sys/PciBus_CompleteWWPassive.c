/*
 * XREFs of PciBus_CompleteWWPassive
 * Callers:
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     PciBus_ConventionalWakeTriggered
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciBus_WakeStateM
 */

void __fastcall PciBus_CompleteWWPassive(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // di
  char v5; // bl

  if ( *(_DWORD *)(a1 + 288) != 3
    || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) == 0
    && (PciSystemWideHackFlags & 0x80u) == 0
    && (TestOscOverride & 4) == 0
    || !*(_QWORD *)(a1 + 144) )
  {
    v4 = KfRaiseIrql(2u);
    v5 = PciBus_PowerReference(a1, 3);
    KeLowerIrql(v4);
    if ( v5 )
    {
      PciBus_ConventionalWakeTriggered(a1);
      PciBus_PowerDereference(a1, 3);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 736), 0x40000uLL);
    }
  }
  PciBus_WakeStateM(a1, 2LL, a3);
}
