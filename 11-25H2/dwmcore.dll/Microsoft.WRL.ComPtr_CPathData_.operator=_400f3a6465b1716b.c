/*
 * XREFs of ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 * Callers:
 *     ?GetShapeDataCore@CLineGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetSimplifiedPathDataInternal@CShape@@MEBAJPEAPEAVCPathData@@@Z
 *     ?Simplify@CPathData@@QEBAJPEAPEAV1@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CPolygonBuilder **__fastcall Microsoft::WRL::ComPtr<CPathData>::operator=(CPolygonBuilder **a1, CPolygonBuilder *a2)
{
  CPolygonBuilder *v4; // rcx
  void (*v5)(void); // rax

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(CPolygonBuilder *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v4 = *a1;
    *a1 = a2;
    if ( v4 )
    {
      v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v5 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
      {
        CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v4);
      }
      else
      {
        v5();
      }
    }
  }
  return a1;
}
