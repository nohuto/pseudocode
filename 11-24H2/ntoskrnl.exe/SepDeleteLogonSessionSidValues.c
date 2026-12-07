/*
 * XREFs of SepDeleteLogonSessionSidValues
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     SepDereferenceSidValuesBlock
 */

void __fastcall SepDeleteLogonSessionSidValues(__int64 a1)
{
  volatile signed __int64 *v2; // rcx

  v2 = *(volatile signed __int64 **)(a1 + 128);
  if ( v2 )
  {
    SepDereferenceSidValuesBlock(v2, 0LL, a1);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
}
