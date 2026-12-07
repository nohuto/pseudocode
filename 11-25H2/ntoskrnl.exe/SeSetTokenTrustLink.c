/*
 * XREFs of SeSetTokenTrustLink
 * Callers:
 *     PsImpersonateClient
 * Callees:
 *     ObfReferenceObjectWithTag
 */

LONG_PTR __fastcall SeSetTokenTrustLink(__int64 a1, void *a2)
{
  LONG_PTR result; // rax

  result = ObfReferenceObjectWithTag(a2, 'tlfD');
  *(_QWORD *)(a1 + 1112) = a2;
  return result;
}
