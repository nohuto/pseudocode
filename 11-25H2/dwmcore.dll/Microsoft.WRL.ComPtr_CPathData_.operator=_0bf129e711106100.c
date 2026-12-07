/*
 * XREFs of ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 * Callers:
 *     ??4CRectanglesShape@@QEAAAEAV0@AEBV0@@Z
 *     ?GetSimplifiedPathDataInternal@CPathSegmentsShape@@MEBAJPEAPEAVCPathData@@@Z
 *     ?InterpolateHsl@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 *     ?InterpolateSpherical@KeyframeInterpolation@@KAXNW4DCOMPOSITION_EXPRESSION_TYPE@@PEAVCExpressionValue@@11@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CPolygonBuilder **__fastcall Microsoft::WRL::ComPtr<CPathData>::operator=(CPolygonBuilder **a1, CPolygonBuilder **a2)
{
  CPolygonBuilder *v2; // rbx
  CPolygonBuilder *v4; // rcx
  void (*v5)(void); // rax

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
    {
      (*(void (__fastcall **)(CPolygonBuilder *))(*(_QWORD *)v2 + 8LL))(*a2);
    }
    v4 = *a1;
    *a1 = v2;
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
