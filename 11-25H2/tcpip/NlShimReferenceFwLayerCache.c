/*
 * XREFs of NlShimReferenceFwLayerCache @ 0x14015E400
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 */

char __fastcall NlShimReferenceFwLayerCache(__int64 a1)
{
  return RoReferenceEx((volatile signed __int32 *)(a1 + 92));
}
