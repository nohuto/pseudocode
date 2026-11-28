/*
 * XREFs of PciBus_SxArmed @ 0x140002AB0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_SendDx @ 0x140002B14 (PciBus_SendDx.c)
 */

__int64 __fastcall PciBus_SxArmed(volatile signed __int64 *a1)
{
  _InterlockedAnd64(a1 + 92, 0xFFFFFFFFFFFFFEFFuLL);
  PciBus_SendDx((PVOID)a1);
  return 20LL;
}
