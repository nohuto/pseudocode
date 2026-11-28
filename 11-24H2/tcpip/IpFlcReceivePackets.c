/*
 * XREFs of IpFlcReceivePackets @ 0x14000C360
 * Callers:
 *     <none>
 * Callees:
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 */

__int64 __fastcall IpFlcReceivePackets(__int64 a1, __int64 a2, __int64 a3)
{
  return IppReceivePackets(a1, a2, a3, 0LL);
}
