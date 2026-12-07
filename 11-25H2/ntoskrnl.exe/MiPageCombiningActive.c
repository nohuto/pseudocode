/*
 * XREFs of MiPageCombiningActive
 * Callers:
 *     MiChangePageAttribute
 *     MiInitializeDynamicPfns
 *     MiSignalLargePageRebuild
 * Callees:
 *     <none>
 */

bool __fastcall MiPageCombiningActive(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( !a1 )
  {
    return dword_140E30084 != 0;
  }
  if ( *(_DWORD *)(a1 + 17048) )
  {
    return 1;
  }
  return result;
}
