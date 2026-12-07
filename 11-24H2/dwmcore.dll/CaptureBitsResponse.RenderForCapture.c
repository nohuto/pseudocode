/*
 * XREFs of ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?Create@CDrawingContext@@SAXPEAPEAV1@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?FullRender@CComposeTop@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?Scale@CMILMatrix@@QEAAXMMM@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CaptureBitsResponse::RenderForCapture(CaptureBitsResponse *this)
{
  CDrawingContext *v1; // rbx
  signed __int32 v3; // edi
  COcclusionContext *v4; // r12
  __int64 v5; // r14
  char v6; // r15
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  _QWORD *v9; // rcx
  CExcludeVisualReference *v10; // rbx
  CExcludeVisualReference **v11; // rdi
  struct Windows::Foundation::Numerics::float4x4 *v12; // r8
  bool v13; // al
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  signed __int32 v17; // eax
  struct CVisualTree *v18; // rdx
  CComposeTop *v19; // rcx
  signed __int32 v20; // eax
  CComposition *v21; // rcx
  unsigned int v23; // eax
  __int64 v24; // rax
  struct CDrawingContext *v25; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v26; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v27; // [rsp+68h] [rbp-A0h]
  __m128 v28; // [rsp+78h] [rbp-90h]
  __m128 v29; // [rsp+88h] [rbp-80h]
  int v30; // [rsp+98h] [rbp-70h]
  __m128 v31[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v32; // [rsp+E8h] [rbp-20h]
  __int128 v33; // [rsp+F8h] [rbp-10h] BYREF
  int v34; // [rsp+108h] [rbp+0h]
  int v35; // [rsp+10Ch] [rbp+4h]
  __int128 v36; // [rsp+110h] [rbp+8h] BYREF

  v1 = 0LL;
  *(_QWORD *)&v33 = 0LL;
  v3 = 0;
  v26 = (__m128)_xmm;
  v4 = 0LL;
  v5 = 0LL;
  v28 = (__m128)_xmm;
  v6 = 0;
  v27 = (__m128)_xmm;
  v30 = 170;
  v36 = 0LL;
  v7 = _mm_cvtsi32_si128(*((_DWORD *)this + 471));
  v29 = *(__m128 *)&_xmm.r;
  v8 = _mm_cvtsi32_si128(*((_DWORD *)this + 472));
  v9 = (_QWORD *)*((_QWORD *)this + 6);
  BYTE1(v30) = 41;
  DWORD2(v33) = _mm_cvtepi32_ps(v7).m128_u32[0];
  HIDWORD(v33) = _mm_cvtepi32_ps(v8).m128_u32[0];
  if ( !v9[9] )
  {
    goto LABEL_20;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*v9 + 184LL))(v9) )
  {
    v5 = *((_QWORD *)this + 6);
  }
  v10 = (CExcludeVisualReference *)*((_QWORD *)g_pComposition + 773);
  v11 = (CExcludeVisualReference **)((char *)g_pComposition + 6176);
  while ( v10 != *v11 )
  {
    v10 = (CExcludeVisualReference *)((char *)v10 - 48);
    if ( (int)CExcludeVisualReference::Hide(v10) < 0 )
    {
      std::vector<CursorVisualData>::erase((__int64)v11, &v25, (__int64)v10);
    }
  }
  v6 = 1;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 468) - 1.0) & _xmm) >= 0.0000011920929 )
  {
    CMILMatrix::Scale((CMILMatrix *)&v26, *((float *)this + 468), *((float *)this + 468), 1.0);
  }
  CMILMatrix::Translate(
    (CMILMatrix *)&v26,
    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 469)) ^ _xmm),
    COERCE_FLOAT(COERCE_UNSIGNED_INT((float)*((int *)this + 470)) ^ _xmm));
  v25 = 0LL;
  CDrawingContext::Create(&v25);
  *((_BYTE *)g_pComposition + 6506) = 1;
  v31[0] = v26;
  v31[1] = v27;
  v31[2] = v28;
  v31[3] = v29;
  v32 = v30;
  v13 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)v31, v31, v12);
  LOWORD(v32) = v32 & 0xC003;
  if ( v13 )
  {
    CMILMatrix::Transform2DBoundsHelper<0>((__int64)v31, (const struct D2D_RECT_F *)&v33, (float *)&v36);
    v14 = (__int64 *)*((_QWORD *)this + 6);
    v4 = (CaptureBitsResponse *)((char *)this + 72);
    v15 = *v14;
    *((_QWORD *)&v33 + 1) = &v36;
    *(_QWORD *)&v33 = 1LL;
    if ( (*(int (__fastcall **)(__int64 *, __int128 *, char *))(v15 + 200))(v14, &v33, (char *)this + 72) < 0 )
    {
      v4 = 0LL;
    }
  }
  else
  {
    v36 = _xmm;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 144LL))(*((_QWORD *)this + 8));
  v1 = v25;
  v17 = CDrawingContext::BeginFrame(
          (__int64)v25,
          (__int64 *)((v16 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v16 >> 64)),
          (__int64)&v26,
          &_xmm,
          4,
          0LL);
  v3 = v17;
  if ( v17 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x19Fu, 0LL);
    goto LABEL_20;
  }
  ++dword_18044DC38;
  v18 = (struct CVisualTree *)*((_QWORD *)this + 6);
  v34 = 0;
  v35 = 0;
  v33 = v36;
  v3 = CDrawingContext::DrawVisualTree(v1, v18, (float *)&v33, v4, 2, 0, 0LL);
  if ( v3 >= 0 )
  {
    if ( v5 )
    {
      v19 = *(CComposeTop **)(v5 + 4448);
      if ( v19 )
      {
        v3 = CComposeTop::FullRender(v19, v1, &v26, (__int64)&v36);
        if ( v3 < 0 )
        {
          v23 = 438;
          goto LABEL_27;
        }
      }
    }
    v20 = CDrawingContext::EndFrame(v1);
    v3 = v20;
    if ( v20 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x1BBu, 0LL);
      goto LABEL_21;
    }
    if ( g_LockAndReadOffscreenTarget )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 144LL))(*((_QWORD *)this + 8));
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v24 + 112LL))(
        v24,
        ((unsigned __int64)v1 + 24) & -(__int64)(v1 != 0LL));
    }
LABEL_20:
    if ( !v6 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
  v23 = 424;
LABEL_27:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, v23, 0LL);
  CDrawingContext::EndFrame(v1);
LABEL_21:
  v21 = g_pComposition;
  *((_BYTE *)g_pComposition + 6506) = 0;
  CComposition::RestoreCursors(v21);
LABEL_22:
  if ( v1 )
  {
    (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return (unsigned int)v3;
}
