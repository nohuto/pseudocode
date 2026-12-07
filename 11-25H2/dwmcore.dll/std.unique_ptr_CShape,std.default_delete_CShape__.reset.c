/*
 * XREFs of ?reset@?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAAXPEAVCShape@@@Z
 * Callers:
 *     ?AddNewContent@CComposeTop@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?AddShapeToLifetime@CComposeTop@@AEAAJAEBVCShape@@@Z
 *     ?NewContentRendered@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SubtractOverdraw@CComposeTop@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::unique_ptr<CShape>::reset(CRectanglesShape **a1, CRectanglesShape *a2)
{
  CRectanglesShape *v2; // rbx
  CRectanglesShape *(__fastcall *v3)(CRectanglesShape *, char); // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    v3 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v2;
    if ( v3 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v2);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v2);
    }
    else
    {
      v3(v2, 1);
    }
  }
}
