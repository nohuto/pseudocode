/*
 * XREFs of MiWalkEntireImagePageNeedsProcessing
 * Callers:
 *     MiWalkEntireImage
 * Callees:
 *     MiDoesPageRequireImportLinkingFixups
 *     MiPageHasRelocations
 */

__int64 __fastcall MiWalkEntireImagePageNeedsProcessing(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v6; // ebx

  if ( (a3 & 1) != 0 )
  {
    return 1LL;
  }
  v6 = 0;
  if ( (a3 & 6) != 0 )
  {
    if ( (unsigned int)MiPageHasRelocations(*(__int64 **)(a1 + 32), a2, 1) )
    {
      return 1LL;
    }
  }
  if ( (a3 & 8) == 0 )
  {
    return 0LL;
  }
  LOBYTE(v6) = (unsigned int)MiDoesPageRequireImportLinkingFixups(a1, a2) != 0;
  return v6;
}
