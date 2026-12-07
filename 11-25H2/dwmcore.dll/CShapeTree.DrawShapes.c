/*
 * XREFs of ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?RenderIntermediate@CShapeTree@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@1AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@2W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 * Callees:
 *     ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 *     ??1?$expandable_buffer_base@PEAVCOverlayContext@@$01@detail@@QEAA@XZ
 *     ??1CShapeDrawingContext@@QEAA@XZ
 *     ?_Tidy@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAXXZ
 *     ?clear@?$vector_facade@VMatrix3x2F@D2D1@@V?$buffer_impl@VMatrix3x2F@D2D1@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?Clear@CMatrixStack2D@@QEAAXXZ
 *     ?GetSize@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUD2D_SIZE_U@@XZ
 *     ?MarkCurrentState@CDrawingContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@CDrawingContext@@UEAAJXZ
 *     ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

__int64 __fastcall CShapeTree::DrawShapes(
        __m128 *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        __int64 a4)
{
  __m128 v4; // xmm6
  char v5; // r12
  float width; // xmm0_4
  float height; // xmm1_4
  float v11; // xmm9_4
  float v12; // xmm7_4
  float v13; // xmm8_4
  signed __int32 v14; // eax
  unsigned __int32 v15; // esi
  signed __int32 v16; // eax
  unsigned __int32 v17; // r14d
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __m128 v21; // xmm12
  int v22; // esi
  __m128 v23; // xmm13
  __int128 v24; // xmm14
  __int128 v25; // xmm15
  __int64 v26; // rax
  int v27; // eax
  __m128 v28; // xmm6
  unsigned __int32 v29; // xmm7_4
  unsigned __int32 v30; // xmm9_4
  float v31; // xmm10_4
  float v32; // xmm8_4
  __int64 v33; // rax
  int v34; // eax
  __m128 v35; // xmm1
  float v36; // xmm0_4
  __m128 v37; // xmm6
  float v38; // xmm0_4
  __m128 v39; // xmm6
  float v40; // xmm1_4
  __m128 v41; // xmm6
  float v42; // xmm0_4
  float v43; // xmm12_4
  float v44; // xmm6_4
  float v45; // xmm0_4
  float v46; // xmm13_4
  float v47; // xmm0_4
  signed __int32 v48; // eax
  signed __int32 v49; // eax
  void *v50; // rdi
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  __m128 *v55; // rcx
  __int64 (__fastcall *v56)(__m128 *, __int64, __int64); // rax
  signed __int32 v57; // eax
  __int64 v58; // rcx
  struct D2D_SIZE_U (__fastcall *v59)(__int64, __m128 *); // rax
  __m128 v60; // xmm6
  __m128 v61; // xmm6
  __m128 v62; // xmm6
  char v63; // [rsp+38h] [rbp-D0h] BYREF
  __m128 v64; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v65; // [rsp+50h] [rbp-B8h] BYREF
  int v66; // [rsp+A8h] [rbp-60h]
  __m128 v67; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-40h]
  int v69; // [rsp+D4h] [rbp-34h]
  LPVOID lpMem; // [rsp+D8h] [rbp-30h]
  int v71; // [rsp+E0h] [rbp-28h]
  __int64 v72; // [rsp+E4h] [rbp-24h]
  int v73; // [rsp+ECh] [rbp-1Ch]
  void *v74[3]; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v75[240]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v76[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  __m128 v77; // [rsp+208h] [rbp+100h]
  __m128 v78; // [rsp+218h] [rbp+110h]
  __m128 v79; // [rsp+228h] [rbp+120h]
  __int128 v80; // [rsp+238h] [rbp+130h]
  __int128 v81; // [rsp+248h] [rbp+140h]
  int v82; // [rsp+258h] [rbp+150h]
  __m128 v83; // [rsp+25Ch] [rbp+154h]
  __m128 v84; // [rsp+26Ch] [rbp+164h]
  __int128 v85; // [rsp+27Ch] [rbp+174h]
  __int128 v86; // [rsp+28Ch] [rbp+184h]
  int v87; // [rsp+29Ch] [rbp+194h]
  float v88; // [rsp+2A0h] [rbp+198h]
  float v89; // [rsp+2A4h] [rbp+19Ch]
  __int128 v90; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 v91; // [rsp+2B8h] [rbp+1B0h]
  __int16 v92; // [rsp+2C0h] [rbp+1B8h]

  v4 = this[5];
  v5 = 0;
  v64 = v4;
  if ( !this[6].m128_i8[1] )
  {
    return 0LL;
  }
  width = a3->width;
  height = a3->height;
  v11 = _mm_shuffle_ps(v4, v4, 170).m128_f32[0];
  v65.m128i_i64[0] = 0LL;
  v63 = 0;
  v65.m128i_i64[1] = __PAIR64__(LODWORD(height), LODWORD(width));
  LODWORD(v12) = _mm_shuffle_ps(v4, v4, 255).m128_u32[0];
  LODWORD(v13) = _mm_shuffle_ps(v4, v4, 85).m128_u32[0];
  if ( v11 > v4.m128_f32[0] && v12 > v13 && (v4.m128_f32[0] < 0.0 || v13 < 0.0 || width < v11 || height < v12) )
  {
    v14 = CDrawingContext::MarkCurrentState(a2, (__int64)a2, (__int64)a3, a4);
    v15 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x13Au, 0LL);
      return v15;
    }
    v5 = 1;
    v16 = CDrawingContext::PushClipRectForCurrentNode(a2, &v65, (__int64)&v63);
    v17 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x13Du, 0LL);
LABEL_38:
      v65 = 0LL;
      while ( 1 )
      {
        v51 = *((unsigned int *)a2 + 68);
        v52 = (unsigned int)(v51 - 1);
        if ( !(_DWORD)v51 )
        {
          break;
        }
        if ( *(_DWORD *)(*((_QWORD *)a2 + 33) + 16LL * (unsigned int)v52) == 12 )
        {
          result = v17;
          *((_DWORD *)a2 + 68) = v52;
          return result;
        }
        v55 = (__m128 *)((char *)a2 + 16);
        v56 = *(__int64 (__fastcall **)(__m128 *, __int64, __int64))(*((_QWORD *)a2 + 2) + 96LL);
        if ( v56 == CDrawingContext::Pop )
        {
          v57 = CDrawingContext::Pop(v55, v51, v52);
        }
        else
        {
          v57 = ((__int64 (__fastcall *)(__m128 *))v56)(v55);
        }
        if ( v57 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x110Du, 0LL);
        }
      }
      return v17;
    }
    if ( v63 )
    {
      goto LABEL_38;
    }
  }
  v18 = *((_DWORD *)a2 + 74);
  v66 = 0;
  if ( v18 )
  {
    v19 = (unsigned int)(v18 - 1);
    v20 = *((_QWORD *)a2 + 36);
    v21 = *(__m128 *)(68 * v19 + v20);
    v22 = *(_DWORD *)(68 * v19 + v20 + 64);
    v23 = *(__m128 *)(68 * v19 + v20 + 16);
    v24 = *(_OWORD *)(68 * v19 + v20 + 32);
    v25 = *(_OWORD *)(68 * v19 + v20 + 48);
  }
  else
  {
    v21 = (__m128)_xmm;
    v23 = (__m128)_xmm;
    v24 = _xmm;
    v25 = *(__int128 *)&_xmm.r;
    BYTE1(v66) = BYTE1(v66) & 0xC0 | 0x29;
    LOBYTE(v66) = -86;
    v22 = v66;
  }
  v26 = *((_QWORD *)a2 + 94);
  if ( v26 == *((_QWORD *)a2 + 93) )
  {
    v28 = (__m128)_xmm;
  }
  else
  {
    if ( *(_QWORD *)(v26 - 184) )
    {
      v27 = *((_DWORD *)a2 + 780);
      if ( v27 )
      {
        v28 = *(__m128 *)(*((_QWORD *)a2 + 389) + 16LL * (unsigned int)(v27 - 1));
        v29 = _mm_shuffle_ps(v28, v28, 255).m128_u32[0];
        v30 = _mm_shuffle_ps(v28, v28, 170).m128_u32[0];
        v31 = v28.m128_f32[0];
        LODWORD(v32) = _mm_shuffle_ps(v28, v28, 85).m128_u32[0];
      }
      else
      {
        v28 = (__m128)_xmm;
        v29 = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
        v30 = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
        v31 = *(float *)&_xmm;
        LODWORD(v32) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
      }
    }
    else
    {
      v58 = *(_QWORD *)(v26 - 192);
      v59 = *(struct D2D_SIZE_U (__fastcall **)(__int64, __m128 *))(*(_QWORD *)v58 + 88LL);
      if ( (char *)v59 == (char *)IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize )
      {
        IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetSize(v58, &v64);
      }
      else
      {
        v59(v58, &v64);
      }
      v60 = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 225);
      v60.m128_f32[0] = 0.0;
      v31 = 0.0;
      v61 = _mm_shuffle_ps(v60, v60, 198);
      v32 = 0.0;
      v61.m128_f32[0] = (float)v64.m128_i32[0];
      v30 = v61.m128_u32[0];
      v62 = _mm_shuffle_ps(v61, v61, 39);
      v62.m128_f32[0] = (float)v64.m128_i32[1];
      v29 = v62.m128_u32[0];
      v28 = _mm_shuffle_ps(v62, v62, 57);
    }
    v33 = *((_QWORD *)a2 + 94);
    v64 = v28;
    if ( v33 != *((_QWORD *)a2 + 93) && *(_QWORD *)(v33 - 168) )
    {
      v34 = *((_DWORD *)a2 + 786);
      if ( v34 )
      {
        v35 = *(__m128 *)(*((_QWORD *)a2 + 392) + 16LL * (unsigned int)(v34 - 1));
      }
      else
      {
        v35 = (__m128)_xmm;
      }
      if ( v35.m128_f32[0] > v31 )
      {
        v28 = v64;
        v31 = v35.m128_f32[0];
        v28.m128_f32[0] = v35.m128_f32[0];
        v64 = v28;
      }
      v36 = _mm_shuffle_ps(v35, v35, 85).m128_f32[0];
      if ( v36 > v32 )
      {
        v32 = v36;
        v37 = _mm_shuffle_ps(v64, v64, 225);
        v37.m128_f32[0] = v36;
        v28 = _mm_shuffle_ps(v37, v37, 225);
        v64 = v28;
      }
      v38 = _mm_shuffle_ps(v35, v35, 170).m128_f32[0];
      if ( *(float *)&v30 > v38 )
      {
        *(float *)&v30 = v38;
        v39 = _mm_shuffle_ps(v64, v64, 210);
        v39.m128_f32[0] = v38;
        v28 = _mm_shuffle_ps(v39, v39, 201);
        v64 = v28;
      }
      v40 = _mm_shuffle_ps(v35, v35, 255).m128_f32[0];
      if ( *(float *)&v29 > v40 )
      {
        *(float *)&v29 = v40;
        v41 = _mm_shuffle_ps(v64, v64, 147);
        v41.m128_f32[0] = v40;
        v28 = _mm_shuffle_ps(v41, v41, 57);
        v64 = v28;
      }
      if ( *(float *)&v30 <= v31 || *(float *)&v29 <= v32 )
      {
        v64 = 0uLL;
        v28 = 0u;
      }
    }
  }
  v72 = 0LL;
  v74[0] = v75;
  lpMem = 0LL;
  v74[1] = v75;
  v74[2] = v76;
  v73 = 0;
  v69 = 1;
  v67.m128_i32[1] = 0;
  v67.m128_u64[1] = 0LL;
  v68 = 0LL;
  v71 = 0;
  CMatrixStack2D::Clear((CMatrixStack2D *)v74);
  v76[1] = *a3;
  v90 = 0LL;
  v42 = v21.m128_f32[0] * v21.m128_f32[0];
  v76[0] = a2;
  v78 = v21;
  v83 = v21;
  v82 = v22;
  v43 = _mm_shuffle_ps(v21, v21, 85).m128_f32[0];
  v87 = v22;
  v77 = v28;
  v79 = v23;
  v80 = v24;
  v81 = v25;
  v84 = v23;
  v91 = 0LL;
  v85 = v24;
  v86 = v25;
  v44 = sqrtf_0(v42 + (float)(v43 * v43));
  v45 = v23.m128_f32[0] * v23.m128_f32[0];
  v46 = _mm_shuffle_ps(v23, v23, 85).m128_f32[0];
  v47 = sqrtf_0(v45 + (float)(v46 * v46));
  v88 = v44;
  v89 = v47;
  CMatrixStack2D::Clear((CMatrixStack2D *)v74);
  if ( (_QWORD)v90 != *((_QWORD *)&v90 + 1) )
  {
    *((_QWORD *)&v90 + 1) = v90;
  }
  v92 = 0;
  v48 = CShapeTreeIterator::Walk<CShapeDrawingContext>((__int64)&v67, (__int64)this, &v67);
  v17 = v48;
  if ( v48 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x14Cu, 0LL);
LABEL_58:
    CShapeDrawingContext::~CShapeDrawingContext((CShapeDrawingContext *)&v67);
    goto LABEL_37;
  }
  v49 = CShapeDrawingContext::Render((CShapeDrawingContext *)&v67);
  v17 = v49;
  if ( v49 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x14Du, 0LL);
    goto LABEL_58;
  }
  std::vector<CShapeRenderTask>::_Tidy((__int64)&v90);
  detail::vector_facade<D2D1::Matrix3x2F,detail::buffer_impl<D2D1::Matrix3x2F,10,1,detail::liberal_expansion_policy>>::clear(v74);
  detail::expandable_buffer_base<COverlayContext *,2>::~expandable_buffer_base<COverlayContext *,2>(v74);
  v50 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v50);
  }
LABEL_37:
  if ( v5 )
  {
    goto LABEL_38;
  }
  return v17;
}
