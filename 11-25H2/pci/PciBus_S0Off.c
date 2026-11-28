/*
 * XREFs of PciBus_S0Off @ 0x140015C50
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x140015C6C (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_S0Off(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  PciBus_GenericWakePower(a1, a2);
  return 20LL;
}
