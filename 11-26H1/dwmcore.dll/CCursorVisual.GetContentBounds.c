/*
 * XREFs of ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@AEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@QEAAAEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV2@@Z
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddRectangle@CRegion@@QEAAXAEBUtagRECT@@@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?Contains@@YA_NAEBUD2D_RECT_F@@AEBUD2D_POINT_2F@@@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetContentBounds@CVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?GetSnappedShapeRect@CCursorState@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetTreeBounds@CMonitorTransform@@QEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?HasVisibleShape@CCursorState@@QEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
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
  CCursorState *v9; // rcx
  __int64 v10; // rcx
  unsigned int *SnappedShapeRect; // rax
  const struct tagRECT *v12; // rax
  int v13; // eax
  const struct CVisualTree *DesktopTree; // rax
  __int64 v15; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v16; // r8
  __int64 v17; // r12
  __int64 v18; // xmm6_8
  __int64 v19; // rdi
  int (__fastcall ****v20)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall ****v21)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  float v25; // xmm0_4
  float v26; // xmm2_4
  const struct tagRECT *v27; // rax
  LONG v28; // xmm6_4
  const struct tagRECT *v29; // rax
  unsigned int *v30; // rdi
  unsigned int *i; // rbx
  const struct tagRECT *v32; // rax
  int v33; // eax
  __int64 j; // r9
  char RootTransform; // bl
  int v36; // edx
  __int64 v37; // rcx
  __m128i v38; // xmm0
  __m128i v39; // xmm1
  FastRegion::Internal::CRgnData *v40; // rcx
  int v41; // [rsp+20h] [rbp-E0h]
  struct D2D_RECT_F v42; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v43[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v44[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v45; // [rsp+58h] [rbp-A8h]
  int *v46; // [rsp+60h] [rbp-A0h]
  __int64 v47; // [rsp+68h] [rbp-98h]
  int v48; // [rsp+70h] [rbp-90h]
  int v49; // [rsp+90h] [rbp-70h]
  _BYTE v50[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+E0h] [rbp-20h]
  struct tagRECT v52; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v53; // [rsp+100h] [rbp+0h]
  int *v54; // [rsp+110h] [rbp+10h] BYREF
  int v55; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  ContentBounds = CVisual::GetContentBounds(this, (__int64)a2);
  v6 = ContentBounds;
  if ( ContentBounds < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      157LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\global\\cursorvisual.cpp",
      (const char *)(unsigned int)ContentBounds);
    return v6;
  }
  v8 = *((_QWORD *)this + 91);
  if ( v8 != *((_QWORD *)this + 92) )
  {
    *((_QWORD *)this + 92) = v8;
  }
  v9 = (CCursorState *)*((_QWORD *)this + 88);
  if ( v9 )
  {
    v55 = 0;
    v54 = &v55;
    if ( CCursorState::HasVisibleShape(v9) )
    {
      SnappedShapeRect = (unsigned int *)CCursorState::GetSnappedShapeRect(v10, (__int64)&v52);
      v12 = (const struct tagRECT *)PixelAlign((int *)&v42, SnappedShapeRect, a3);
      v13 = CRegion::TryAddRectangle((FastRegion::CRegion **)&v54, v12);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          458LL,
          (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
          (const char *)(unsigned int)v13,
          v41);
      }
      if ( *(_BYTE *)(*((_QWORD *)this + 88) + 120LL) )
      {
        v49 = 0;
        v42 = 0LL;
        DesktopTree = CVisual::GetDesktopTree(this);
        if ( (int)CVisual::GetWorldTransform(this, DesktopTree, (struct CMILMatrix *)v44, 0LL, 0LL) < 0
          || !CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)v44)
          || !CMILMatrix::Invert((CMILMatrix *)v44, v15, v16) )
        {
          *(_OWORD *)a2 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
LABEL_27:
          FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v54);
          return 0LL;
        }
        v17 = *((_QWORD *)this + 88);
        v18 = LODWORD(FLOAT_1_0);
        v19 = *(_QWORD *)(*((_QWORD *)this + 3) + 656LL);
        v20 = *(int (__fastcall *****)(_QWORD, GUID *, __int64 *))(v19 + 24);
        v21 = *(int (__fastcall *****)(_QWORD, GUID *, __int64 *))(v19 + 32);
        while ( v20 != v21 )
        {
          v22 = *v20;
          v43[0] = 0LL;
          if ( (**v22)(v22, &GUID_8ddf9ce7_e3f9_4bcf_983c_9c1b1b407c97, v43) >= 0 )
          {
            v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43[0] + 256LL))(v43[0]);
            v52 = *(struct tagRECT *)CMonitorTransform::GetTreeBounds(v23);
            CMILMatrix::Transform2DBoundsHelper<1>((__int64)v44, (const struct D2D_RECT_F *)&v52, (float *)&v52.left);
            if ( Contains((const struct D2D_RECT_F *)&v52, (const struct D2D_POINT_2F *)(v17 + 220)) )
            {
              TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
                &v42.left,
                (float *)&v52.left);
              v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v43[0] + 256LL))(v43[0]);
              if ( *(float *)(v24 + 4) > *(float *)&v18 )
              {
                v18 = *(unsigned int *)(v24 + 4);
              }
            }
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v43);
          ++v20;
        }
        if ( !IsEmpty(&v42) )
        {
          v25 = roundf_0(*(float *)&v18 * 3.0);
          v26 = *(float *)(v17 + 224);
          v52.left = LODWORD(v42.left);
          v52.right = LODWORD(v42.right);
          *(float *)&v52.top = v26 - v25;
          HIDWORD(a3) = HIDWORD(v18);
          *(float *)&v52.bottom = v25 + *(float *)(v17 + 224);
          *(float *)&a3 = *(float *)&v52.bottom;
          v27 = (const struct tagRECT *)PixelAlign((int *)v43, (unsigned int *)&v52, a3);
          CRegion::AddRectangle((FastRegion::CRegion **)&v54, v27);
          *(float *)&v28 = v25 + *(float *)(v17 + 220);
          *(float *)&v52.left = *(float *)(v17 + 220) - v25;
          v52.top = LODWORD(v42.top);
          v52.bottom = LODWORD(v42.bottom);
          v52.right = v28;
          v29 = (const struct tagRECT *)PixelAlign((int *)&v42, (unsigned int *)&v52, a3);
          CRegion::AddRectangle((FastRegion::CRegion **)&v54, v29);
        }
      }
    }
    v30 = *(unsigned int **)(*((_QWORD *)this + 88) + 264LL);
    for ( i = *(unsigned int **)v30; i != v30; i = *(unsigned int **)i )
    {
      v32 = (const struct tagRECT *)PixelAlign(&v52.left, i + 9, a3);
      v33 = CRegion::TryAddRectangle((FastRegion::CRegion **)&v54, v32);
      if ( v33 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          458LL,
          (__int64)"onecoreuap\\windows\\DWM\\common\\shared\\Region.h",
          (const char *)(unsigned int)v33,
          v41);
      }
    }
    if ( *v54 )
    {
      v52 = 0LL;
      FastRegion::CRegion::GetBoundingRect(&v54, &v52);
      for ( j = 0LL; j < 16; j += 4LL )
      {
        *(float *)((char *)&v42.left + j) = (float)*(int *)((char *)&v52.left + j);
      }
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a2, &v42.left);
      v51 = 0;
      RootTransform = CVisual::GetRootTransform(this, (struct CMILMatrix *)v50, 1, 0);
      FastRegion::CRegion::BeginIterator(&v54, (__int64)v44);
      while ( (unsigned __int64)v46 < v45 )
      {
        v36 = v46[2];
        v37 = 2 * v48;
        v38 = _mm_cvtsi32_si128(*(_DWORD *)(v47 + 4 * v37));
        v39 = _mm_cvtsi32_si128(*(_DWORD *)(v47 + 4 * v37 + 4));
        *(float *)&v52.top = (float)*v46;
        v53 = 0LL;
        v52.left = _mm_cvtepi32_ps(v38).m128_u32[0];
        v52.right = _mm_cvtepi32_ps(v39).m128_u32[0];
        *(float *)&v52.bottom = (float)v36;
        if ( RootTransform )
        {
          CMILMatrix::Transform3DBoundsHelper<0>((__int64)v50, (float *)&v52.left, (float *)&v52.left);
        }
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::emplace_back<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded> &>(
          (__int64)this + 728,
          (__int64)&v52);
        FastRegion::Internal::CRgnData::StepIterator(v40, (struct FastRegion::CRegion::Iterator *)v44);
      }
    }
    goto LABEL_27;
  }
  return 0LL;
}
