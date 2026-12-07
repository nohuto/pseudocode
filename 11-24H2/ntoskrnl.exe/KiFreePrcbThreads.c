/*
 * XREFs of KiFreePrcbThreads
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall KiFreePrcbThreads(__int64 a1)
{
  void *v2; // rcx
  LONG_PTR result; // rax
  void *v4; // rcx

  v2 = *(void **)(a1 + 36480);
  if ( v2 )
  {
    result = ObfDereferenceObjectWithTag(v2, 'tlfD');
  }
  v4 = *(void **)(a1 + 14392);
  if ( v4 )
  {
    return ObfDereferenceObjectWithTag(v4, 'tlfD');
  }
  return result;
}
