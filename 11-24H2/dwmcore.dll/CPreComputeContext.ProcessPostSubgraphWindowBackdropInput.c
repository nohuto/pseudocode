/*
 * XREFs of ?ProcessPostSubgraphWindowBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??$Transform3DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??1CShapePtr@@QEAA@XZ
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?UnionUnsafe@?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreComputeContext::ProcessPostSubgraphWindowBackdropInput(
        CPreComputeContext *this,
        struct CVisual *a2)
{
  unsigned int v2; // r15d
  char v3; // r13
  __int64 v4; // rbx
  struct CVisual *v5; // rdi
  __m128 top_low; // xmm7
  float left; // xmm8_4
  float right; // xmm9_4
  __m128 bottom_low; // xmm10
  __int64 v10; // rsi
  char *v11; // rdx
  const struct CVisualTree *v12; // rsi
  _DWORD *v13; // r8
  CVisual *v14; // r14
  __int64 v15; // rax
  _BYTE *v16; // rdx
  __int64 k; // rcx
  __int64 **v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 (*v21)(void); // rax
  __int64 *v22; // r14
  __int64 TargetResource; // rax
  _LIST_ENTRY *v24; // rax
  CVisual **v25; // rdx
  CGeometry *v26; // rcx
  __int64 v28; // r8
  __int64 v29; // rax
  _BYTE *v30; // rdx
  __int64 i; // rcx
  _QWORD **v32; // rcx
  _QWORD *v33; // rcx
  _QWORD *j; // rax
  float v35; // xmm4_4
  FLOAT v36; // xmm5_4
  __m128 v37; // xmm1
  CPolygonShape *v38; // rsi
  __int64 (__fastcall *v39)(__int64, struct D2D_RECT_F *, __int64); // rax
  _OWORD *v40; // rcx
  unsigned __int64 v41; // r14
  __int64 v42; // rcx
  __int128 v43; // xmm3
  float v44; // xmm2_4
  __int128 v45; // xmm0
  float v46; // xmm1_4
  float v47; // xmm4_4
  float v48; // xmm1_4
  float v49; // xmm0_4
  signed __int32 TightBounds; // eax
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *v52; // r10
  _LIST_ENTRY *m; // rcx
  __int64 v54; // xmm1_8
  float v55; // xmm3_4
  float v56; // xmm2_4
  float v57; // xmm1_4
  float v58; // xmm0_4
  float v59; // xmm6_4
  float v60; // xmm4_4
  unsigned int v61; // eax
  struct CWindowBackgroundTreatment *v62; // rax
  __int64 v63; // r12
  float v64; // xmm1_4
  float y; // xmm0_4
  float x; // xmm2_4
  __int128 y_low; // xmm3
  unsigned __int64 v68; // rax
  float v69; // xmm4_4
  __int128 v70; // xmm5
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rax
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  struct Windows::Foundation::Numerics::float4x4 *v75; // r8
  bool v76; // al
  __m128 *TopByReference; // rax
  bool v78; // [rsp+38h] [rbp-D0h] BYREF
  __m128 v79; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v80; // [rsp+58h] [rbp-B0h]
  __int128 v81; // [rsp+68h] [rbp-A0h]
  __int128 v82; // [rsp+78h] [rbp-90h]
  int v83; // [rsp+88h] [rbp-80h]
  CPreComputeContext *v84; // [rsp+98h] [rbp-70h]
  struct CVisual *v85; // [rsp+A0h] [rbp-68h]
  __m128 v86[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v87; // [rsp+E8h] [rbp-20h]
  _BYTE v88[64]; // [rsp+F8h] [rbp-10h] BYREF
  int v89; // [rsp+138h] [rbp+30h]
  struct D2D_RECT_F v90; // [rsp+148h] [rbp+40h] BYREF
  CPolygonShape *v91[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v92; // [rsp+168h] [rbp+60h]
  struct tagRECT v93; // [rsp+170h] [rbp+68h] BYREF
  __int64 v94; // [rsp+180h] [rbp+78h]
  struct D2D_POINT_2F v95[2]; // [rsp+188h] [rbp+80h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = *((_QWORD *)this + 1);
  v5 = a2;
  v87 = 10666;
  v86[0] = (__m128)_xmm;
  v86[1] = (__m128)_xmm;
  v86[2] = (__m128)_xmm;
  v85 = a2;
  v84 = this;
  v86[3] = *(__m128 *)&_xmm.r;
  v90 = (struct D2D_RECT_F)_xmm;
  if ( !a2 )
  {
    return 0LL;
  }
  top_low = (__m128)LODWORD(v90.top);
  left = v90.left;
  right = v90.right;
  bottom_low = (__m128)LODWORD(v90.bottom);
  while ( (**((_DWORD **)v5 + 29) & 0x400000) == 0 )
  {
    v10 = *(_QWORD *)(v4 - 24);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 184LL))(v10) )
    {
      v28 = *((_QWORD *)v5 + 29);
      if ( *(int *)v28 < 0 )
      {
        v29 = *(unsigned int *)(v28 + 4);
        v30 = (_BYTE *)(v28 + 8);
        for ( i = 0LL; (unsigned int)i < (unsigned int)v29; ++v30 )
        {
          if ( *v30 == 1 )
          {
            break;
          }
          i = (unsigned int)(i + 1);
        }
        v32 = (unsigned int)i >= (unsigned int)v29 ? 0LL : (_QWORD **)(v29 + 15 + v28 + 8 * i - (((_BYTE)v29 + 15) & 7));
        v33 = *v32;
        if ( v33 )
        {
          for ( j = (_QWORD *)*v33; j != v33; j = (_QWORD *)*j )
          {
            v11 = (char *)(j - 44);
            if ( j[4] == v10 )
            {
              goto LABEL_6;
            }
          }
        }
      }
      goto LABEL_24;
    }
    v11 = (char *)v5 + 328;
LABEL_6:
    if ( !v11 )
    {
      goto LABEL_24;
    }
    v12 = *(const struct CVisualTree **)(v4 - 24);
    if ( v5 == *((struct CVisual **)v12 + 9) )
    {
      goto LABEL_24;
    }
    v13 = (_DWORD *)*((_QWORD *)v5 + 29);
    v14 = 0LL;
    if ( (*v13 & 0x2000000) != 0 )
    {
      v15 = (unsigned int)v13[1];
      v16 = v13 + 2;
      for ( k = 0LL; (unsigned int)k < (unsigned int)v15; ++v16 )
      {
        if ( *v16 == 7 )
        {
          break;
        }
        k = (unsigned int)(k + 1);
      }
      v18 = (unsigned int)k >= (unsigned int)v15
          ? 0LL
          : (__int64 **)((char *)v13 + v15 + 8 * k - (((_BYTE)v15 + 15) & 7) + 15);
      v19 = *v18;
      if ( v19 )
      {
        v20 = *v19;
        v21 = *(__int64 (**)(void))(*(_QWORD *)*v19 + 184LL);
        if ( (char *)v21 == (char *)CVisualReferenceController::GetVisualNoRef )
        {
          v22 = (__int64 *)(v20 + 80);
          if ( !wil::operator!=<CDesktopTree,wil::err_returncode_policy>((_QWORD *)(v20 + 80)) )
          {
            v14 = 0LL;
            goto LABEL_18;
          }
          TargetResource = CWeakReference<CVisual>::GetTargetResource(*v22);
        }
        else
        {
          TargetResource = v21();
        }
        v14 = (CVisual *)TargetResource;
      }
    }
LABEL_18:
    if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v12 + 184LL))(v12) )
    {
      v24 = (_LIST_ENTRY *)((char *)v5 + 328);
LABEL_20:
      if ( v24 && BYTE4(v24->Blink) && v14 )
      {
        CVisual::FindTreeData(v14, v12);
        left = *(float *)&_xmm;
        v3 = 1;
        bottom_low = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255);
        LODWORD(right) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
        top_low = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85);
        v90 = (struct D2D_RECT_F)_xmm;
        goto LABEL_32;
      }
    }
    else
    {
      TreeDataListHead = CVisual::GetTreeDataListHead(v5);
      v52 = TreeDataListHead;
      if ( TreeDataListHead )
      {
        for ( m = TreeDataListHead->Flink; m != v52; m = m->Flink )
        {
          v24 = m - 22;
          if ( (const struct CVisualTree *)m[2].Flink == v12 )
          {
            goto LABEL_20;
          }
        }
      }
    }
    (*(void (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v12 + 184LL))(v12);
LABEL_24:
    v25 = *(CVisual ***)(v4 - 24);
    v78 = 0;
    v83 = 0;
    v89 = 0;
    CVisual::CalcTransform(v5, v25, 0LL, &v78, (struct CMILMatrix *)&v79, (struct CMILMatrix *)v88);
    if ( !v3 )
    {
      CMILMatrix::Multiply(v86, &v79, (struct CMILMatrix *)v86);
    }
    if ( (left > -3.4028235e38 || right < 3.4028235e38)
      && (top_low.m128_f32[0] > -3.4028235e38 || bottom_low.m128_f32[0] < 3.4028235e38) )
    {
      if ( (char)(4 * v83) >> 6 != 1 )
      {
        if ( (char)(4 * v83) >> 6 < 0
          || CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v79)
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(v79.m128_f32[0] - 1.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)&v80 + 1) - 1.0) & _xmm) < 0.000081380211 )
        {
          left = left + *(float *)&v82;
          top_low.m128_f32[0] = top_low.m128_f32[0] + *((float *)&v82 + 1);
          right = right + *(float *)&v82;
          bottom_low.m128_f32[0] = bottom_low.m128_f32[0] + *((float *)&v82 + 1);
          v90.left = left;
          LODWORD(v90.top) = top_low.m128_i32[0];
          v90.right = right;
          LODWORD(v90.bottom) = bottom_low.m128_i32[0];
          goto LABEL_31;
        }
        LOBYTE(v83) = v83 & 0xCF | 0x10;
      }
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>((__int64)&v79) )
      {
        v35 = (float)(v79.m128_f32[0] * left) + *(float *)&v82;
        right = (float)(right * v79.m128_f32[0]) + *(float *)&v82;
        bottom_low.m128_f32[0] = (float)(bottom_low.m128_f32[0] * *((float *)&v80 + 1)) + *((float *)&v82 + 1);
        v90.left = v35;
        left = v35;
        top_low.m128_f32[0] = (float)(top_low.m128_f32[0] * *((float *)&v80 + 1)) + *((float *)&v82 + 1);
        v90.right = right;
        v36 = right;
        LODWORD(v90.bottom) = bottom_low.m128_i32[0];
        v37 = bottom_low;
        LODWORD(v90.top) = top_low.m128_i32[0];
        if ( v79.m128_f32[0] <= 0.0 || *((float *)&v80 + 1) <= 0.0 )
        {
          if ( v35 > right )
          {
            v90.right = v35;
            right = v35;
            v90.left = v36;
            left = v36;
          }
          if ( top_low.m128_f32[0] > bottom_low.m128_f32[0] )
          {
            LODWORD(v90.bottom) = top_low.m128_i32[0];
            bottom_low = top_low;
            top_low = v37;
            LODWORD(v90.top) = v37.m128_i32[0];
          }
        }
      }
      else
      {
        CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)&v79, &v90, v95);
        x = v95[0].x;
        v68 = 1LL;
        y_low = LODWORD(v95[0].y);
        v69 = v95[0].x;
        v90.left = v95[0].x;
        v70 = LODWORD(v95[0].y);
        v90.top = v95[0].y;
        *(struct D2D_POINT_2F *)&v90.right = v95[0];
        do
        {
          v64 = v95[v68].x;
          y = v95[v68].y;
          x = fminf(x, v64);
          *(float *)&y_low = fminf(*(float *)&y_low, y);
          ++v68;
          v69 = fmaxf(v69, v64);
          *(float *)&v70 = fmaxf(*(float *)&v70, y);
          v90.left = x;
          left = x;
          LODWORD(v90.top) = y_low;
          top_low = (__m128)y_low;
          v90.right = v69;
          right = v69;
          LODWORD(v90.bottom) = v70;
          bottom_low = (__m128)v70;
        }
        while ( v68 < 4 );
      }
    }
LABEL_31:
    v26 = (CGeometry *)*((_QWORD *)v5 + 31);
    if ( v26 )
    {
      v91[0] = 0LL;
      LOBYTE(v91[1]) = 0;
      if ( (int)CGeometry::GetShapeData(v26, (const struct D2D_SIZE_F *)v5 + 18, v91) >= 0 )
      {
        v38 = v91[0];
        *(_OWORD *)&v95[0].x = 0LL;
        if ( v91[0] )
        {
          v39 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v91[0] + 48LL);
          if ( v39 == CRectanglesShape::GetTightBounds )
          {
            v40 = (_OWORD *)*((_QWORD *)v91[0] + 2);
            if ( *((_OWORD **)v91[0] + 3) != v40 )
            {
              v41 = 1LL;
              *(_OWORD *)&v95[0].x = *v40;
              v42 = *((_QWORD *)v91[0] + 2);
              if ( (unsigned __int64)((*((_QWORD *)v91[0] + 3) - v42) >> 4) > 1 )
              {
                v63 = 16LL;
                do
                {
                  TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
                    (float *)v95,
                    (float *)(v42 + v63));
                  v42 = *((_QWORD *)v38 + 2);
                  v63 += 16LL;
                  ++v41;
                }
                while ( v41 < (*((_QWORD *)v38 + 3) - v42) >> 4 );
              }
LABEL_56:
              if ( !CMILMatrix::IsIdentity<0>((__int64)v88) )
              {
                CMILMatrix::Transform2DBoundsHelper<0>((__int64)v88, (const struct D2D_RECT_F *)v95, (float *)v95);
              }
            }
LABEL_58:
            v43 = LODWORD(v95[1].y);
            v44 = v95[1].x;
            v45 = LODWORD(v95[0].y);
            v46 = v95[0].x;
LABEL_59:
            if ( v46 > left )
            {
              v90.left = v46;
              left = v46;
            }
            v47 = top_low.m128_f32[0];
            if ( *(float *)&v45 > top_low.m128_f32[0] )
            {
              LODWORD(v90.top) = v45;
              top_low = (__m128)v45;
              v47 = *(float *)&v45;
            }
            v48 = right;
            if ( right > v44 )
            {
              v90.right = v44;
              right = v44;
              v48 = v44;
            }
            v49 = bottom_low.m128_f32[0];
            if ( bottom_low.m128_f32[0] > *(float *)&v43 )
            {
              LODWORD(v90.bottom) = v43;
              bottom_low = (__m128)v43;
              v49 = *(float *)&v43;
            }
            if ( v48 <= left || v49 <= v47 )
            {
              top_low = 0LL;
              v90.bottom = 0.0;
              v90.top = 0.0;
              bottom_low = 0LL;
              v90.right = 0.0;
              right = 0.0;
              v90.left = 0.0;
              left = 0.0;
            }
          }
          else
          {
            if ( v39 == CRegionShape::GetTightBounds )
            {
              v93 = 0LL;
              if ( FastRegion::CRegion::GetBoundingRect((LONG **)v91[0] + 2, &v93) )
              {
                v95[0].x = (float)v93.left;
                v95[0].y = (float)v93.top;
                v95[1].x = (float)v93.right;
                v95[1].y = (float)v93.bottom;
                goto LABEL_56;
              }
              v43 = 0LL;
              v44 = 0.0;
              v45 = 0LL;
              v46 = 0.0;
              goto LABEL_59;
            }
            if ( (char *)v39 == (char *)CRoundedRectangleShape::GetTightBounds )
            {
              TightBounds = CRoundedRectangleShape::GetTightBounds(v91[0], (struct D2D_RECT_F *)v95, (CMILMatrix *)v88);
            }
            else
            {
              TightBounds = v39((__int64)v91[0], (struct D2D_RECT_F *)v95, (__int64)v88);
            }
            if ( TightBounds >= 0 )
            {
              goto LABEL_58;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x140u, 0LL);
          }
        }
      }
      CShapePtr::~CShapePtr(v91);
    }
LABEL_32:
    v5 = (struct CVisual *)*((_QWORD *)v5 + 11);
    if ( !v5 )
    {
      return 0LL;
    }
  }
  if ( !v3 )
  {
    goto LABEL_97;
  }
  WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal(v5);
  v72 = *((_OWORD *)WindowBackgroundTreatmentInternal + 11);
  v79 = *((__m128 *)WindowBackgroundTreatmentInternal + 10);
  v73 = *((_OWORD *)WindowBackgroundTreatmentInternal + 12);
  v80 = v72;
  v74 = *((_OWORD *)WindowBackgroundTreatmentInternal + 13);
  LODWORD(WindowBackgroundTreatmentInternal) = *((_DWORD *)WindowBackgroundTreatmentInternal + 56);
  v81 = v73;
  v82 = v74;
  v83 = (int)WindowBackgroundTreatmentInternal;
  v76 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v79, &v79, v75);
  LOWORD(v83) = v83 & 0xC003;
  if ( v76 )
  {
    TopByReference = (__m128 *)CMatrixStack::GetTopByReference((CMatrixStack *)(*(_QWORD *)v84 + 272LL));
    CMILMatrix::Multiply(TopByReference, &v79, (struct CMILMatrix *)v86);
LABEL_97:
    v92 = 0LL;
    v54 = *((_QWORD *)v85 + 24);
    v93 = (struct tagRECT)*((_OWORD *)v85 + 11);
    v94 = v54;
    *(_OWORD *)v91 = 0LL;
    CMILMatrix::Transform3DBoundsHelper<0>((__int64)v86, (float *)&v93.left, (float *)v91);
    if ( (left > -3.4028235e38 || right < 3.4028235e38)
      && (top_low.m128_f32[0] > -3.4028235e38 || bottom_low.m128_f32[0] < 3.4028235e38) )
    {
      v55 = *(float *)v91;
      if ( left > *(float *)v91 )
      {
        v55 = left;
        *(float *)v91 = left;
      }
      v56 = *((float *)v91 + 1);
      if ( top_low.m128_f32[0] > *((float *)v91 + 1) )
      {
        HIDWORD(v91[0]) = top_low.m128_i32[0];
        v56 = top_low.m128_f32[0];
      }
      v57 = *(float *)&v91[1];
      if ( *(float *)&v91[1] > right )
      {
        v57 = right;
        *(float *)&v91[1] = right;
      }
      v58 = *((float *)&v91[1] + 1);
      if ( *((float *)&v91[1] + 1) > bottom_low.m128_f32[0] )
      {
        v58 = bottom_low.m128_f32[0];
        HIDWORD(v91[1]) = bottom_low.m128_i32[0];
      }
      v59 = *((float *)&v92 + 1);
      v61 = 0;
      v60 = *(float *)&v92;
      LOBYTE(v61) = *((float *)&v92 + 1) <= *(float *)&v92;
      if ( v57 <= v55 )
      {
        ++v61;
      }
      if ( v58 <= v56 )
      {
        ++v61;
      }
      if ( v61 > 1 )
      {
        v60 = 0.0;
        v59 = 0.0;
        v58 = 0.0;
        v92 = 0LL;
        v57 = 0.0;
        v56 = 0.0;
        v55 = 0.0;
        v91[1] = 0LL;
        v91[0] = 0LL;
      }
    }
    else
    {
      v59 = *((float *)&v92 + 1);
      v60 = *(float *)&v92;
      v58 = *((float *)&v91[1] + 1);
      v57 = *(float *)&v91[1];
      v56 = *((float *)v91 + 1);
      v55 = *(float *)v91;
    }
    if ( v59 <= v60 )
    {
      v2 = 1;
    }
    if ( v57 <= v55 )
    {
      ++v2;
    }
    if ( v58 <= v56 )
    {
      ++v2;
    }
    if ( v2 <= 1
      && (v55 > -3.4028235e38 || v57 < 3.4028235e38)
      && (v56 > -3.4028235e38 || v58 < 3.4028235e38)
      && (v60 > -3.4028235e38 || v59 < 3.4028235e38)
      && (float)(v57 - v55) >= 0.99999988
      && (float)(v58 - v56) >= 0.99999988 )
    {
      v62 = CVisual::GetWindowBackgroundTreatmentInternal(v5);
      TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::UnionUnsafe(
        (float *)v62 + 22,
        (float *)v91);
    }
  }
  return 0LL;
}
