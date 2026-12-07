/*
 * XREFs of std::_Func_impl_no_alloc__lambda_44c05b5872deb73713c8c59481f10520__long_CMeshGeometry2D_const___::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?DrawMesh2D@CRenderData@@CAJPEAVCDrawListEntryBuilder@@PEBVCMeshGeometry2D@@PEAVCRenderingEffect@@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_44c05b5872deb73713c8c59481f10520__long_CMeshGeometry2D_const___::_Do_call(
        __int64 a1,
        const struct CMeshGeometry2D **a2)
{
  return CRenderData::DrawMesh2D(
           *(struct CDrawListEntryBuilder **)(a1 + 8),
           *a2,
           *(__int64 (__fastcall ****)(CMILRefCountImpl *))(a1 + 16));
}
