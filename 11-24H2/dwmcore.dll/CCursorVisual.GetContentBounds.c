/*
 * XREFs of ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBUMoveRectHint_@@@?$vector@UMoveRectHint_@@V?$allocator@UMoveRectHint_@@@std@@@std@@AEAAPEAUMoveRectHint_@@QEAU2@AEBU2@@Z
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?Contains@@YA_NAEBUD2D_RECT_F@@AEBUD2D_POINT_2F@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetContentBounds@CVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     roundf_0
 */

__int64 __fastcall CCursorVisual::GetContentBounds(CVisual *this, float *a2, double a3)
{
  int ContentBounds; // eax
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __m128i v10; // xmm0
  float v11; // xmm3_4
  const struct tagRECT *v12; // rax
  const struct CVisualTree *DesktopTree; // rax
  __int64 v14; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v15; // r8
  __int64 v16; // r14
  float v17; // xmm6_4
  __int64 v18; // rcx
  int (__fastcall ****v19)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ****v20)(_QWORD, GUID *, __int64 *); // r12
  int (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  float v25; // xmm0_4
  float v26; // xmm3_4
  const struct tagRECT *v27; // rax
  LONG v28; // xmm1_4
  const struct tagRECT *v29; // rax
  unsigned int *v30; // r14
  unsigned int *i; // rbx
  const struct tagRECT *v32; // rax
  __int64 j; // r9
  char RootTransform; // bl
  int v35; // edx
  FastRegion::Internal::CRgnData *v36; // rcx
  LONG v37; // xmm1_4
  __m128i v38; // xmm0
  __m128i v39; // xmm2
  __int64 v40; // rdx
  __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  float v42; // [rsp+38h] [rbp-C8h]
  float v43; // [rsp+3Ch] [rbp-C4h]
  struct D2D_RECT_F v44; // [rsp+40h] [rbp-C0h] BYREF
  char v45[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v46; // [rsp+58h] [rbp-A8h]
  int *v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  int v49; // [rsp+70h] [rbp-90h]
  int v50; // [rsp+90h] [rbp-70h]
  _BYTE v51[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v52; // [rsp+E0h] [rbp-20h]
  struct tagRECT v53; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+100h] [rbp+0h]
  int *v55; // [rsp+110h] [rbp+10h] BYREF
  int v56; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  ContentBounds = CVisual::GetContentBounds(this, (__int64)a2);
  v6 = ContentBounds;
  if ( ContentBounds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      160LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
      (const char *)(unsigned int)ContentBounds);
    return v6;
  }
  v8 = *((_QWORD *)this + 92);
  if ( v8 != *((_QWORD *)this + 93) )
  {
    *((_QWORD *)this + 93) = v8;
  }
  v9 = *((_QWORD *)this + 89);
  if ( v9 )
  {
    v56 = 0;
    v55 = &v56;
    if ( *(_QWORD *)(v9 + 184) )
    {
      v10 = _mm_loadu_si128((const __m128i *)(v9 + 136));
      *(_QWORD *)&a3 = *(unsigned int *)(v9 + 220);
      v11 = *(float *)(v9 + 224);
      *(float *)&v41 = *(float *)v10.m128i_i32 + *(float *)&a3;
      v42 = *(float *)&v10.m128i_i32[2] + *(float *)&a3;
      *((float *)&v41 + 1) = *(float *)&v10.m128i_i32[1] + v11;
      v43 = *(float *)&v10.m128i_i32[3] + v11;
      v12 = (const struct tagRECT *)PixelAlign(&v53.left, (unsigned int *)&v41, a3);
      CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)&v55, v12);
      if ( *(_BYTE *)(*((_QWORD *)this + 89) + 120LL) )
      {
        v50 = 0;
        v44 = 0LL;
        DesktopTree = CVisual::GetDesktopTree(this);
        if ( (int)CVisual::EnsureWorldTransform(this, DesktopTree, (struct CMILMatrix *)v45, 0LL, 0LL) < 0
          || !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v45)
          || !CMILMatrix::Invert((CMILMatrix *)v45, v14, v15) )
        {
          *(_OWORD *)a2 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
LABEL_23:
          FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v55);
          return 0LL;
        }
        v16 = *((_QWORD *)this + 89);
        v17 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        v18 = *(_QWORD *)(*((_QWORD *)this + 3) + 656LL);
        v19 = *(int (__fastcall *****)(_QWORD, GUID *, __int64 *))(v18 + 24);
        v20 = *(int (__fastcall *****)(_QWORD, GUID *, __int64 *))(v18 + 32);
        while ( v19 != v20 )
        {
          v21 = *v19;
          v41 = 0LL;
          if ( (**v21)(v21, &GUID_8ddf9ce7_e3f9_4bcf_983c_9c1b1b407c97, &v41) >= 0 )
          {
            v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 256LL))(v41);
            v53 = *(struct tagRECT *)CMonitorTransform::GetTreeBounds(v22, v23, v24);
            CMILMatrix::Transform2DBoundsHelper<1>((__int64)v45, (const struct D2D_RECT_F *)&v53, (float *)&v53.left);
            if ( Contains((const struct D2D_RECT_F *)&v53, (const struct D2D_POINT_2F *)(v16 + 220)) )
            {
              TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
                &v44.left,
                (float *)&v53.left);
              v17 = fmaxf(*(float *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v41 + 256LL))(v41) + 4), v17);
            }
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v41);
          ++v19;
        }
        if ( !IsEmpty(&v44) )
        {
          v25 = roundf_0(v17 * 3.0);
          v26 = *(float *)(v16 + 224);
          *(_QWORD *)&a3 = LODWORD(v26);
          v53.left = LODWORD(v44.left);
          *(float *)&a3 = v26 - v25;
          v53.right = LODWORD(v44.right);
          *(float *)&v53.top = v26 - v25;
          *(float *)&v53.bottom = v26 + v25;
          v27 = (const struct tagRECT *)PixelAlign((int *)&v41, (unsigned int *)&v53, a3);
          CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)&v55, v27);
          *(float *)&v28 = *(float *)(v16 + 220) + v25;
          *(float *)&v53.left = *(float *)(v16 + 220) - v25;
          v53.top = LODWORD(v44.top);
          v53.bottom = LODWORD(v44.bottom);
          v53.right = v28;
          v29 = (const struct tagRECT *)PixelAlign((int *)&v44, (unsigned int *)&v53, a3);
          CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)&v55, v29);
        }
      }
    }
    v30 = *(unsigned int **)(*((_QWORD *)this + 89) + 264LL);
    for ( i = *(unsigned int **)v30; i != v30; i = *(unsigned int **)i )
    {
      v32 = (const struct tagRECT *)PixelAlign(&v53.left, i + 9, a3);
      CRegion::AddRectangle((const struct FastRegion::Internal::CRgnData **)&v55, v32);
    }
    if ( *v55 )
    {
      v53 = 0LL;
      FastRegion::CRegion::GetBoundingRect(&v55, &v53);
      for ( j = 0LL; j < 16; j += 4LL )
      {
        *(float *)((char *)&v44.left + j) = (float)*(int *)((char *)&v53.left + j);
      }
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a2, &v44.left);
      v52 = 0;
      RootTransform = CVisual::GetRootTransform(this, (struct CMILMatrix *)v51, 1, 0LL);
      FastRegion::CRegion::BeginIterator(&v55, (__int64)v45);
      while ( (unsigned __int64)v47 < v46 )
      {
        v35 = v47[2];
        v36 = (FastRegion::Internal::CRgnData *)(2 * v49);
        *(float *)&v37 = (float)*v47;
        v38 = _mm_cvtsi32_si128(*(_DWORD *)(v48 + 4LL * (_QWORD)v36));
        v39 = _mm_cvtsi32_si128(*(_DWORD *)(v48 + 4LL * (_QWORD)v36 + 4));
        v54 = 0LL;
        v53.top = v37;
        v53.left = _mm_cvtepi32_ps(v38).m128_u32[0];
        v53.right = _mm_cvtepi32_ps(v39).m128_u32[0];
        *(float *)&v53.bottom = (float)v35;
        if ( RootTransform )
        {
          CMILMatrix::Transform3DBoundsHelper<0>((__int64)v51, (float *)&v53.left, (float *)&v53.left);
        }
        v40 = *((_QWORD *)this + 93);
        if ( v40 == *((_QWORD *)this + 94) )
        {
          std::vector<MoveRectHint_>::_Emplace_reallocate<MoveRectHint_ const &>(
            (__int64)this + 736,
            (_BYTE *)v40,
            (__int64)&v53);
        }
        else
        {
          *(struct tagRECT *)v40 = v53;
          *(_QWORD *)(v40 + 16) = v54;
          *((_QWORD *)this + 93) += 24LL;
        }
        FastRegion::Internal::CRgnData::StepIterator(v36, (struct FastRegion::CRegion::Iterator *)v45);
      }
    }
    goto LABEL_23;
  }
  return 0LL;
}
