/*
 * XREFs of PciHibernateInfoReset @ 0x14001B43C
 * Callers:
 *     PciProcessNewRootBus @ 0x1400652CC (PciProcessNewRootBus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciHibernateInfoReset(__int64 a1)
{
  __int64 result; // rax

  RtlClearAllBits((PRTL_BITMAP)(a1 + 8));
  result = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
