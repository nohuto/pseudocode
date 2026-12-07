/*
 * XREFs of SepDeleteLogonSessionClaims
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     SepDeleteClaimAttributes
 */

void __fastcall SepDeleteLogonSessionClaims(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 120);
  if ( v2 )
  {
    SepDeleteClaimAttributes(v2);
    *(_QWORD *)(a1 + 120) = 0LL;
  }
}
