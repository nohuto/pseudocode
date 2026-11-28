/*
 * XREFs of UdpIncompatibleUsoCalloutNotify @ 0x14012CA60
 * Callers:
 *     <none>
 * Callees:
 *     UdpUpdateUsoDisabledMask @ 0x1401419EC (UdpUpdateUsoDisabledMask.c)
 */

__int64 __fastcall UdpIncompatibleUsoCalloutNotify(char a1, __int64 a2)
{
  LOBYTE(a2) = a1 == 0;
  UdpUpdateUsoDisabledMask(1LL, a2);
  return 0LL;
}
