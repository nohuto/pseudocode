/*
 * XREFs of ?HasTransform@CProxyGeometry@@MEBA_NXZ
 * Callers:
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CProxyGeometry::HasTransform(CProxyGeometry *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 10) || *((_QWORD *)this + 18) )
  {
    return 1;
  }
  return result;
}
