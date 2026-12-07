/*
 * XREFs of ?HasVisibleShape@CCursorVisual@@IEBA_NXZ
 * Callers:
 *     ?HasNonEmptyContent@CCursorVisual@@UEBA_NXZ
 *     ?IsMaskInvert@CCursorVisual@@QEBA_NXZ
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCursorVisual::HasVisibleShape(CCursorVisual *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 88);
  result = 0;
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 184) != 0LL;
  }
  return result;
}
