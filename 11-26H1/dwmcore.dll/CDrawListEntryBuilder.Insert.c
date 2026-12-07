/*
 * XREFs of ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??1?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??1CEdgeFlagsMap@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?Copy@CEdgeFlagsMap@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?CopyTo@PrimitiveUVDesc@@QEBAXPEAU1@PEBVMatrix3x3@@@Z
 *     ?InsertWorker@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?resize@?$vector_facade@UPrimitiveUVDesc@@V?$buffer_impl@UPrimitiveUVDesc@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUD2D_RECT_F@@@Z
 *     ?TransformEdgeFlags_AxisAlignedPreserving@D2DMatrixHelper@@YAIIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawListEntryBuilder::Insert(
        CDrawListEntryBuilder *this,
        const struct PrimitiveGeometryDesc *a2,
        struct _D3DCOLORVALUE *a3,
        struct D2D_RECT_F *a4)
{
  struct D2D_RECT_F *v4; // rdi
  __int64 v8; // xmm1_8
  const struct D2D_MATRIX_3X2_F *v9; // rdx
  bool v10; // zf
  CShape *v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  const struct CEdgeFlagsMap *v14; // rdx
  __int64 v15; // rbx
  struct D2D_RECT_F *v16; // r9
  float *v17; // rdx
  const struct D2D_MATRIX_3X2_F *v18; // r8
  struct D2D_RECT_F v19; // xmm0
  int v20; // eax
  FLOAT top; // xmm1_4
  __int64 v22; // rbx
  unsigned int v23; // r8d
  FLOAT left; // xmm0_4
  FLOAT bottom; // xmm1_4
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rbx
  struct _D3DCOLORVALUE v30; // xmm0
  int v31; // eax
  int inserted; // eax
  struct D2D_RECT_F v34; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  char v36; // [rsp+48h] [rbp-B8h]
  _BYTE v37[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+7Ch] [rbp-84h]
  int v41; // [rsp+84h] [rbp-7Ch]
  __int64 v42; // [rsp+88h] [rbp-78h]
  int v43; // [rsp+90h] [rbp-70h]
  void *v44[3]; // [rsp+98h] [rbp-68h] BYREF
  char v45; // [rsp+B0h] [rbp-50h]
  _BYTE v46[80]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v47[80]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v48; // [rsp+160h] [rbp+60h] BYREF
  __int64 v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  __int128 v51; // [rsp+180h] [rbp+80h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+190h] [rbp+90h] BYREF
  struct D2D_RECT_F v53; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v54; // [rsp+1B8h] [rbp+B8h]
  _QWORD v55[5]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v56[16]; // [rsp+1E8h] [rbp+E8h] BYREF
  __int64 v57; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE *v58; // [rsp+200h] [rbp+100h] BYREF
  _BYTE *v59; // [rsp+208h] [rbp+108h]
  char *v60; // [rsp+210h] [rbp+110h]
  _BYTE v61[224]; // [rsp+218h] [rbp+118h] BYREF
  char v62; // [rsp+2F8h] [rbp+1F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v4 = a4;
  if ( (*((_BYTE *)a2 + 24) & 1) == 0 && IsEmpty((const struct D2D_RECT_F *)a2) )
  {
    return 0LL;
  }
  v53 = 0LL;
  v54 = 0LL;
  if ( *((_BYTE *)this + 4489) )
  {
    if ( a4 )
    {
      D2D1::Matrix3x2F::SetProduct(
        (D2D1::Matrix3x2F *)&matrix,
        (const struct D2D1::Matrix3x2F *)a4,
        (CDrawListEntryBuilder *)((char *)this + 32));
      v4 = &v53;
      v53 = *(struct D2D_RECT_F *)&matrix.m11;
      v54 = *(_QWORD *)&matrix.m[2][0];
      goto LABEL_8;
    }
    v4 = (struct D2D_RECT_F *)((char *)this + 32);
  }
  if ( !v4 )
  {
    goto LABEL_40;
  }
LABEL_8:
  if ( D2D1::Matrix3x2F::IsIdentity((D2D1::Matrix3x2F *)v4) )
  {
LABEL_40:
    inserted = CDrawListEntryBuilder::InsertWorker(this, (struct D2D_RECT_F *)a2, a3);
    v13 = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        346LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentrybuilder.cpp",
        (const char *)(unsigned int)inserted);
      return v13;
    }
    return 0LL;
  }
  v8 = *(_QWORD *)&v4[1].left;
  *(struct D2D_RECT_F *)&matrix.m11 = *v4;
  *(_QWORD *)&matrix.m[2][0] = v8;
  if ( !D2D1InvertMatrix(&matrix) )
  {
    return 0LL;
  }
  v10 = (*((_BYTE *)a2 + 24) & 1) == 0;
  memset(v37, 0, sizeof(v37));
  v35 = 0LL;
  v36 = 0;
  v45 = 0;
  if ( v10 )
  {
    if ( D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)v4, v9) )
    {
      D2DMatrixHelper::TransformRect_AxisAlignedPreserving(a2, v4, (const struct D2D_MATRIX_3X2_F *)v37, v16);
      if ( *(float *)&v37[8] <= *(float *)v37 || *(float *)&v37[12] <= *(float *)&v37[4] )
      {
        v13 = 0;
        goto LABEL_23;
      }
      v37[24] &= ~1u;
      *(_DWORD *)&v37[16] = D2DMatrixHelper::TransformEdgeFlags_AxisAlignedPreserving(
                              (D2DMatrixHelper *)*((unsigned int *)a2 + 4),
                              v17,
                              v18);
    }
    else
    {
      v19 = *(struct D2D_RECT_F *)a2;
      v55[1] = 0LL;
      v55[0] = &CRectanglesShape::`vftable';
      v57 = 0LL;
      v55[2] = v56;
      v55[3] = v56;
      v55[4] = &v57;
      v34 = v19;
      CRectanglesShape::SetSingleRect((CRectanglesShape *)v55, &v34);
      CMILMatrix::CMILMatrix((CMILMatrix *)v47, (const struct D2D_MATRIX_3X2_F *)v4);
      *(_QWORD *)&v34.left = 0LL;
      v20 = CShape::CopyShape((CShape *)v55, (const struct CMILMatrix *)v47, (struct CShape **)&v34);
      v13 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          408LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentrybuilder.cpp",
          (const char *)(unsigned int)v20);
        CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v55);
        goto LABEL_23;
      }
      CShapePtr::~CShapePtr((CShapePtr *)&v35);
      top = v4->top;
      v22 = *(_QWORD *)&v34.left;
      v23 = *((_DWORD *)a2 + 4);
      *(FLOAT *)&v38 = v4->left;
      *(FLOAT *)&v40 = v4->right;
      left = v4[1].left;
      *((FLOAT *)&v38 + 1) = top;
      bottom = v4->bottom;
      *(FLOAT *)&v42 = left;
      *((FLOAT *)&v40 + 1) = bottom;
      HIDWORD(v42) = LODWORD(v4[1].top);
      v35 = *(_QWORD *)&v34.left;
      v36 = 1;
      v39 = 0;
      v41 = 0;
      v43 = 1065353216;
      CEdgeFlagsMap::AddEdgeFlags((__int64)v44, (FLOAT *)a2, v23, (FLOAT *)&v38, 0.000081380211);
      v37[24] |= 1u;
      *(_QWORD *)&v37[8] = v44;
      *(_QWORD *)v37 = v22;
      CRectanglesShape::~CRectanglesShape((CRectanglesShape *)v55);
    }
    goto LABEL_25;
  }
  CMILMatrix::CMILMatrix((CMILMatrix *)v46, (const struct D2D_MATRIX_3X2_F *)v4);
  v11 = *(CShape **)a2;
  *(_QWORD *)&v34.left = 0LL;
  v12 = CShape::CopyShape(v11, (const struct CMILMatrix *)v46, (struct CShape **)&v34);
  v13 = v12;
  if ( v12 >= 0 )
  {
    CShapePtr::~CShapePtr((CShapePtr *)&v35);
    v14 = (const struct CEdgeFlagsMap *)*((_QWORD *)a2 + 1);
    v15 = *(_QWORD *)&v34.left;
    v35 = *(_QWORD *)&v34.left;
    v36 = 1;
    if ( v14 )
    {
      CEdgeFlagsMap::Copy((CEdgeFlagsMap *)v44, v14, (const struct D2D_MATRIX_3X2_F *)v4);
    }
    v37[24] |= 1u;
    *(_QWORD *)&v37[8] = v44;
    *(_QWORD *)v37 = v15;
LABEL_25:
    v58 = v61;
    v59 = v61;
    v60 = &v62;
    v51 = 0LL;
    if ( a3 )
    {
      v26 = *(_QWORD *)&a3[2].r;
      if ( v26 )
      {
        v40 = *(_QWORD *)&matrix.m[1][0];
        v38 = *(_QWORD *)&matrix.m11;
        v42 = *(_QWORD *)&matrix.m[2][0];
        v39 = 0;
        v41 = 0;
        v43 = 1065353216;
        detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::resize(
          (__int64 *)&v58,
          v26);
        if ( *(_QWORD *)&a3[2].r )
        {
          v27 = 0LL;
          do
          {
            PrimitiveUVDesc::CopyTo(
              (PrimitiveUVDesc *)(*(_QWORD *)&a3[2].b + 56 * v27),
              (struct PrimitiveUVDesc *)&v58[56 * v27],
              (const struct Matrix3x3 *)&v38);
            v27 = (unsigned int)(v28 + 1);
          }
          while ( v27 < *(_QWORD *)&a3[2].r );
        }
        v29 = (__int64)v58;
        *(struct _D3DCOLORVALUE *)&v30.r = *(struct _D3DCOLORVALUE *)&a3->r;
        v49 = *(_QWORD *)&a3[1].r;
        v50 = *(_QWORD *)&a3[1].b;
        v48 = *(__int128 *)&v30.r;
        gsl::details::extent_type<-1>::extent_type<-1>(&v34, 0x6DB6DB6DB6DB6DB7LL * ((v59 - v58) >> 3));
        if ( *(_QWORD *)&v34.left == -1LL || !v29 && *(_QWORD *)&v34.left )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
          __debugbreak();
        }
        *(_QWORD *)&v51 = *(_QWORD *)&v34.left;
        a3 = (struct _D3DCOLORVALUE *)&v48;
        *((_QWORD *)&v51 + 1) = v29;
      }
    }
    v31 = CDrawListEntryBuilder::InsertWorker(this, (struct D2D_RECT_F *)v37, a3);
    v13 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        443LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentrybuilder.cpp",
        (const char *)(unsigned int)v31);
      detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::~vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>((__int64 *)&v58);
      CEdgeFlagsMap::~CEdgeFlagsMap(v44);
      goto LABEL_36;
    }
    detail::vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>::~vector_facade<PrimitiveUVDesc,detail::buffer_impl<PrimitiveUVDesc,4,1,detail::liberal_expansion_policy>>((__int64 *)&v58);
    CEdgeFlagsMap::~CEdgeFlagsMap(v44);
    CShapePtr::~CShapePtr((CShapePtr *)&v35);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    373LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\drawlistentrybuilder.cpp",
    (const char *)(unsigned int)v12);
LABEL_23:
  CEdgeFlagsMap::~CEdgeFlagsMap(v44);
LABEL_36:
  CShapePtr::~CShapePtr((CShapePtr *)&v35);
  return v13;
}
