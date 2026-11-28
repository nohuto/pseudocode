/*
 * XREFs of IPSecInitCurrentTransformInboundPacketContext @ 0x140111DA8
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IPSecGetNumTransforms @ 0x14027E6B8 (IPSecGetNumTransforms.c)
 */

__int64 IPSecInitCurrentTransformInboundPacketContext()
{
  __int64 result; // rax
  __int64 v1; // rdx

  result = (unsigned int)IPSecGetNumTransforms() - 1;
  *(_DWORD *)(v1 + 24) = result;
  return result;
}
