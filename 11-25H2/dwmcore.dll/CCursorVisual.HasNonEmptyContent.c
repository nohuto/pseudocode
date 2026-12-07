/*
 * XREFs of ?HasNonEmptyContent@CCursorVisual@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasNonEmptyContent@CVisual@@UEBA_NXZ
 *     ?HasVisibleShape@CCursorVisual@@IEBA_NXZ
 */

char __fastcall CCursorVisual::HasNonEmptyContent(CCursorVisual *this)
{
  CVisual *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( CCursorVisual::HasVisibleShape(this) || CVisual::HasNonEmptyContent(v1) )
  {
    return 1;
  }
  return v2;
}
