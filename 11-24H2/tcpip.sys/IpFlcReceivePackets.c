/*
 * XREFs of IpFlcReceivePackets
 * Callers:
 *     <none>
 * Callees:
 *     IppReceivePackets
 */

void __fastcall IpFlcReceivePackets(__int64 a1, __int64 a2, bool a3)
{
  IppReceivePackets(a1, a2, a3, 0);
}
