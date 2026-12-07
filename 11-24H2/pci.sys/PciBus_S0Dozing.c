/*
 * XREFs of PciBus_S0Dozing
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower
 */

__int64 __fastcall PciBus_S0Dozing(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFFEFFuLL);
  PciBus_GenericWakePower(a1, 0);
  return 20LL;
}
