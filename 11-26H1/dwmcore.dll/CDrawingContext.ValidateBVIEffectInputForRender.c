/*
 * XREFs of ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?InvalidateDrawListCachesForBackdropInputsIfRequired@CVisual@@AEBAJPEBVCDrawingContext@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?CalcWorldSpaceClippedBounds@CDrawingContext@@QEBAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?CanUseAsEffectInput@CBackdropVisualImage@@QEBA_NXZ
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?GetRenderTargetBitmap@CCachedVisualImage@@QEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetTreeDataListHead@CVisual@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?GetWorldTransform@CVisual@@QEBAJAEBVCVisualTreePath@@PEAVCMILMatrix@@@Z
 *     ?HasValidRenderingRealization@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?InvalidateAllBlurCaches@CBackdropVisualImage@@AEAAXXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?IsValid@CBackdropVisualImage@@QEBA_NXZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?RequireClippedBounds@CBackdropVisualImage@@SA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::ValidateBVIEffectInputForRender(__int64 a1, const struct D2D_RECT_F *a2, bool *a3)
{
  bool v3; // r12
  CVisual *v6; // r15
  __int64 v7; // rbx
  _LIST_ENTRY *v8; // r14
  struct _LIST_ENTRY *v9; // rdi
  CBackdropVisualImage **i; // rdx
  CBackdropVisualImage *v11; // rdi
  __int64 k; // rcx
  __int64 v13; // rdi
  __int64 v14; // r14
  int WorldTransform; // eax
  unsigned int v16; // r12d
  struct D2D_RECT_F *v17; // r12
  char v18; // r9
  int updated; // eax
  unsigned int v20; // edi
  _LIST_ENTRY *v21; // r14
  struct _LIST_ENTRY *v22; // rdi
  __int64 *m; // rdx
  _QWORD *v24; // rax
  __int64 v25; // r11
  __int64 v26; // r14
  bool IsValid; // al
  unsigned __int32 v28; // xmm6_4
  float left; // xmm2_4
  FLOAT top; // xmm3_4
  char v31; // al
  float v32; // xmm0_4
  float v33; // xmm2_4
  __int128 v34; // xmm1
  char v35; // r15
  const struct RenderTargetInfo *v36; // rdx
  CBackdropVisualImage *v37; // rcx
  char v38; // al
  struct IRenderTargetBitmap *v39; // rbx
  void *v40; // rdi
  void **v41; // rsi
  const char *v42; // rdx
  void **v43; // rax
  _QWORD *v45; // rax
  __int64 v46; // r11
  struct _LIST_ENTRY *TreeDataListHead; // rax
  struct _LIST_ENTRY *j; // rcx
  struct _LIST_ENTRY *v49; // rax
  struct _LIST_ENTRY *n; // rcx
  void **v51; // rbx
  const char *v52; // rdx
  void **v53; // rax
  const struct RenderTargetInfo *v54; // rax
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __m128i v57; // xmm0
  __int128 v58; // xmm1
  __int64 v59; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v60; // r8
  __int64 v61; // rbx
  const struct RenderTargetInfo *v62; // rax
  __int64 v63; // rax
  __int128 v64; // [rsp+90h] [rbp-80h] BYREF
  __m256i v65; // [rsp+A0h] [rbp-70h] BYREF
  __m128i v66; // [rsp+C0h] [rbp-50h]
  float v67[8]; // [rsp+D0h] [rbp-40h]
  __m128i si128; // [rsp+F0h] [rbp-20h] BYREF
  __m128i v69; // [rsp+100h] [rbp-10h]
  __m128i v70; // [rsp+110h] [rbp+0h]
  __m128i v71; // [rsp+120h] [rbp+10h]
  int v72; // [rsp+130h] [rbp+20h]
  __int128 v73; // [rsp+140h] [rbp+30h]
  __int128 v74; // [rsp+150h] [rbp+40h]
  struct D2D_RECT_F v75; // [rsp+168h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+148h]
  struct IRenderTargetBitmap *v77; // [rsp+260h] [rbp+150h] BYREF
  struct D2D_RECT_F *v78; // [rsp+268h] [rbp+158h]
  void *v79; // [rsp+278h] [rbp+168h] BYREF

  v78 = (struct D2D_RECT_F *)a2;
  v3 = 0;
  LOBYTE(v77) = 0;
  if ( *(_BYTE *)(a1 + 7936) )
  {
    if ( *(_BYTE *)(a1 + 7937) )
    {
      v6 = *(CVisual **)(a1 + 3208);
    }
    else
    {
      v6 = *(CVisual **)(a1 + 7952);
    }
  }
  else
  {
    v6 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 7968);
  v8 = *(_LIST_ENTRY **)(*(_QWORD *)(v7 + 8) - 8LL);
  if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v8->Flink[12].Flink)(v8) )
  {
    v9 = (struct _LIST_ENTRY *)((char *)v6 + 320);
LABEL_6:
    if ( v9 )
    {
      for ( i = (CBackdropVisualImage **)v9[9].Flink; i != (CBackdropVisualImage **)v9[9].Blink; ++i )
      {
        v45 = (_QWORD *)*((_QWORD *)*i + 200);
        if ( *((_QWORD *)*i + 201) - (_QWORD)v45 == *(_QWORD *)(v7 + 8) - *(_QWORD *)v7 )
        {
          v46 = *(_QWORD *)v7 - (_QWORD)v45;
          while ( v45 != *((_QWORD **)*i + 201) )
          {
            if ( *v45 != *(_QWORD *)((char *)v45 + v46) || v45[1] != *(_QWORD *)((char *)v45 + v46 + 8) )
            {
              goto LABEL_75;
            }
            v45 += 2;
          }
          *((_QWORD *)*i + 220) = v9[15].Blink[1].Blink[57].Blink;
          v11 = *i;
          goto LABEL_11;
        }
LABEL_75:
        ;
      }
    }
  }
  else
  {
    TreeDataListHead = CVisual::GetTreeDataListHead(v6);
    if ( TreeDataListHead )
    {
      for ( j = TreeDataListHead->Flink; j != TreeDataListHead; j = j->Flink )
      {
        v9 = j - 22;
        if ( j[2].Flink == v8 )
        {
          goto LABEL_6;
        }
      }
    }
  }
  v11 = 0LL;
LABEL_11:
  if ( *(_QWORD *)(a1 + 192) && v11 && CBackdropVisualImage::CanUseAsEffectInput(v11) )
  {
    if ( a3 )
    {
      v54 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1 + 16);
      v3 = !CBackdropVisualImage::HasValidRenderingRealization(v11, v54);
      *a3 = v3;
    }
    v51 = (void **)DwmDbg::DbgString::DbgString((char **)&v77, word_1802F709A);
    v52 = "BVI-SkipValidationInNestedBackdropWalk-InvalidatedCache";
    if ( !v3 )
    {
      v52 = "BVI-SkipValidationInNestedBackdropWalk-DidNotInvalidateCache";
    }
    v53 = (void **)DwmDbg::DbgString::DbgString((char **)&v79, v52);
    CBackdropVisualImage::LogEtwEvent((__int64)v11, v53, v51);
    return 0LL;
  }
  for ( k = a1; *(_QWORD *)(k + 200); k = *(_QWORD *)(k + 200) )
  {
    ;
  }
  v13 = *(_QWORD *)(k + 7944);
  v14 = *(_QWORD *)(a1 + 7944);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v70 = _mm_load_si128((const __m128i *)&_xmm);
  v72 = 10666;
  v69 = _mm_load_si128((const __m128i *)&_xmm);
  v64 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v71 = _mm_load_si128((const __m128i *)&_xmm);
  WorldTransform = CVisual::GetWorldTransform(v6, (__int128 **)v7, &si128);
  v16 = WorldTransform;
  if ( WorldTransform < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1617LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)WorldTransform);
    return v16;
  }
  else
  {
    v17 = v78;
    CMILMatrix::Transform2DBoundsHelper<1>((__int64)&si128, v78, (float *)&v64);
    if ( CBackdropVisualImage::RequireClippedBounds((float *)&v64) )
    {
      v75 = 0LL;
      CDrawingContext::CalcWorldSpaceClippedBounds(a1, &v17->left, &v75.left);
      v55 = *(_OWORD *)(a1 + 88);
      v56 = *(_OWORD *)(a1 + 104);
      v67[4] = *(float *)(a1 + 152);
      *(_OWORD *)v65.m256i_i8 = v55;
      v57 = *(__m128i *)(a1 + 120);
      *(_OWORD *)&v65.m256i_u64[2] = v56;
      v58 = *(_OWORD *)(a1 + 136);
      v66 = v57;
      *(_OWORD *)v67 = v58;
      if ( CMILMatrix::Invert((CMILMatrix *)&v65, v59, v60) )
      {
        CMILMatrix::Transform2DBoundsHelper<1>((__int64)&v65, &v75, (float *)&v64);
      }
      else
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          1637LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
          (const char *)0x8007029CLL);
        v64 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
      }
    }
    v18 = v14 != v13 || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v13 + 192LL))(v13);
    updated = CVisual::CreateOrUpdateBVI(v6, (struct CVisualTreePath *)v7, (float *)&v64, v18, (char *)&v77);
    v20 = updated;
    if ( updated >= 0 )
    {
      v21 = *(_LIST_ENTRY **)(*(_QWORD *)(v7 + 8) - 8LL);
      if ( ((unsigned __int8 (__fastcall *)(_LIST_ENTRY *))v21->Flink[12].Flink)(v21) )
      {
        v22 = (struct _LIST_ENTRY *)((char *)v6 + 320);
LABEL_22:
        if ( v22 )
        {
          for ( m = (__int64 *)v22[9].Flink; ; ++m )
          {
            if ( m == (__int64 *)v22[9].Blink )
            {
              v26 = 0LL;
              goto LABEL_29;
            }
            v24 = *(_QWORD **)(*m + 1600);
            if ( *(_QWORD *)(*m + 1608) - (_QWORD)v24 == *(_QWORD *)(v7 + 8) - *(_QWORD *)v7 )
            {
              break;
            }
LABEL_76:
            ;
          }
          v25 = *(_QWORD *)v7 - (_QWORD)v24;
          while ( v24 != *(_QWORD **)(*m + 1608) )
          {
            if ( *v24 != *(_QWORD *)((char *)v24 + v25) || v24[1] != *(_QWORD *)((char *)v24 + v25 + 8) )
            {
              goto LABEL_76;
            }
            v24 += 2;
          }
          *(_QWORD *)(*m + 1760) = v22[15].Blink[1].Blink[57].Blink;
          v26 = *m;
          goto LABEL_29;
        }
      }
      else
      {
        v49 = CVisual::GetTreeDataListHead(v6);
        if ( v49 )
        {
          for ( n = v49->Flink; n != v49; n = n->Flink )
          {
            v22 = n - 22;
            if ( n[2].Flink == v21 )
            {
              goto LABEL_22;
            }
          }
        }
      }
      v26 = 0LL;
LABEL_29:
      IsValid = CBackdropVisualImage::IsValid((CBackdropVisualImage *)v26);
      v28 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
      if ( IsValid )
      {
        left = v17->left;
        top = v17->top;
        *(_QWORD *)&v67[3] = 0x29A83F800000LL;
        *(__m128i *)v65.m256i_i8 = _mm_load_si128((const __m128i *)&_xmm);
        v67[0] = left;
        *(_QWORD *)&v67[1] = LODWORD(top);
        *(__m128i *)&v65.m256i_u64[2] = _mm_load_si128((const __m128i *)&_xmm);
        v66 = _mm_load_si128((const __m128i *)&_xmm);
        CMILMatrix::Multiply((CMILMatrix *)&v65, (const struct CMILMatrix *)&si128);
        v31 = 0;
        LODWORD(v32) = COERCE_UNSIGNED_INT(*(float *)(v26 + 1700) - *(float *)v65.m256i_i32) & v28;
        v33 = v67[3];
        *(_QWORD *)&v73 = v65.m256i_i64[0];
        *((_QWORD *)&v73 + 1) = *(__int64 *)((char *)&v65.m256i_i64[1] + 4);
        *(_QWORD *)&v74 = __PAIR64__(v65.m256i_u32[7], v65.m256i_u32[5]);
        *((_QWORD *)&v74 + 1) = *(_QWORD *)v67;
        if ( v32 >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1704) - *(float *)&v65.m256i_i32[1]) & v28) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1708) - *(float *)&v65.m256i_i32[3]) & v28) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1712) - *(float *)&v65.m256i_i32[4]) & v28) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1716) - *(float *)&v65.m256i_i32[5]) & v28) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1720) - *(float *)&v65.m256i_i32[7]) & v28) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1724) - v67[0]) & v28) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1728) - v67[1]) & v28) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v26 + 1732) - v67[3]) & v28) >= 0.000081380211 )
        {
          v34 = v74;
          *(_OWORD *)(v26 + 1700) = v73;
          *(_OWORD *)(v26 + 1716) = v34;
          *(float *)(v26 + 1732) = v33;
          CBackdropVisualImage::InvalidateAllBlurCaches((CBackdropVisualImage *)v26);
          v31 = 1;
        }
        v35 = v31 | (unsigned __int8)v77;
        *(_BYTE *)(v26 + 1769) = 1;
        if ( g_LockAndReadBackdropTexture )
        {
          v77 = 0LL;
          wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v77);
          v61 = a1 + 16;
          v62 = (const struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1 + 16);
          if ( (int)CCachedVisualImage::GetRenderTargetBitmap((CCachedVisualImage *)v26, v62, &v77) >= 0 )
          {
            v63 = (*(__int64 (__fastcall **)(struct IRenderTargetBitmap *))(*(_QWORD *)v77 + 144LL))(v77);
            if ( !a1 )
            {
              v61 = 0LL;
            }
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v63 + 112LL))(v63, v61);
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v77);
        }
      }
      else
      {
        v35 = (char)v77;
      }
      if ( a3 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1 + 16);
        if ( !CBackdropVisualImage::IsValid((CBackdropVisualImage *)v26)
          || (v38 = CBackdropVisualImage::RequiresRendering(v37, v36)) != 0 )
        {
          v38 = 1;
        }
        v35 |= v38;
        *a3 = v35;
      }
      DwmDbg::DbgString::DbgString(
        (char **)&v77,
        "(%.2f, %.2f, %.2f, %.2f), (%.2f, %.2f, %.2f, %.2f), (%.2f, %.2f, %.2f, %.2f), (%.2f, %.2f, %.2f, %.2f)",
        si128.m128i_i32[0],
        si128.m128i_i32[1],
        si128.m128i_i32[2],
        si128.m128i_i32[3],
        v69.m128i_i32[0],
        v69.m128i_i32[1],
        v69.m128i_i32[2],
        v69.m128i_i32[3],
        v70.m128i_i32[0],
        v70.m128i_i32[1],
        v70.m128i_i32[2],
        v70.m128i_i32[3],
        v71.m128i_i32[0],
        v71.m128i_i32[1],
        v71.m128i_i32[2],
        v71.m128i_i32[3],
        v64);
      DwmDbg::DbgString::DbgString(
        (char **)&v79,
        "%.2f, %.2f, %.2f, %.2f (%.2f x %.2f)",
        v17->left,
        v17->top,
        v17->right,
        v17->bottom,
        COERCE_FLOAT(COERCE_UNSIGNED_INT(v17->right - v17->left) & _xmm),
        COERCE_FLOAT(COERCE_UNSIGNED_INT(v17->bottom - v17->top) & _xmm));
      v39 = v77;
      v40 = v79;
      v41 = (void **)DwmDbg::DbgString::DbgString(
                       (char **)&v75,
                       "rcBackdropLocal=[%s], worldTransform=[%s]",
                       (const char *)v79,
                       (const char *)v77);
      v42 = "BVI-Validate-InvalidatedCache";
      if ( !v35 )
      {
        v42 = "BVI-Validate-DidNotInvalidateCache";
      }
      v43 = (void **)DwmDbg::DbgString::DbgString((char **)&v64, v42);
      CBackdropVisualImage::LogEtwEvent(v26, v43, v41);
      if ( v40 )
      {
        operator delete(v40);
      }
      if ( v39 )
      {
        operator delete(v39);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1645LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)updated);
    return v20;
  }
}
