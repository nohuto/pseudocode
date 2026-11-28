/*
 * XREFs of PciBus_S0Dozing @ 0x140015C20
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_GenericWakePower @ 0x140015C6C (PciBus_GenericWakePower.c)
 */

__int64 __fastcall PciBus_S0Dozing(__int64 a1)
{
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFFEFFuLL);
  PciBus_GenericWakePower(a1, 0LL);
  return 20LL;
}
