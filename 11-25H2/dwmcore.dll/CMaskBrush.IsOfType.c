/*
 * XREFs of ?IsOfType@CMaskBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMaskBrush::IsOfType(__int64 a1, int a2)
{
  return a2 == 105 || a2 == 17 || a2 == 45;
}
