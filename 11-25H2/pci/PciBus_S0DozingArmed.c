/*
 * XREFs of PciBus_S0DozingArmed @ 0x140002AE0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x140002B14 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_S0DozingArmed(_QWORD *a1)
{
  PciBus_SendDx(a1);
  PoFxCompleteDevicePowerNotRequired(a1[108]);
  return 20LL;
}
