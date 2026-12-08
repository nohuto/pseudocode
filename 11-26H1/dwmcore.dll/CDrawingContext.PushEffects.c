/*
 * XREFs of ?PushEffects@CDrawingContext@@QEAAJAEAUNodeEffects@1@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAVCFilterEffect@@11PEA_N@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Create@CColorTransformLayer@@SAJPEAVIDeviceTarget@@AEBUD2D_POINTANDSIZE_L@@AEBUMilColorTransform@@PEAPEAV1@@Z
 *     ?Create@CResampleLayer@@SAJPEAVIDeviceTarget@@W4Enum@CompositionResampleMode@@AEBUD2D_POINTANDSIZE_L@@AEBUD2D_SIZE_F@@AEBV?$optional@M@std@@PEAPEAV1@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?GetColorSpace@CVisual@@QEBA?AW4DXGI_COLOR_SPACE_TYPE@@XZ
 *     ?HasEffects@NodeEffects@CDrawingContext@@QEAA_NXZ
 *     ?IsDXGIColorSpaceRec2020@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?PushEffectLayer@CDrawingContext@@AEAAJPEBVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@11PEAVCResource@@PEA_N@Z
 *     ?PushLayer@CDrawingContext@@AEAAJPEBVCVisual@@PEAVCLayer@@_N2@Z
 *     ?PushLocalSpaceClipAndAlphaInternal@CDrawingContext@@AEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUNodeEffects@1@PEA_N@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDrawingContext::PushEffects(
        CDrawingContext *this,
        CDrawingContext::NodeEffects *a2,
        struct D2D_RECT_F *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        struct CVisual *a7)
{
  double v7; // xmm2_8
  struct CVisual *v8; // rbx
  struct D2D_RECT_F *v9; // rdi
  CDrawingContext *v11; // r13
  DWORD v12; // r14d
  float v13; // xmm1_4
  _QWORD *v14; // rdx
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  int v21; // edx
  int *v22; // rcx
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  struct CLayer *v26; // rbx
  double v27; // xmm9_8
  double v28; // xmm8_8
  double v29; // xmm7_8
  int v30; // ebx
  int v31; // edi
  int v32; // eax
  struct IDeviceTarget *v33; // rcx
  signed __int32 v34; // eax
  __int64 v35; // r9
  signed __int32 v36; // eax
  __int64 v37; // rcx
  struct CVisual *v38; // r10
  _DWORD *v39; // r8
  CEffectBrush *v40; // rax
  __int64 v41; // rdx
  _BYTE *v42; // rax
  __int64 v43; // rcx
  CEffectBrush **v44; // rax
  signed __int32 v45; // eax
  char v46; // al
  CEffectBrush **v47; // rax
  CEffectBrush *v48; // rcx
  signed __int32 v49; // eax
  double v50; // xmm9_8
  double v51; // xmm8_8
  double v52; // xmm7_8
  int v53; // ebx
  int v54; // edi
  int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rax
  __m128i v58; // xmm1
  __m128i v59; // xmm0
  __m128i v60; // xmm1
  float v61; // xmm0_4
  float v62; // xmm0_4
  int v63; // edx
  _QWORD *v64; // rcx
  const struct CVisual *v65; // rdi
  signed __int32 v66; // eax
  __int64 v67; // r9
  struct CLayer *v68; // rbx
  signed __int32 v69; // eax
  __int64 v70; // rcx
  __int64 v71; // rcx
  double v72; // xmm9_8
  double v73; // xmm8_8
  double v74; // xmm7_8
  int v75; // ebx
  int v76; // edi
  int v77; // eax
  DXGI_COLOR_SPACE_TYPE v78; // r9d
  int v79; // eax
  __int64 *v80; // r10
  _QWORD *v81; // rdi
  bool v82; // al
  __int64 v83; // rax
  struct RenderTargetInfo *v84; // rax
  signed __int32 Bitmap; // eax
  unsigned __int64 v86; // rbx
  signed __int32 v87; // r13d
  HANDLE ProcessHeap; // rax
  __int64 v89; // r9
  __int128 v90; // xmm0
  unsigned int v91; // eax
  __int64 v92; // rcx
  __int64 v94; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v95; // [rsp+48h] [rbp-B8h] BYREF
  DXGI_COLOR_SPACE_TYPE v96[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v97; // [rsp+60h] [rbp-A0h] BYREF
  struct D2D_RECT_F *v98; // [rsp+68h] [rbp-98h] BYREF
  struct CVisual *v99; // [rsp+70h] [rbp-90h] BYREF
  CDrawingContext *v100; // [rsp+78h] [rbp-88h]
  struct CVisual *v101; // [rsp+80h] [rbp-80h] BYREF
  DXGI_COLOR_SPACE_TYPE v102; // [rsp+88h] [rbp-78h]
  __int64 v103; // [rsp+90h] [rbp-70h] BYREF
  int v104; // [rsp+98h] [rbp-68h]
  __m128i si128; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v106; // [rsp+B0h] [rbp-50h]
  __m128i v107; // [rsp+C0h] [rbp-40h]
  __m128i v108; // [rsp+D0h] [rbp-30h]
  __int128 v109; // [rsp+E0h] [rbp-20h]
  __int128 v110; // [rsp+F0h] [rbp-10h]
  int v111; // [rsp+100h] [rbp+0h]
  _BYTE v112[112]; // [rsp+110h] [rbp+10h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v8 = a7;
  v9 = a3;
  v11 = this;
  v12 = 0;
  *(_BYTE *)a7 = 0;
  LODWORD(v13) = *((_DWORD *)a2 + 9) & _xmm;
  v97 = a5;
  v98 = a3;
  v100 = this;
  v103 = a6;
  v99 = a7;
  if ( v13 < 0.0000011920929 )
  {
    *(_BYTE *)a7 = 1;
    return v12;
  }
  if ( !CDrawingContext::NodeEffects::HasEffects(a2) )
  {
    *((_QWORD *)&v95 + 1) = *v14;
    *(_QWORD *)&v95 = 7LL;
    v15 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((__int64)v11 + 256, &v95);
    v12 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0xD50u, 0LL);
    }
    return v12;
  }
  v16 = CDrawingContext::PushLocalSpaceClipAndAlphaInternal(v11, v9, (__int64)a2, (__int64)a7);
  v12 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0xD56u, 0LL);
    return v12;
  }
  if ( !*(_BYTE *)a7 )
  {
    LOBYTE(v94) = 0;
    if ( *((_BYTE *)a2 + 185) )
    {
      v101 = *(struct CVisual **)a2;
      v17 = *((_QWORD *)v101 + 27);
      if ( (*(_DWORD *)(v17 + 4) & 0x8000) != 0 )
      {
        v21 = *(_DWORD *)(v17 + 12);
        v22 = (int *)(v17 + 12);
        if ( (v21 & 0x7F000000) != 0x11000000 )
        {
          do
          {
            v22 = (int *)((char *)v22 + (v21 & 0xFFFFFF) + 4);
            v21 = *v22;
          }
          while ( (*v22 & 0x7F000000) != 0x11000000 );
        }
        v18 = v22[25];
        v23 = *(__m128i *)(v22 + 5);
        si128 = *(__m128i *)(v22 + 1);
        v24 = *(__m128i *)(v22 + 9);
        v106 = v23;
        v25 = *(__m128i *)(v22 + 13);
        v107 = v24;
        v19 = *(_OWORD *)(v22 + 17);
        v108 = v25;
        v20 = *(_OWORD *)(v22 + 21);
      }
      else
      {
        v18 = 1065353216;
        si128 = (__m128i)xmmword_1802F7610;
        v106 = (__m128i)xmmword_1802F7620;
        v107 = (__m128i)xmmword_1802F7630;
        v19 = xmmword_1802F7650;
        v108 = (__m128i)xmmword_1802F7640;
        v20 = xmmword_1802F7660;
      }
      v109 = v19;
      v111 = v18;
      v26 = 0LL;
      v110 = v20;
      *(_QWORD *)v96 = 0LL;
      v95 = 0LL;
      CDrawingContext::GetClipBoundsWorld((__int64)v11, (float *)&v95);
      *(_QWORD *)&v27 = DWORD2(v95);
      if ( *((float *)&v95 + 2) < *(float *)&v95
        || (*(_QWORD *)&v28 = HIDWORD(v95), *(_QWORD *)&v29 = DWORD1(v95), *((float *)&v95 + 3) < *((float *)&v95 + 1))
        || *(float *)&v95 < -2147483600.0
        || *(float *)&v95 > 2147483600.0
        || *((float *)&v95 + 1) < -2147483600.0
        || *((float *)&v95 + 1) > 2147483600.0
        || *((float *)&v95 + 2) > 2147483600.0
        || *((float *)&v95 + 3) > 2147483600.0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0x21u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0xDF3u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0xE56u, 0LL);
      }
      else
      {
        LODWORD(v95) = PixelAlign(COERCE_DOUBLE((unsigned __int64)(unsigned int)v95), 0, v7);
        v30 = v95;
        DWORD1(v95) = PixelAlign(v29, 0, v7);
        v31 = DWORD1(v95);
        DWORD2(v95) = PixelAlign(v27, 1, v7) - v30;
        v32 = PixelAlign(v28, 1, v7);
        v33 = (struct IDeviceTarget *)*((_QWORD *)v11 + 3);
        HIDWORD(v95) = v32 - v31;
        v34 = CColorTransformLayer::Create(
                v33,
                (UINT32 *)&v95,
                (const struct MilColorTransform *)&si128,
                (struct CColorTransformLayer **)v96);
        if ( v34 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0xE5Bu, 0LL);
          v26 = *(struct CLayer **)v96;
          v9 = v98;
        }
        else
        {
          v26 = *(struct CLayer **)v96;
          LOBYTE(v35) = 1;
          v36 = CDrawingContext::PushLayer(v11, v101, *(struct CLayer **)v96, v35, 1);
          if ( v36 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0xE61u, 0LL);
            v9 = v98;
          }
          else
          {
            v9 = v98;
            v26 = 0LL;
          }
        }
      }
      if ( v26 )
      {
        *(_QWORD *)v26 = &CExternalLayer::`vftable';
        v37 = *((_QWORD *)v26 + 1);
        if ( v37 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
        operator delete(v26);
      }
      v8 = v99;
      LOBYTE(v94) = 1;
    }
    if ( !*((_BYTE *)a2 + 186) )
    {
      v46 = v94;
      goto LABEL_47;
    }
    v38 = *(struct CVisual **)a2;
    LOBYTE(v94) = 0;
    v39 = (_DWORD *)*((_QWORD *)v38 + 28);
    if ( (*v39 & 0x1000000) == 0 )
    {
      v40 = 0LL;
LABEL_43:
      v45 = CDrawingContext::PushEffectLayer(
              (struct IDeviceTarget **)v11,
              v38,
              &v9->left,
              v97,
              (__int128 *)v103,
              v40,
              (char *)&v94);
      v12 = v45;
      if ( v45 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0xD74u, 0LL);
        return v12;
      }
      *(_BYTE *)v8 |= v94;
      v46 = 1;
      LOBYTE(v94) = 1;
LABEL_47:
      if ( *((_BYTE *)a2 + 187) )
      {
        v47 = (CEffectBrush **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 232LL))(*(_QWORD *)a2);
        LOBYTE(v94) = 0;
        v48 = 0LL;
        if ( v47 )
        {
          v48 = *v47;
        }
        v49 = CDrawingContext::PushEffectLayer(
                (struct IDeviceTarget **)v11,
                *(const struct CVisual **)a2,
                &v9->left,
                v97,
                (__int128 *)v103,
                v48,
                (char *)&v94);
        v12 = v49;
        if ( v49 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0xD8Du, 0LL);
          return v12;
        }
        *(_BYTE *)v8 |= v94;
        v46 = 1;
        LOBYTE(v94) = 1;
      }
      if ( *((_DWORD *)a2 + 8) )
      {
        v95 = 0LL;
        CDrawingContext::GetClipBoundsWorld((__int64)v11, (float *)&v95);
        *(_QWORD *)&v50 = DWORD2(v95);
        if ( *((float *)&v95 + 2) < *(float *)&v95
          || (*(_QWORD *)&v51 = HIDWORD(v95), *(_QWORD *)&v52 = DWORD1(v95), *((float *)&v95 + 3) < *((float *)&v95 + 1))
          || *(float *)&v95 < -2147483600.0
          || *(float *)&v95 > 2147483600.0
          || *((float *)&v95 + 1) < -2147483600.0
          || *((float *)&v95 + 1) > 2147483600.0
          || *((float *)&v95 + 2) > 2147483600.0
          || *((float *)&v95 + 3) > 2147483600.0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0x21u, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0xDF3u, 0LL);
          v12 = -2003304438;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0xD96u, 0LL);
          return v12;
        }
        LODWORD(v95) = PixelAlign(COERCE_DOUBLE((unsigned __int64)(unsigned int)v95), 0, v7);
        v53 = v95;
        DWORD1(v95) = PixelAlign(v52, 0, v7);
        v54 = DWORD1(v95);
        DWORD2(v95) = PixelAlign(v50, 1, v7) - v53;
        v12 = 0;
        HIDWORD(v95) = PixelAlign(v51, 1, v7) - v54;
        LODWORD(v109) = 10496;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v55 = *((_DWORD *)v11 + 72);
        v106 = _mm_load_si128((const __m128i *)&_xmm);
        v107 = _mm_load_si128((const __m128i *)&_xmm);
        v108 = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v109) = -86;
        if ( v55 )
        {
          v56 = (unsigned int)(v55 - 1);
          v57 = *((_QWORD *)v11 + 35);
          v58 = *(__m128i *)(68 * v56 + v57 + 16);
          si128 = *(__m128i *)(68 * v56 + v57);
          v59 = *(__m128i *)(68 * v56 + v57 + 32);
          v106 = v58;
          v60 = *(__m128i *)(68 * v56 + v57 + 48);
          LODWORD(v57) = *(_DWORD *)(68 * v56 + v57 + 64);
          v107 = v59;
          v108 = v60;
          LODWORD(v109) = v57;
        }
        else
        {
          BYTE3(v109) = 0;
          LOBYTE(v109) = -86;
          *(_WORD *)((char *)&v109 + 1) = 41;
        }
        LODWORD(v98) = 0;
        v96[0] = DXGI_COLOR_SPACE_RGB_FULL_G22_NONE_P709;
        CMILMatrix::Get2DScaleDimensionsWithPerspective(
          (__int64)&si128,
          (struct D2D_VECTOR_2F *)&v98,
          (float *)v96,
          0LL);
        if ( *(float *)&v98 <= 1.0 )
        {
          v61 = 1.0 - *(float *)&v98;
        }
        else
        {
          v61 = *(float *)&v98 - 1.0;
        }
        *(_QWORD *)&v7 = (unsigned int)v96[0];
        if ( v61 <= 0.0000099999997
          && (*(float *)v96 <= 1.0 ? (v62 = 1.0 - *(float *)v96) : (v62 = *(float *)v96 - 1.0), v62 <= 0.0000099999997) )
        {
          v46 = v94;
        }
        else
        {
          v63 = *((_DWORD *)a2 + 8);
          v64 = (_QWORD *)*((_QWORD *)v11 + 3);
          v65 = *(const struct CVisual **)a2;
          v97 = __PAIR64__(v96[0], (unsigned int)v98);
          BYTE4(v99) = 0;
          *(_QWORD *)v96 = 0LL;
          v66 = CResampleLayer::Create(v64, v63, (__int64)&v95, (__int64 *)&v97, (__int64 *)&v99, (__int64 *)v96);
          v12 = v66;
          if ( v66 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v66, 0xF34u, 0LL);
            v68 = *(struct CLayer **)v96;
          }
          else
          {
            v68 = *(struct CLayer **)v96;
            LOBYTE(v67) = 1;
            v69 = CDrawingContext::PushLayer(v11, v65, *(struct CLayer **)v96, v67, 1);
            v12 = v69;
            if ( v69 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v69, 0xF3Au, 0LL);
            }
            else
            {
              v68 = 0LL;
            }
          }
          if ( v68 )
          {
            v70 = *((_QWORD *)v68 + 16);
            if ( v70 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
            }
            *(_QWORD *)v68 = &CExternalLayer::`vftable';
            v71 = *((_QWORD *)v68 + 1);
            if ( v71 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
            }
            operator delete(v68);
          }
          if ( (v12 & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xDA5u, 0LL);
            return v12;
          }
          v46 = 1;
        }
      }
      if ( !*((_BYTE *)a2 + 188) )
      {
        if ( !v46 )
        {
          return v12;
        }
        goto LABEL_119;
      }
      v99 = *(struct CVisual **)a2;
      v96[0] = CVisual::GetColorSpace(v99);
      v95 = 0LL;
      CDrawingContext::GetClipBoundsWorld((__int64)v11, (float *)&v95);
      *(_QWORD *)&v72 = DWORD2(v95);
      if ( *((float *)&v95 + 2) < *(float *)&v95
        || (*(_QWORD *)&v73 = HIDWORD(v95), *(_QWORD *)&v74 = DWORD1(v95), *((float *)&v95 + 3) < *((float *)&v95 + 1))
        || *(float *)&v95 < -2147483600.0
        || *(float *)&v95 > 2147483600.0
        || *((float *)&v95 + 1) < -2147483600.0
        || *((float *)&v95 + 1) > 2147483600.0
        || *((float *)&v95 + 2) > 2147483600.0
        || *((float *)&v95 + 3) > 2147483600.0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0x21u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0xDF3u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898000A, 0xE0Fu, 0LL);
        goto LABEL_119;
      }
      LODWORD(v95) = PixelAlign(COERCE_DOUBLE((unsigned __int64)(unsigned int)v95), 0, v7);
      v75 = v95;
      DWORD1(v95) = PixelAlign(v74, 0, v7);
      v76 = DWORD1(v95);
      DWORD2(v95) = PixelAlign(v72, 1, v7) - v75;
      v77 = PixelAlign(v73, 1, v7);
      v78 = v96[0];
      v79 = v77 - v76;
      v80 = (__int64 *)*((_QWORD *)v11 + 3);
      v81 = 0LL;
      HIDWORD(v95) = v79;
      if ( v96[0] == DXGI_COLOR_SPACE_RGB_FULL_G10_NONE_P709
        || v96[0] == (DXGI_COLOR_SPACE_YCBCR_STUDIO_G24_TOPLEFT_P2020|DXGI_COLOR_SPACE_RGB_STUDIO_G22_NONE_P709)
        || (v82 = IsDXGIColorSpaceRec2020(v96[0]), LODWORD(v101) = 87, v82) )
      {
        LODWORD(v101) = 10;
      }
      v83 = *v80;
      HIDWORD(v101) = 1;
      v102 = v78;
      v97 = 0LL;
      v84 = (struct RenderTargetInfo *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v83 + 120))(v80, v112);
      v104 = 43;
      v103 = (__int64)"DWM Scratch Rendertarget (colorspace layer)";
      Bitmap = CExternalLayer::CreateBitmap(
                 (struct CResourceTag *)&v103,
                 (UINT32 *)&v95,
                 (struct PixelFormatInfo *)&v101,
                 v84,
                 1,
                 (__int64 *)&v97);
      v86 = v97;
      v87 = Bitmap;
      if ( Bitmap < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bitmap, 0x20u, 0LL);
      }
      else
      {
        ProcessHeap = GetProcessHeap();
        v81 = HeapAlloc(ProcessHeap, 0, 0x80uLL);
        if ( !v81 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        *v81 = &CExternalLayer::`vftable';
        v81[1] = v86;
        if ( v86 )
        {
          (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v86 + 8LL))(v86);
        }
        v90 = v95;
        *((_DWORD *)v81 + 8) = 0;
        v81[5] = 0LL;
        *((_OWORD *)v81 + 1) = v90;
        *(_QWORD *)((char *)v81 + 108) = 1065353216LL;
        v81[6] = 1065353216LL;
        v81[7] = 0LL;
        *((_DWORD *)v81 + 16) = 0;
        *(_QWORD *)((char *)v81 + 68) = 1065353216LL;
        *(_QWORD *)((char *)v81 + 76) = 0LL;
        *((_DWORD *)v81 + 21) = 0;
        v81[11] = 1065353216LL;
        v81[12] = 0LL;
        *((_DWORD *)v81 + 26) = 0;
        *((_BYTE *)v81 + 113) &= 0xE9u;
        *((_BYTE *)v81 + 113) |= 0x29u;
        *((_BYTE *)v81 + 112) = -86;
        *v81 = &CColorSpaceLayer::`vftable';
        *((_BYTE *)v81 + 120) = 1;
      }
      if ( v86 )
      {
        (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v86 + 16LL))(v86);
      }
      if ( v87 < 0 )
      {
        v91 = 3604;
      }
      else
      {
        LOBYTE(v89) = 1;
        v87 = CDrawingContext::PushLayer(v100, v99, (struct CLayer *)v81, v89, 1);
        if ( v87 >= 0 )
        {
LABEL_118:
          v11 = v100;
LABEL_119:
          CMatrixStack::Top((CDrawingContext *)((char *)v11 + 280), (CDrawingContext::NodeEffects *)((char *)a2 + 40));
          return v12;
        }
        v91 = 3610;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v87, v91, 0LL);
      if ( v81 )
      {
        *v81 = &CExternalLayer::`vftable';
        v92 = v81[1];
        if ( v92 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
        }
        operator delete(v81);
      }
      goto LABEL_118;
    }
    v41 = (unsigned int)v39[1];
    v42 = v39 + 2;
    v43 = 0LL;
    if ( (_DWORD)v41 )
    {
      while ( *v42 != 8 )
      {
        v43 = (unsigned int)(v43 + 1);
        ++v42;
        if ( (unsigned int)v43 >= (unsigned int)v41 )
        {
          goto LABEL_39;
        }
      }
    }
    else
    {
LABEL_39:
      if ( (unsigned int)v43 >= (unsigned int)v41 )
      {
        v44 = 0LL;
        goto LABEL_42;
      }
    }
    v44 = (CEffectBrush **)((char *)&v39[2 * v43] + ((v41 + 15) & 0xFFFFFFFFFFFFFFF8uLL));
LABEL_42:
    v40 = *v44;
    goto LABEL_43;
  }
  return v12;
}
