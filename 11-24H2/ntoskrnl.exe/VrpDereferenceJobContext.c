/*
 * XREFs of VrpDereferenceJobContext
 * Callers:
 *     VrpOriginalKeyNameParameterCleanup
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall VrpDereferenceJobContext(void *a1)
{
  return ObfDereferenceObjectWithTag(a1, 'geRV');
}
