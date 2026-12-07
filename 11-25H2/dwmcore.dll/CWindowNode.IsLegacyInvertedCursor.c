/*
 * XREFs of ?IsLegacyInvertedCursor@CWindowNode@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasNonEmptyContent@CWindowNode@@UEBA_NXZ
 */

bool __fastcall CWindowNode::IsLegacyInvertedCursor(CWindowNode *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 754) && CWindowNode::HasNonEmptyContent(this) && (*((_DWORD *)this + 24) & 0x8000000) != 0 )
  {
    return *((_DWORD *)this + 51) == 2;
  }
  return v1;
}
