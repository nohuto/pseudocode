/*
 * XREFs of ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 *     ?IsRectangular@CProjectedShadowCaster@@QEBA_NXZ
 * Callees:
 *     ??1CShapePtr@@QEAA@XZ
 *     ?AllowsOcclusion@CShape@@UEBA_NXZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGeometry::TryGetAxisAlignedRectangle(CShape **a1, const struct D2D_SIZE_F *a2, _QWORD *a3)
{
  signed __int32 v4; // eax
  CShape *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]

  a3[1] = 0LL;
  *a3 = 0LL;
  v6 = 0LL;
  v7 = 0;
  if ( (int)CGeometry::GetShapeData(a1, a2, &v6) < 0 || !v6 || !CShape::AllowsOcclusion(v6) || !v6 )
  {
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(CShape *, _QWORD *, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, a3, 0LL);
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x137u, 0LL);
LABEL_7:
    CShapePtr::~CShapePtr((CShapePtr *)&v6);
    return 0;
  }
  CShapePtr::~CShapePtr((CShapePtr *)&v6);
  return 1;
}
