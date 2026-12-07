/*
 * XREFs of ?GetSourceSize@CVisualSurface@@QEBAAEBUD2D_VECTOR_2F@@XZ
 * Callers:
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 * Callees:
 *     <none>
 */

const struct D2D_VECTOR_2F *__fastcall CVisualSurface::GetSourceSize(CVisualSurface *this)
{
  const struct D2D_VECTOR_2F *result; // rax

  result = (const struct D2D_VECTOR_2F *)((char *)this + 184);
  if ( *((_BYTE *)this + 204) )
  {
    return (const struct D2D_VECTOR_2F *)((char *)this + 192);
  }
  return result;
}
