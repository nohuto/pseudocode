/*
 * XREFs of IPSecGetNumTransforms @ 0x14027E6B8
 * Callers:
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x140111DA8 (IPSecInitCurrentTransformInboundPacketContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetNumTransforms(__int64 a1)
{
  return *(unsigned int *)(a1 + 184);
}
