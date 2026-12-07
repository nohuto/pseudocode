/*
 * XREFs of UdpIncompatibleUsoCalloutNotify
 * Callers:
 *     <none>
 * Callees:
 *     UdpUpdateUsoDisabledMask
 */

__int64 __fastcall UdpIncompatibleUsoCalloutNotify(char a1)
{
  UdpUpdateUsoDisabledMask(1u, a1 == 0);
  return 0LL;
}
