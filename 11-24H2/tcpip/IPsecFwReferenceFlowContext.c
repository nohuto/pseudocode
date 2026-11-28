/*
 * XREFs of IPsecFwReferenceFlowContext @ 0x140188010
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 */

char __fastcall IPsecFwReferenceFlowContext(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 16));
}
