/*
 * XREFs of ?GetBounds@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetBounds@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::GetBounds(CSurfaceBrush *this, struct D2D_SIZE_F *a2, struct D2D_RECT_F *a3)
{
  CRectanglesShape *v3; // rbx
  float width; // xmm0_4
  int v8; // edi
  CRectanglesShape *v9; // rbx
  CRectanglesShape *(__fastcall *v10)(CRectanglesShape *, char); // rax
  __int64 (__fastcall *v11)(__int64, struct D2D_RECT_F *, __int64); // rax
  signed __int32 TightBounds; // eax
  unsigned __int32 v13; // edi
  CRectanglesShape *(__fastcall *v14)(CRectanglesShape *, char); // rax
  FLOAT v16; // xmm0_4
  FLOAT height; // xmm1_4
  struct CShape *v18; // [rsp+38h] [rbp-60h] BYREF
  char v19; // [rsp+40h] [rbp-58h]
  _OWORD v20[2]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v21; // [rsp+68h] [rbp-30h]
  char v22; // [rsp+A8h] [rbp+10h] BYREF
  CRectanglesShape *v23; // [rsp+B8h] [rbp+20h]

  memset(v20, 0, sizeof(v20));
  v3 = 0LL;
  width = a2->width;
  v21 = 0LL;
  v23 = 0LL;
  if ( width <= 0.0 || a2->height <= 0.0 )
  {
    goto LABEL_21;
  }
  v22 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(CSurfaceBrush *, _QWORD, char *))(*(_QWORD *)this + 312LL))(this, 0LL, &v22)
    || v22 )
  {
    goto LABEL_20;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, CSurfaceBrush *, _QWORD))(**((_QWORD **)this + 17) + 24LL))(
         *((_QWORD *)this + 17),
         this,
         0LL) )
  {
    v16 = a2->width;
    height = a2->height;
    *(_QWORD *)&a3->left = 0LL;
    a3->right = v16;
    a3->bottom = height;
    v3 = v23;
    goto LABEL_22;
  }
  v18 = 0LL;
  v19 = 1;
  v8 = CSurfaceBrush::ComputeLayout(this, a2, (struct CContent::LayoutData *)v20, &v18);
  if ( v19 )
  {
    v9 = v23;
    v23 = v18;
    if ( v9 )
    {
      v10 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v9;
      if ( v10 == CRectanglesShape::`scalar deleting destructor' )
      {
        CRectanglesShape::~CRectanglesShape(v9);
        CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v9);
      }
      else
      {
        v10(v9, 1);
      }
    }
  }
  if ( v8 < 0 )
  {
LABEL_20:
    v3 = v23;
LABEL_21:
    *(_QWORD *)&a3->right = 0LL;
    *(_QWORD *)&a3->left = 0LL;
LABEL_22:
    v13 = 0;
    goto LABEL_16;
  }
  v11 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v23 + 48LL);
  if ( v11 == CRectanglesShape::GetTightBounds )
  {
    TightBounds = CRectanglesShape::GetTightBounds((__int64)v23, a3, 0LL);
  }
  else
  {
    TightBounds = v11((__int64)v23, a3, 0LL);
  }
  v13 = TightBounds;
  if ( TightBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x25Au, 0LL);
  }
  v3 = v23;
LABEL_16:
  if ( v3 )
  {
    v14 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v3;
    if ( v14 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v3);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v3);
    }
    else
    {
      v14(v3, 1);
    }
  }
  return v13;
}
