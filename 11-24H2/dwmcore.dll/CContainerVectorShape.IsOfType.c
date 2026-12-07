/*
 * XREFs of ?IsOfType@CContainerVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??$Walk@VCShapeBoundingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeBoundingContext@@@Z
 *     ?HasAtlasedContent@CVisual@@MEBA_NXZ
 *     ?SetShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@V?$span@$$CBI$0?0@gsl@@_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CContainerVectorShape::IsOfType(__int64 a1, int a2)
{
  return (unsigned int)(a2 - 44) <= 1 || a2 == 177;
}
