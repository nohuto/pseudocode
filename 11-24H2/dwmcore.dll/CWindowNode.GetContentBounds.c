/*
 * XREFs of ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??1CShapePtr@@QEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetBounds@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CShapeTree@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetEffectiveBounds@CWindowNode@@AEBAJPEBVCShape@@PEAV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 *     ?GetFlipExSurfaceClipShape@CWindowNode@@AEBA?AVCShapePtr@@XZ
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowNode::GetContentBounds(CWindowNode *this, __int64 a2, double a3)
{
  FLOAT top; // r12d
  DWORD EffectiveBounds; // esi
  __int64 v7; // rcx
  struct D2D_SIZE_F *v8; // rdx
  __int64 (__fastcall *v9)(__int64, struct D2D_SIZE_F *, __int64); // rax
  signed __int32 Bounds; // eax
  bool (__fastcall *v11)(CWindowNode *); // rax
  bool v12; // zf
  __int64 v13; // rax
  __int128 v14; // xmm0
  CGeometry *v15; // rcx
  signed __int32 ShapeData; // eax
  DWORD v17; // r14d
  _QWORD *v18; // rbx
  CPolygonShape *(__fastcall *v19)(CPolygonShape *, char); // rax
  void *v20; // rbx
  CPolygonBuilder *v21; // rcx
  void (*v22)(void); // rax
  CRectanglesShape *v24; // r14
  __int64 v25; // rdx
  signed __int32 v26; // ebx
  CRectanglesShape *v27; // rbx
  char v28; // r14
  _QWORD *v29; // rsi
  CPolygonShape *(__fastcall *v30)(CPolygonShape *, char); // rax
  signed __int32 v31; // r15d
  __int64 (__fastcall *v32)(__int64, struct D2D_RECT_F *, __int64); // rax
  struct D2D_RECT_F *v33; // rcx
  int v34; // r15d
  __m128 v35; // xmm0
  __int64 v36; // rcx
  float bottom; // xmm2_4
  float right; // xmm3_4
  float left; // xmm1_4
  float v40; // xmm4_4
  CPolygonShape *(__fastcall *v41)(CPolygonShape *, char); // rax
  BOOL v42; // eax
  signed __int32 v43; // eax
  FLOAT v44; // eax
  int v45; // r13d
  LONG **v46; // r14
  __int64 v47; // r15
  LONG *v48; // rax
  __int64 (__fastcall *v49)(__int64, struct D2D_RECT_F *, __int64); // rax
  int v50; // eax
  int v51; // edx
  int v52; // ecx
  float v53; // xmm5_4
  float v54; // xmm0_4
  float v55; // xmm1_4
  float v56; // xmm2_4
  float v57; // xmm4_4
  float v58; // xmm3_4
  BOOL v59; // ecx
  BOOL v60; // eax
  HANDLE ProcessHeap; // rax
  __int64 v62; // rax
  int v63; // edx
  int *v64; // rcx
  __m128 v65; // xmm1
  float v66; // xmm4_4
  float v67; // xmm3_4
  BOOL v68; // ecx
  BOOL v69; // eax
  unsigned int v70; // eax
  signed __int32 v71; // eax
  __int64 *Flip; // rax
  signed __int32 v73; // eax
  DWORD v74; // r12d
  __int64 v75; // r11
  __int64 v76; // r11
  __int64 v77; // r10
  CPolygonShape *v78[2]; // [rsp+30h] [rbp-99h] BYREF
  struct D2D_RECT_F v79; // [rsp+40h] [rbp-89h] BYREF
  struct tagRECT v80; // [rsp+50h] [rbp-79h] BYREF
  __int128 v81; // [rsp+60h] [rbp-69h] BYREF
  __int128 v82; // [rsp+70h] [rbp-59h] BYREF
  void **v83; // [rsp+80h] [rbp-49h] BYREF
  CPolygonBuilder *v84; // [rsp+88h] [rbp-41h]
  LPVOID lpMem; // [rsp+90h] [rbp-39h]
  _DWORD v86[16]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v87; // [rsp+D8h] [rbp+Fh]

  top = 0.0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
  EffectiveBounds = 0;
  v7 = *((_QWORD *)this + 32);
  if ( v7 )
  {
    v8 = (struct D2D_SIZE_F *)((char *)this + 144);
    v9 = *(__int64 (__fastcall **)(__int64, struct D2D_SIZE_F *, __int64))(*(_QWORD *)v7 + 184LL);
    if ( (char *)v9 == (char *)CBrush::GetBounds )
    {
      *(FLOAT *)(a2 + 8) = v8->width;
      *(_DWORD *)(a2 + 12) = *((_DWORD *)this + 37);
    }
    else
    {
      if ( (char *)v9 == (char *)CShapeTree::GetBounds )
      {
        Bounds = CShapeTree::GetBounds(v7, v8, (float *)a2);
      }
      else if ( (char *)v9 == (char *)CNineGridBrush::GetBounds )
      {
        Bounds = CNineGridBrush::GetBounds(v7, v8, (struct D2D_RECT_F *)a2);
      }
      else
      {
        Bounds = v9(v7, v8, a2);
      }
      EffectiveBounds = Bounds;
      if ( Bounds < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0xE8Fu, 0LL);
      }
    }
  }
  v11 = *(bool (__fastcall **)(CWindowNode *))(*(_QWORD *)this + 296LL);
  if ( v11 == CWindowNode::ShouldHitTest )
  {
    if ( *((_BYTE *)this + 753) || !*((_QWORD *)this + 100) )
    {
      goto LABEL_10;
    }
  }
  else if ( !v11(this) )
  {
    goto LABEL_10;
  }
  v62 = *((_QWORD *)this + 28);
  if ( (*(_DWORD *)(v62 + 4) & 0x100000) != 0 )
  {
    v63 = *(_DWORD *)(v62 + 12);
    v64 = (int *)(v62 + 12);
    if ( (v63 & 0x7F000000) != 0xC000000 )
    {
      do
      {
        v64 = (int *)((char *)v64 + (v63 & 0xFFFFFF) + 4);
        v63 = *v64;
      }
      while ( (*v64 & 0x7F000000) != 0xC000000 );
    }
    v65 = *(__m128 *)(v64 + 1);
    LODWORD(v81) = v65.m128_i32[0];
    v66 = _mm_shuffle_ps(v65, v65, 170).m128_f32[0];
    LODWORD(v67) = _mm_shuffle_ps(v65, v65, 85).m128_u32[0];
    *(_QWORD *)&a3 = _mm_shuffle_ps(v65, v65, 255).m128_u64[0];
    *(_QWORD *)((char *)&v81 + 4) = __PAIR64__(LODWORD(v66), LODWORD(v67));
    HIDWORD(v81) = LODWORD(a3);
    if ( v66 > v65.m128_f32[0] && *(float *)&a3 > v67 )
    {
      v68 = *(float *)(a2 + 8) <= *(float *)a2 || *(float *)(a2 + 12) <= *(float *)(a2 + 4);
      v69 = v66 <= v65.m128_f32[0] || *(float *)&a3 <= v67;
      if ( v68 )
      {
        if ( v69 )
        {
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_QWORD *)a2 = 0LL;
        }
        else
        {
          *(_OWORD *)a2 = v81;
        }
      }
      else if ( !v69 )
      {
        if ( *(float *)a2 > v65.m128_f32[0] )
        {
          *(_DWORD *)a2 = v65.m128_i32[0];
        }
        if ( *(float *)(a2 + 4) > v67 )
        {
          *(float *)(a2 + 4) = v67;
        }
        if ( v66 > *(float *)(a2 + 8) )
        {
          *(float *)(a2 + 8) = v66;
        }
        if ( *(float *)&a3 > *(float *)(a2 + 12) )
        {
          *(_DWORD *)(a2 + 12) = LODWORD(a3);
        }
      }
    }
  }
LABEL_10:
  if ( (EffectiveBounds & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, EffectiveBounds, 0x1D0u, 0LL);
    return EffectiveBounds;
  }
  if ( !*((_BYTE *)this + 753) )
  {
    v12 = (*((_BYTE *)this + 896) & 8) == 0;
    v79 = 0LL;
    if ( !v12 )
    {
      v43 = CWindowNode::EnsureEffectiveSpriteClip(this);
      EffectiveBounds = v43;
      if ( v43 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x1DEu, 0LL);
        return EffectiveBounds;
      }
      v44 = *((float *)this + 182);
      EffectiveBounds = 0;
      v45 = 0;
      v46 = (LONG **)*((_QWORD *)this + 111);
      v47 = HIDWORD(*((_QWORD *)this + 91));
      *(_QWORD *)&v79.left = 0LL;
      *(FLOAT *)v78 = v44;
      v79.right = v44;
      LODWORD(v79.bottom) = v47;
      if ( v46 )
      {
        v48 = *v46;
        v81 = 0LL;
        v49 = (__int64 (__fastcall *)(__int64, struct D2D_RECT_F *, __int64))*((_QWORD *)v48 + 6);
        if ( v49 == CRegionShape::GetTightBounds )
        {
          v80 = 0LL;
          if ( FastRegion::CRegion::GetBoundingRect(v46 + 2, &v80) )
          {
            *(float *)&v81 = (float)v80.left;
            *((float *)&v81 + 1) = (float)v80.top;
            *((float *)&v81 + 2) = (float)v80.right;
            *((float *)&v81 + 3) = (float)v80.bottom;
          }
        }
        else
        {
          v73 = v49((__int64)v46, (struct D2D_RECT_F *)&v81, 0LL);
          EffectiveBounds = v73;
          v74 = v73;
          if ( v73 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v73, 0x1B2u, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v74, 0x1DFu, 0LL);
            return EffectiveBounds;
          }
          top = v79.top;
        }
        PixelAlign((int *)&v82, (unsigned int *)&v81, a3);
        if ( (int)v82 > 0 )
        {
          v45 = v82;
          LODWORD(v79.left) = v82;
        }
        if ( SDWORD1(v82) > 0 )
        {
          top = *((float *)&v82 + 1);
          v79.top = *((FLOAT *)&v82 + 1);
        }
        v50 = DWORD2(v82);
        if ( SDWORD2(v82) >= SLODWORD(v78[0]) )
        {
          v50 = (int)v78[0];
        }
        else
        {
          LODWORD(v78[0]) = DWORD2(v82);
          v79.right = *((FLOAT *)&v82 + 2);
        }
        v51 = v47;
        v52 = HIDWORD(v82);
        if ( SHIDWORD(v82) < (int)v47 )
        {
          LODWORD(v47) = HIDWORD(v82);
          v79.bottom = *((FLOAT *)&v82 + 3);
        }
        if ( v50 <= v45 )
        {
          goto LABEL_190;
        }
        if ( SHIDWORD(v82) >= v51 )
        {
          v52 = v51;
        }
        if ( v52 <= SLODWORD(top) )
        {
LABEL_190:
          LODWORD(v47) = 0;
          *(_QWORD *)&v79.right = 0LL;
          LODWORD(v78[0]) = 0;
          top = 0.0;
          *(_QWORD *)&v79.left = 0LL;
          v45 = 0;
        }
        CShape::IsAxisAlignedRectangle((CShape *)v46);
        v44 = *(float *)v78;
      }
      v53 = *(float *)a2;
      v54 = *(float *)(a2 + 8);
      v55 = (float)v45;
      v56 = (float)SLODWORD(top);
      v57 = (float)SLODWORD(v44);
      v58 = (float)(int)v47;
      *(float *)&v82 = (float)v45;
      *((float *)&v82 + 1) = (float)SLODWORD(top);
      *((float *)&v82 + 2) = (float)SLODWORD(v44);
      *((float *)&v82 + 3) = (float)(int)v47;
      v59 = v54 <= v53 || *(float *)(a2 + 12) <= *(float *)(a2 + 4);
      v60 = v57 <= v55 || v58 <= v56;
      if ( v59 )
      {
        if ( v60 )
        {
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_QWORD *)a2 = 0LL;
        }
        else
        {
          *(_OWORD *)a2 = v82;
        }
      }
      else if ( !v60 )
      {
        if ( v53 > v55 )
        {
          *(float *)a2 = v55;
        }
        if ( *(float *)(a2 + 4) > v56 )
        {
          *(float *)(a2 + 4) = v56;
        }
        if ( v57 > *(float *)(a2 + 8) )
        {
          *(float *)(a2 + 8) = v57;
        }
        if ( v58 > *(float *)(a2 + 12) )
        {
          *(float *)(a2 + 12) = v58;
        }
      }
    }
    if ( (*((_BYTE *)this + 896) & 0x10) != 0 )
    {
      Flip = (__int64 *)CWindowNode::GetFlipExSurfaceClipShape((__int64)this, (__int64)&v82);
      EffectiveBounds = CWindowNode::GetEffectiveBounds((__int64)this, *Flip, &v79, 0LL);
      CShapePtr::~CShapePtr((CRectanglesShape **)&v82);
      if ( (EffectiveBounds & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, EffectiveBounds, 0x1E5u, 0LL);
        return EffectiveBounds;
      }
      *(float *)&v82 = (float)SLODWORD(v79.left);
      *((float *)&v82 + 1) = (float)SLODWORD(v79.top);
      *((float *)&v82 + 2) = (float)SLODWORD(v79.right);
      *((float *)&v82 + 3) = (float)SLODWORD(v79.bottom);
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe((float *)a2, (float *)&v82);
    }
  }
  if ( !*((_BYTE *)this + 753) && *((_QWORD *)this + 100) )
  {
    v13 = *((_QWORD *)this + 102);
    v79 = 0LL;
    if ( !v13 )
    {
      v34 = 1;
      left = (float)(int)*((_QWORD *)this + 89);
      v40 = (float)(int)HIDWORD(*((_QWORD *)this + 89));
      right = (float)(int)*((_QWORD *)this + 90);
      bottom = (float)(int)HIDWORD(*((_QWORD *)this + 90));
      v79.left = left;
      v79.bottom = bottom;
      v79.top = v40;
      v79.right = right;
LABEL_52:
      v42 = *(float *)(a2 + 8) <= *(float *)a2 || *(float *)(a2 + 12) <= *(float *)(a2 + 4);
      if ( right > left && bottom > v40 )
      {
        v34 = 0;
      }
      if ( v42 )
      {
        if ( v34 )
        {
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_QWORD *)a2 = 0LL;
        }
        else
        {
          *(struct D2D_RECT_F *)a2 = v79;
        }
      }
      else if ( !v34 )
      {
        if ( *(float *)a2 > left )
        {
          *(float *)a2 = left;
        }
        if ( *(float *)(a2 + 4) > v40 )
        {
          *(float *)(a2 + 4) = v40;
        }
        if ( right > *(float *)(a2 + 8) )
        {
          *(float *)(a2 + 8) = right;
        }
        if ( bottom > *(float *)(a2 + 12) )
        {
          *(float *)(a2 + 12) = bottom;
        }
      }
      return EffectiveBounds;
    }
    v12 = *(_BYTE *)(v13 + 160) == 0;
    *(_QWORD *)&v81 = 0LL;
    BYTE8(v81) = 0;
    if ( !v12 )
    {
      CShapePtr::~CShapePtr((CRectanglesShape **)&v81);
      v28 = 0;
      v27 = (CRectanglesShape *)&CRectanglesShape::sc_emptyShape;
      *(_QWORD *)&v81 = &CRectanglesShape::sc_emptyShape;
      BYTE8(v81) = 0;
      EffectiveBounds = 0;
LABEL_41:
      v31 = -2003304309;
      if ( !v27 )
      {
        goto LABEL_128;
      }
      v32 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v27 + 48LL);
      if ( v32 == CRectanglesShape::GetTightBounds )
      {
        v33 = (struct D2D_RECT_F *)*((_QWORD *)v27 + 2);
        v34 = 1;
        if ( *((struct D2D_RECT_F **)v27 + 3) == v33 )
        {
          left = 0.0;
          bottom = 0.0;
          right = 0.0;
          v79.bottom = 0.0;
          v40 = 0.0;
          v79.right = 0.0;
          v79.top = 0.0;
          v79.left = 0.0;
        }
        else
        {
          v35 = *(__m128 *)v33;
          v79 = *v33;
          v36 = *((_QWORD *)v27 + 2);
          if ( (unsigned __int64)((*((_QWORD *)v27 + 3) - v36) >> 4) > 1 )
          {
            v76 = 16LL;
            do
            {
              TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
                &v79.left,
                (float *)(v76 + v36));
              v76 = v75 + 16;
              v36 = *((_QWORD *)v27 + 2);
            }
            while ( v77 + 1 < (unsigned __int64)((*((_QWORD *)v27 + 3) - v36) >> 4) );
            bottom = v79.bottom;
            right = v79.right;
            v40 = v79.top;
            left = v79.left;
          }
          else
          {
            LODWORD(bottom) = _mm_shuffle_ps(v35, v35, 255).m128_u32[0];
            LODWORD(right) = _mm_shuffle_ps(v35, v35, 170).m128_u32[0];
            left = v35.m128_f32[0];
            LODWORD(v40) = _mm_shuffle_ps(v35, v35, 85).m128_u32[0];
          }
        }
        goto LABEL_46;
      }
      if ( v32 == CRegionShape::GetTightBounds )
      {
        v80 = 0LL;
        if ( FastRegion::CRegion::GetBoundingRect((LONG **)v27 + 2, &v80) )
        {
          left = (float)v80.left;
          v40 = (float)v80.top;
          right = (float)v80.right;
          bottom = (float)v80.bottom;
        }
        else
        {
          bottom = 0.0;
          right = 0.0;
          v40 = 0.0;
          left = 0.0;
        }
        v79.left = left;
        v34 = 1;
        v79.top = v40;
        v79.right = right;
        v79.bottom = bottom;
LABEL_46:
        if ( v28 && v27 )
        {
          v41 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v27;
          if ( v41 == CRectanglesShape::`scalar deleting destructor' )
          {
            CRectanglesShape::~CRectanglesShape(v27);
            CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v27);
          }
          else if ( v41 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::~CRoundedRectangleShape(v27);
            CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v27);
          }
          else if ( v41 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v27, 1);
          }
          else
          {
            v41(v27, 1);
          }
          left = v79.left;
          v40 = v79.top;
          right = v79.right;
          bottom = v79.bottom;
        }
        goto LABEL_52;
      }
      v71 = (char *)v32 == (char *)CRoundedRectangleShape::GetTightBounds
          ? CRoundedRectangleShape::GetTightBounds(v27, &v79, 0LL)
          : v32((__int64)v27, &v79, 0LL);
      v31 = v71;
      EffectiveBounds = v71;
      if ( v71 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, 0x140u, 0LL);
      }
      else
      {
LABEL_128:
        EffectiveBounds = v31;
        if ( v31 >= 0 )
        {
          bottom = v79.bottom;
          v34 = 1;
          right = v79.right;
          v40 = v79.top;
          left = v79.left;
          goto LABEL_46;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x1FDu, 0LL);
      CShapePtr::~CShapePtr((CRectanglesShape **)&v81);
      return EffectiveBounds;
    }
    v14 = *(_OWORD *)((char *)this + 712);
    v84 = 0LL;
    v83 = &CRegionShape::`vftable';
    v86[0] = 0;
    lpMem = v86;
    v87 = 0LL;
    v82 = v14;
    CRegionShape::BuildFromRects((__int64)&v83, (__int64)&v82, 1u);
    v15 = (CGeometry *)*((_QWORD *)this + 102);
    *(_QWORD *)&v80.left = 0LL;
    LOBYTE(v80.right) = 0;
    ShapeData = CGeometry::GetShapeData(v15, (const struct D2D_SIZE_F *)this + 18, (CRectanglesShape **)&v80);
    v17 = ShapeData;
    EffectiveBounds = ShapeData;
    if ( ShapeData < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x5AEu, 0LL);
      if ( LOBYTE(v80.right) )
      {
        v18 = *(_QWORD **)&v80.left;
        if ( *(_QWORD *)&v80.left )
        {
          v19 = ***(CPolygonShape *(__fastcall ****)(CPolygonShape *, char))&v80.left;
          if ( v19 == CRectanglesShape::`scalar deleting destructor' )
          {
            CRectanglesShape::~CRectanglesShape(*(CRectanglesShape **)&v80.left);
            CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v18);
          }
          else if ( v19 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::~CRoundedRectangleShape(*(CRoundedRectangleShape **)&v80.left);
            CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v18);
          }
          else if ( v19 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(*(CPolygonShape **)&v80.left, 1);
          }
          else
          {
            v19(*(CPolygonShape **)&v80.left, 1);
          }
        }
      }
      *(_QWORD *)&v80.left = 0LL;
      LOBYTE(v80.right) = 0;
      if ( v87 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
      }
      v20 = lpMem;
      if ( v86 != lpMem )
      {
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v20);
        }
        v86[0] = 0;
        lpMem = v86;
      }
      v21 = v84;
      if ( v84 )
      {
        v84 = 0LL;
        v22 = *(void (**)(void))(*(_QWORD *)v21 + 16LL);
        if ( (char *)v22 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v21);
        }
        else
        {
          v22();
        }
      }
      goto LABEL_32;
    }
    v24 = *(CRectanglesShape **)&v80.left;
    v78[0] = 0LL;
    v26 = CShape::TryOptimizedCombinePaths(*(_QWORD **)&v80.left, 0LL, (unsigned __int64)&v83, 0LL, 1, v78);
    EffectiveBounds = v26;
    if ( v26 < 0 )
    {
      v70 = 456;
    }
    else
    {
      v27 = v78[0];
      if ( v78[0] )
      {
        goto LABEL_36;
      }
      v26 = CShape::D2DCombine(v24, v25, (CRoundedRectangleShape *)&v83, 0LL, 1, v78);
      EffectiveBounds = v26;
      if ( v26 >= 0 )
      {
        v27 = v78[0];
LABEL_36:
        v28 = 1;
        *(_QWORD *)&v81 = v27;
        BYTE8(v81) = 1;
        if ( LOBYTE(v80.right) )
        {
          v29 = *(_QWORD **)&v80.left;
          if ( *(_QWORD *)&v80.left )
          {
            v30 = ***(CPolygonShape *(__fastcall ****)(CPolygonShape *, char))&v80.left;
            if ( v30 == CRectanglesShape::`scalar deleting destructor' )
            {
              CRectanglesShape::~CRectanglesShape(*(CRectanglesShape **)&v80.left);
              CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v29);
            }
            else if ( v30 == CRoundedRectangleShape::`vector deleting destructor' )
            {
              CRoundedRectangleShape::~CRoundedRectangleShape(*(CRoundedRectangleShape **)&v80.left);
              CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v29);
            }
            else if ( v30 == CPolygonShape::`scalar deleting destructor' )
            {
              CPolygonShape::`scalar deleting destructor'(*(CPolygonShape **)&v80.left, 1);
            }
            else
            {
              v30(*(CPolygonShape **)&v80.left, 1);
            }
          }
        }
        EffectiveBounds = 0;
        *(_QWORD *)&v80.left = 0LL;
        LOBYTE(v80.right) = 0;
        CRegionShape::~CRegionShape((CRegionShape *)&v83);
        goto LABEL_41;
      }
      v70 = 467;
    }
    v17 = EffectiveBounds;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, EffectiveBounds, v70, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x5B4u, 0LL);
    CShapePtr::~CShapePtr((CRectanglesShape **)&v80);
    CRegionShape::~CRegionShape((CRegionShape *)&v83);
LABEL_32:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x1FCu, 0LL);
  }
  return EffectiveBounds;
}
