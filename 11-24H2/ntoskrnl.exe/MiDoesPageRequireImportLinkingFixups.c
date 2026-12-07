/*
 * XREFs of MiDoesPageRequireImportLinkingFixups
 * Callers:
 *     MiUpdateImagePfnImportRelocations
 *     MiWalkEntireImagePageNeedsProcessing
 * Callees:
 *     MiDoesPageRequireRetpolineFixups
 */

__int64 __fastcall MiDoesPageRequireImportLinkingFixups(__int64 a1, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // edx
  __int64 v4; // r9
  unsigned int v5; // r8d
  _WORD *v6; // rax

  LOBYTE(v2) = MiDoesPageRequireRetpolineFixups(*(_QWORD *)(a1 + 32) + 72LL, a2);
  v5 = 0;
  if ( !v2 )
  {
    return 0LL;
  }
  v6 = *(_WORD **)(*(_QWORD *)(v4 + 88) + 8LL * v3 + 64);
  if ( *v6 )
  {
    return 1LL;
  }
  LOBYTE(v5) = v6[3] == 3;
  return v5;
}
