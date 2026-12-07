/*
 * XREFs of ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 * Callers:
 *     ?CalcDeviceTransformDelta@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@PEAVCMILMatrix@@@Z
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@PEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?DrawDirtyRegionVisualizationForCurrentNode@CDrawingContext@@AEAAJXZ
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?FillEffect@CDrawingContext@@QEAAJPEAUID2D1Effect@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBUD2D_POINT_2F@@_N@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GenerateMaskIntermediate@ShadowHelpers@@YAJAEBVCResourceTag@@PEAVCDrawingContext@@PEBUD2D_SIZE_F@@AEBU4@PEAVCBrush@@PEBVCShape@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?PushDeviceTransform@CDrawingContext@@IEAAJAEBVCMILMatrix@@PEA_N@Z
 *     ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?RenderInternalEffect@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEAUEffectStage@@AEBUIntermediateConfigurationInputs@1@PEAUEffectInput@@@Z
 *     ?RenderLayer@CSuperSampleLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderNoOpLayer@CExternalLayer@@MEAAJPEAVCDrawingContext@@@Z
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Grow@?$CWatermarkStack@VCMILMatrix@@$07$01$07@@AEAAJ_KIIPEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawingContext::PushTransformInternal(
        const void **this,
        const struct CVisual *a2,
        const struct CMILMatrix *a3,
        char a4,
        bool a5)
{
  char v5; // si
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // eax
  const void **v14; // r14
  __int64 v15; // rax
  __int64 v16; // rcx
  char *v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  _BYTE *v22; // rcx
  char v23; // r8
  char v24; // bl
  __int64 v25; // rcx
  _DWORD *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  DWORD v31; // ebx
  __int64 result; // rax
  void *v33; // rbp
  unsigned int v34; // ecx
  unsigned int v35; // edx
  __int64 v36; // rdx
  DWORD v37; // ebx
  DWORD v38; // ebp
  char v39; // dl
  char v40; // bl
  size_t v41; // r14
  unsigned int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rcx
  int v45; // esi
  unsigned __int64 v46; // rdx
  __int64 v47; // rdx
  int v48; // eax
  int v49; // eax
  int v50; // ecx
  unsigned int v51; // ebp
  HANDLE v52; // rax
  void *v53; // rax
  const void *v54; // rbx
  unsigned int v55; // r14d
  unsigned int v56; // esi
  unsigned int v57; // ecx
  SIZE_T v58; // rbx
  HANDLE v59; // rax
  void *v60; // rax
  const void *v61; // rbx
  HANDLE ProcessHeap; // rax
  void *v63; // rax
  const void *v64; // r13
  unsigned __int64 v65; // r15
  void *v66; // rax
  __int64 v67; // rdx
  __int32 v68; // xmm2_4
  HANDLE v69; // rax
  int v70; // eax
  HANDLE v71; // rax
  size_t Size[2]; // [rsp+30h] [rbp-E8h]
  unsigned int Sizea; // [rsp+30h] [rbp-E8h]
  void *Sizeb; // [rsp+30h] [rbp-E8h]
  const void *Sizec; // [rsp+30h] [rbp-E8h]
  unsigned int v76; // [rsp+40h] [rbp-D8h]
  __m128 v77[4]; // [rsp+50h] [rbp-C8h] BYREF
  int v78; // [rsp+90h] [rbp-88h]
  _OWORD v79[4]; // [rsp+A0h] [rbp-78h] BYREF
  int v80; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  bool v82; // [rsp+140h] [rbp+28h]

  v5 = 0;
  v10 = 64LL;
  if ( !a5 )
  {
    goto LABEL_6;
  }
  v11 = *((unsigned int *)this + 67);
  v12 = *((unsigned int *)this + 66);
  Size[0] = 5LL;
  Size[1] = (size_t)a2;
  if ( (_DWORD)v12 == (_DWORD)v11 )
  {
    if ( (unsigned __int64)(2 * v11) <= 0xFFFFFFFF )
    {
      v55 = 64;
      if ( (unsigned int)(2 * v11) > 0x40 )
      {
        v55 = 2 * v11;
      }
      v56 = 16 * v12;
      if ( (unsigned __int64)(16 * v12) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v55 <= 0x10 )
        {
          v31 = -2147024809;
        }
        else
        {
          ProcessHeap = GetProcessHeap();
          v63 = HeapAlloc(ProcessHeap, 0, 16LL * v55);
          v64 = v63;
          if ( v63 )
          {
            memcpy_0(v63, this[32], v56);
            operator delete((void *)this[32]);
            this[32] = v64;
            *((_DWORD *)this + 67) = v55;
            goto LABEL_3;
          }
          v31 = -2147024882;
        }
        v30 = 104LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v31);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)v31);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0xCF7u, 0LL);
        return v31;
      }
      v30 = 101LL;
    }
    else
    {
      v30 = 98LL;
    }
    v31 = -2147024362;
    goto LABEL_22;
  }
LABEL_3:
  v5 = 1;
  *((_OWORD *)this[32] + *((unsigned int *)this + 66)) = *(_OWORD *)Size;
  v13 = *((_DWORD *)this + 69);
  if ( v13 <= ++*((_DWORD *)this + 66) )
  {
    v13 = *((_DWORD *)this + 66);
  }
  *((_DWORD *)this + 69) = v13;
LABEL_6:
  v14 = this + 35;
  v82 = v5;
  v15 = *((unsigned int *)this + 72);
  if ( !(_DWORD)v15 || !a4 )
  {
    v16 = *((unsigned int *)this + 73);
    if ( (_DWORD)v15 != (_DWORD)v16 )
    {
LABEL_9:
      v17 = (char *)*v14;
      v18 = 68LL * *((unsigned int *)this + 72);
      *(_OWORD *)&v17[v18] = *(_OWORD *)a3;
      *(_OWORD *)&v17[v18 + 16] = *((_OWORD *)a3 + 1);
      *(_OWORD *)&v17[v18 + 32] = *((_OWORD *)a3 + 2);
      *(_OWORD *)&v17[v18 + 48] = *((_OWORD *)a3 + 3);
      v19 = *((_DWORD *)a3 + 16);
LABEL_10:
      *(_DWORD *)&v17[v18 + 64] = v19;
      ++*((_DWORD *)this + 72);
      v20 = *((_DWORD *)this + 75);
      if ( v20 <= *((_DWORD *)this + 72) )
      {
        v20 = *((_DWORD *)this + 72);
      }
      *((_DWORD *)this + 75) = v20;
      v21 = *((_DWORD *)this + 72);
      if ( v21 )
      {
        v22 = (char *)*v14 + 68 * (unsigned int)(v21 - 1);
      }
      else
      {
        v22 = &CMILMatrix::Identity;
      }
      v23 = v22[65];
      if ( (v23 & 0x20) == 0 && 4 * (v23 & 0xF0) != 0 )
      {
        goto LABEL_61;
      }
      if ( (v23 & 0x20) != 0 )
      {
        v24 = 1;
        goto LABEL_38;
      }
      COERCE_FLOAT(v68 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)v22 + 7) & v68) * 61440.0)
                                        + (float)(COERCE_FLOAT(*((_DWORD *)v22 + 3) & v68) * 61440.0))
                                + COERCE_FLOAT(*((_DWORD *)v22 + 15) & v68))
                        - 1.0) & v68) < 0.000081380211 )
      {
        v24 = 1;
        v39 = -16;
      }
      else
      {
        v24 = 0;
        v39 = 16;
      }
      v22[65] = v39 ^ (v23 ^ v39) & 0xCF;
      if ( !v24 )
      {
LABEL_61:
        v24 = 0;
      }
LABEL_38:
      v40 = v24 ^ 1;
      v41 = *((unsigned int *)this + 78);
      if ( (_DWORD)v41 != *((_DWORD *)this + 79) )
      {
        goto LABEL_39;
      }
      v65 = 2LL * *((unsigned int *)this + 79);
      if ( v65 > 0xFFFFFFFF )
      {
        v38 = -2147024362;
        v67 = 98LL;
      }
      else
      {
        if ( (unsigned int)v65 <= 0x40 )
        {
          LODWORD(v65) = 64;
        }
        if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v65 <= 1 )
        {
          v38 = -2147024809;
        }
        else
        {
          v66 = MIDL_user_allocate((unsigned int)v65);
          Sizec = v66;
          if ( v66 )
          {
            memcpy_0(v66, this[38], v41);
            operator delete((void *)this[38]);
            this[38] = Sizec;
            *((_DWORD *)this + 79) = v65;
LABEL_39:
            *((_BYTE *)this[38] + (unsigned int)(*((_DWORD *)this + 78))++) = v40;
            v42 = *((_DWORD *)this + 81);
            if ( v42 <= *((_DWORD *)this + 78) )
            {
              v42 = *((_DWORD *)this + 78);
            }
            *((_DWORD *)this + 81) = v42;
            if ( a2 )
            {
              v43 = *((_DWORD *)this + 85);
              v44 = *((unsigned int *)this + 84);
              v45 = *((_DWORD *)this + 72);
              if ( (_DWORD)v44 == v43 )
              {
                v46 = 2LL * v43;
                if ( v46 > 0xFFFFFFFF )
                {
                  v47 = 98LL;
LABEL_45:
                  v38 = -2147024362;
                  goto LABEL_46;
                }
                if ( (unsigned int)v46 > 0x40 )
                {
                  v10 = (unsigned int)v46;
                }
                v51 = 4 * v44;
                if ( (unsigned __int64)(4 * v44) > 0xFFFFFFFF )
                {
                  v47 = 101LL;
                  goto LABEL_45;
                }
                if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v10 <= 4 )
                {
                  v38 = -2147024809;
                  goto LABEL_60;
                }
                v52 = GetProcessHeap();
                v53 = HeapAlloc(v52, 0, 4 * v10);
                v54 = v53;
                if ( !v53 )
                {
                  v38 = -2147024882;
LABEL_60:
                  v47 = 104LL;
LABEL_46:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v47,
                    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                    (const char *)v38);
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    131LL,
                    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
                    (const char *)v38);
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0xD06u, 0LL);
                  v48 = *((_DWORD *)this + 78);
                  v5 = v82;
                  if ( v48 )
                  {
                    *((_DWORD *)this + 78) = v48 - 1;
                  }
                  goto LABEL_48;
                }
                memcpy_0(v53, this[41], v51);
                v33 = (void *)this[41];
                if ( v33 )
                {
                  v71 = GetProcessHeap();
                  HeapFree(v71, 0, v33);
                }
                this[41] = v54;
                *((_DWORD *)this + 85) = v10;
              }
              *((_DWORD *)this[41] + *((unsigned int *)this + 84)) = v45;
              v34 = *((_DWORD *)this + 87);
              if ( v34 <= ++*((_DWORD *)this + 84) )
              {
                v34 = *((_DWORD *)this + 84);
              }
              *((_DWORD *)this + 87) = v34;
            }
            return 0LL;
          }
          v38 = -2147024882;
        }
        v67 = 104LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v67,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)v38);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
        (const char *)v38);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0xD00u, 0LL);
LABEL_48:
      v49 = *((_DWORD *)this + 72);
      if ( v49 )
      {
        *((_DWORD *)this + 72) = v49 - 1;
      }
      goto LABEL_50;
    }
    v35 = 2 * v16;
    if ( (unsigned __int64)(2 * v16) <= 0xFFFFFFFF )
    {
      v57 = 8;
      if ( v35 > 8 )
      {
        v57 = v35;
      }
      v76 = v57;
      Sizea = 68 * v15;
      if ( (unsigned __int64)(68 * v15) <= 0xFFFFFFFF )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v57 <= 0x44 )
        {
          v37 = -2147024809;
        }
        else
        {
          v58 = 68LL * v57;
          v59 = GetProcessHeap();
          v60 = HeapAlloc(v59, 0, v58);
          v61 = v60;
          if ( v60 )
          {
            memcpy_0(v60, *v14, Sizea);
            Sizeb = (void *)*v14;
            if ( *v14 )
            {
              v69 = GetProcessHeap();
              HeapFree(v69, 0, Sizeb);
            }
            *v14 = v61;
            *((_DWORD *)this + 73) = v76;
            goto LABEL_9;
          }
          v37 = -2147024882;
        }
        v36 = 104LL;
        goto LABEL_34;
      }
      v36 = 101LL;
    }
    else
    {
      v36 = 98LL;
    }
    v37 = -2147024362;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v36,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v37);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)v37);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x36u, 0LL);
    v38 = v37;
    goto LABEL_35;
  }
  v78 = 0;
  v80 = 0;
  v25 = (unsigned int)(v15 - 1);
  v26 = *v14;
  v77[0] = *(__m128 *)((char *)*v14 + 68 * v25);
  v77[1] = *(__m128 *)&v26[17 * v25 + 4];
  v77[2] = *(__m128 *)&v26[17 * v25 + 8];
  v77[3] = *(__m128 *)&v26[17 * v25 + 12];
  v78 = v26[17 * v25 + 16];
  CMILMatrix::Multiply(a3, v77, (struct CMILMatrix *)v79);
  if ( *((_DWORD *)this + 72) != *((_DWORD *)this + 73)
    || (v70 = CWatermarkStack<CMILMatrix,8,2,8>::Grow((__int64)(this + 35), v27, v28, v29, this + 35),
        v37 = v70,
        v70 >= 0) )
  {
    v17 = (char *)*v14;
    v18 = 68LL * *((unsigned int *)this + 72);
    *(_OWORD *)&v17[v18] = v79[0];
    *(_OWORD *)&v17[v18 + 16] = v79[1];
    *(_OWORD *)&v17[v18 + 32] = v79[2];
    *(_OWORD *)&v17[v18 + 48] = v79[3];
    v19 = v80;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)(unsigned int)v70);
  v38 = v37;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0x45u, 0LL);
LABEL_35:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0xCFCu, 0LL);
LABEL_50:
  result = v38;
  if ( v5 )
  {
    v50 = *((_DWORD *)this + 66);
    if ( v50 )
    {
      *((_DWORD *)this + 66) = v50 - 1;
    }
  }
  return result;
}
