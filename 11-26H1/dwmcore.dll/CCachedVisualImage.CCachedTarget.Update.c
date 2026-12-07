/*
 * XREFs of ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CalculateViewboxToViewportMapping@CCachedVisualImage@@KAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0W4Enum@MilStretch@@PEAVCMILMatrix@@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@MPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?FlushCurrentTargetOnPopForDImage@CD2DContext@@QEAAXXZ
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsEquivalentTo@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?IsEtwEnabled@Backdrops@DwmDbg@@YA_NXZ
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?MarkDirty@CCachedTarget@CCachedVisualImage@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0ppffffddtt_EventWriteTransfer
 */

__int64 __fastcall CCachedVisualImage::CCachedTarget::Update(__m128i *this, const __m128i *a2, __int32 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rcx
  __m128i *v10; // r14
  __int64 *v11; // r15
  float v12; // xmm6_4
  __int64 *v13; // rdi
  DwmDbg::Backdrops *v14; // rcx
  float v15; // xmm8_4
  __int64 v16; // r8
  int v17; // ebx
  int v18; // r8d
  struct Windows::Foundation::Numerics::float4x4 *v19; // r8
  __int64 v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  int v24; // eax
  __int128 v25; // xmm0
  int v26; // eax
  __int128 v27; // xmm1
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  bool v30; // al
  __int64 v31; // r14
  void (__fastcall *v32)(__int64, CDrawingContext **); // r12
  signed __int32 v33; // eax
  double v34; // xmm0_8
  float v35; // xmm6_4
  int v36; // eax
  double v37; // xmm0_8
  CDrawingContext *v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rcx
  COcclusionContext *v41; // rbx
  struct CVisualTree *v42; // rax
  signed __int32 v43; // eax
  bool v44; // zf
  CDrawingContext *v45; // rax
  CComposition *v46; // rcx
  __int64 v47; // rdi
  void **v48; // rsi
  const char *v49; // rdx
  void **v50; // rax
  const char *v52; // [rsp+68h] [rbp-A0h] BYREF
  CDrawingContext *v53[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v54; // [rsp+88h] [rbp-80h]
  __int128 v55; // [rsp+98h] [rbp-70h]
  __int128 v56; // [rsp+A8h] [rbp-60h]
  int v57; // [rsp+B8h] [rbp-50h]
  __int128 v58; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v59; // [rsp+D8h] [rbp-30h]
  __int128 v60; // [rsp+E8h] [rbp-20h]
  __int128 v61; // [rsp+F8h] [rbp-10h]
  int v62; // [rsp+108h] [rbp+0h]
  struct D2D_RECT_F v63; // [rsp+118h] [rbp+10h] BYREF
  __int64 v64; // [rsp+128h] [rbp+20h]
  struct D2D_RECT_F v65; // [rsp+130h] [rbp+28h] BYREF

  v5 = 0;
  v6 = this->m128i_i64[1];
  v53[0] = 0LL;
  v10 = this + 1;
  v11 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 144LL))(v6);
  if ( !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEquivalentTo(this + 1, a2) )
  {
    *v10 = *a2;
    CCachedVisualImage::CCachedTarget::MarkDirty((CCachedVisualImage::CCachedTarget *)this);
  }
  if ( this[2].m128i_i32[0] != a3 )
  {
    this[2].m128i_i32[0] = a3;
    CCachedVisualImage::CCachedTarget::MarkDirty((CCachedVisualImage::CCachedTarget *)this);
  }
  v12 = *(float *)(a4 + 16);
  v13 = v11 + 2;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      *(float *)((*(__int64 (__fastcall **)(__int64 *, struct D2D_RECT_F *))(v11[2] + 120))(
                                   v11 + 2,
                                   &v65)
                               + 16)
                    - v12) & _xmm) > 0.0000011920929 )
  {
    (*(void (__fastcall **)(__int64 *))(*v13 + 160))(v11 + 2);
    CCachedVisualImage::CCachedTarget::MarkDirty((CCachedVisualImage::CCachedTarget *)this);
  }
  if ( this[3].m128i_i8[8] )
  {
    (*(void (__fastcall **)(__int64 *, const char **))(*v11 + 88))(v11, &v52);
    v15 = 0.0;
    v16 = this->m128i_i64[0];
    *(_QWORD *)&v63.left = 0LL;
    v17 = *(_DWORD *)(v16 + 1588);
    v63.right = (float)(int)v52;
    v63.bottom = (float)SHIDWORD(v52);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
    {
      McTemplateU0ppffffddtt_EventWriteTransfer(
        v17 == 3,
        v17 == 2,
        v16,
        *(_QWORD *)(v16 + 120),
        v10->m128i_i32[0],
        this[1].m128i_i32[1],
        *(float *)&this[1].m128i_i32[2] - *(float *)v10->m128i_i32,
        *(float *)&this[1].m128i_i32[3] - *(float *)&this[1].m128i_i32[1],
        (_DWORD)v52,
        HIDWORD(v52),
        v17 == 3,
        v17 == 2);
    }
    v18 = this[2].m128i_i32[0];
    v62 = 0;
    CCachedVisualImage::CalculateViewboxToViewportMapping(&v63.left, (float *)this[1].m128i_i32, v18, (__int64)&v58);
    v20 = *(_QWORD *)(this->m128i_i64[0] + 144);
    if ( v20 )
    {
      v21 = *(_OWORD *)(v20 + 16);
      *(_OWORD *)&v53[1] = *(_OWORD *)v20;
      v22 = *(_OWORD *)(v20 + 32);
      v54 = v21;
      v23 = *(_OWORD *)(v20 + 48);
      v24 = *(_DWORD *)(v20 + 64);
      v55 = v22;
      v57 = v24;
      v56 = v23;
      CMILMatrix::Multiply((CMILMatrix *)&v53[1], (const struct CMILMatrix *)&v58);
      v25 = *(_OWORD *)&v53[1];
      v26 = v57;
      v27 = v54;
      v62 = v57;
      v28 = v55;
      v29 = v56;
      v58 = *(_OWORD *)&v53[1];
      v59 = v54;
      v60 = v55;
      v61 = v56;
    }
    else
    {
      v26 = v62;
      v29 = v61;
      v28 = v60;
      v27 = v59;
      v25 = v58;
    }
    *(_OWORD *)&v53[1] = v25;
    v54 = v27;
    v55 = v28;
    v56 = v29;
    v57 = v26;
    v30 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v53[1], (__m128 *)&v53[1], v19);
    LOWORD(v57) = v57 & 0xC003;
    if ( v30 )
    {
      v65 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v53[1], &v63, &v65.left);
      (*(void (__fastcall **)(__int64 *, _QWORD))(*v13 + 152))(v11 + 2, *(unsigned int *)(a4 + 8));
      v31 = this->m128i_i64[0];
      v32 = *(void (__fastcall **)(__int64, CDrawingContext **))(*(_QWORD *)this->m128i_i64[0] + 232LL);
      if ( v53[0] )
      {
        (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v53[0] + 16LL))(v53[0]);
      }
      v32(v31, v53);
      v33 = CDrawingContext::BeginFrame(
              (__int64)v53[0],
              v11 + 2,
              (__int64)&v58,
              &xmmword_180373640,
              6 - (unsigned int)(v17 != 3),
              0LL);
      v5 = v33;
      if ( v33 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v33, 0x3BCu, 0LL);
      }
      else
      {
        CD2DContext::FlushCurrentTargetOnPopForDImage((CD2DContext *)(*((_QWORD *)v53[0] + 4) + 16LL));
        ++dword_1803F9668;
        ++dword_1803F972C;
        if ( *(float *)&v58 < 0.5 || *((float *)&v59 + 1) < 0.5 )
        {
          *(_QWORD *)&v34 = LODWORD(v65.right);
          *(float *)&v34 = (float)(v65.right - v65.left) * 0.5;
          v35 = (float)(int)v52;
          v36 = PixelAlign(v34, 1, *(double *)&v28);
          *(_QWORD *)&v37 = LODWORD(v65.bottom);
          *(float *)&v37 = (float)(v65.bottom - v65.top) * 0.5;
          v15 = fmaxf((float)v36 / v35, (float)(int)PixelAlign(v37, 1, *(double *)&v28) / v35);
        }
        v38 = v53[0];
        v39 = (*(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *))(*(_QWORD *)this->m128i_i64[0] + 224LL))(
                this->m128i_i64[0],
                &v65);
        v40 = this->m128i_i64[0];
        v41 = (COcclusionContext *)v39;
        v64 = 0LL;
        v63 = v65;
        v42 = (struct CVisualTree *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v40 + 208LL))(v40);
        v43 = CDrawingContext::DrawVisualTree(v38, v42, (__int64)&v63, v41, 2, SLODWORD(v15), 0LL);
        v5 = v43;
        if ( v43 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x404u, 0LL);
        }
        else
        {
          v44 = !g_LockAndReadCVI;
          v45 = v53[0];
          this[3].m128i_i8[9] = *((_BYTE *)v53[0] + 7982);
          if ( !v44 )
          {
            (*(void (__fastcall **)(__int64 *, unsigned __int64))(*v11 + 112))(
              v11,
              ((unsigned __int64)v45 + 16) & -(__int64)(v45 != 0LL));
          }
          v46 = g_pComposition;
          this[3].m128i_i8[8] = 0;
          this[2].m128i_i64[1] = CComposition::GetFrameTargetTime(v46);
          this[3].m128i_i64[0] = (__int64)GetCurrentFrameId();
        }
        CDrawingContext::EndFrame(v53[0]);
      }
    }
    else
    {
      v5 = -2003304441;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980007, 0x3A8u, 0LL);
    }
  }
  if ( DwmDbg::Backdrops::IsEtwEnabled(v14) )
  {
    v47 = this->m128i_i64[0];
    if ( *(_DWORD *)(this->m128i_i64[0] + 1588) == 3 && v5 < 0 )
    {
      v48 = (void **)DwmDbg::DbgString::DbgString((char **)&v63, word_1802F709A);
      if ( v5 == -2147467263 )
      {
        v49 = "E_NOTIMPL";
      }
      else if ( v5 == -2147467262 )
      {
        v49 = "E_NOINTERFACE";
      }
      else if ( v5 == -2147467260 )
      {
        v49 = "E_ABORT";
      }
      else if ( v5 == -2147467259 )
      {
        v49 = "E_FAIL";
      }
      else if ( v5 == -2147418113 )
      {
        v49 = "E_UNEXPECTED";
      }
      else if ( v5 == -2147221184 )
      {
        v49 = "E_DRAW";
      }
      else
      {
        if ( v5 != -2147024882 )
        {
          if ( v5 == -2147024809 )
          {
            DwmDbg::DbgString::DbgString((char **)&v52, "E_INVALIDARG");
          }
          else
          {
            DwmDbg::DbgString::DbgString((char **)&v52, "0x%x", v5);
          }
          goto LABEL_49;
        }
        v49 = "E_OUTOFMEMORY";
      }
      DwmDbg::DbgString::DbgString((char **)&v52, v49);
LABEL_49:
      v50 = (void **)DwmDbg::DbgString::DbgString((char **)&v65, "BVI-FailedRenderWalk-%s", v52);
      CBackdropVisualImage::LogEtwEvent(v47, v50, v48);
      std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v52);
    }
  }
  if ( v53[0] )
  {
    (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v53[0] + 16LL))(v53[0]);
  }
  return (unsigned int)v5;
}
