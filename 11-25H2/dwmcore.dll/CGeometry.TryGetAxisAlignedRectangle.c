/*
 * XREFs of ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?IsRectangular@CProjectedShadowCaster@@QEBA_NXZ
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 */

char __fastcall CGeometry::TryGetAxisAlignedRectangle(CGeometry *a1, const struct D2D_SIZE_F *a2, _DWORD *a3)
{
  int **v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  a3[3] = 0;
  a3[2] = 0;
  a3[1] = 0;
  *a3 = 0;
  v5 = 0LL;
  v6 = 0;
  if ( (int)CGeometry::GetShapeData(a1, a2, (CRectanglesShape **)&v5) >= 0
    && CShapePtr::IsAxisAlignedRectangle(&v5)
    && (int)CShapePtr::GetTightBounds((CPolygonShape **)&v5, (__int64)a3, 0LL) >= 0 )
  {
    CShapePtr::~CShapePtr((CRectanglesShape **)&v5);
    return 1;
  }
  else
  {
    CShapePtr::~CShapePtr((CRectanglesShape **)&v5);
    return 0;
  }
}
