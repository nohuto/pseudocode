/*
 * XREFs of ?PushTargetInternal@CGraphRenderingContext@CExternalEffectGraph@@AEAAJIW4Enum@CacheMode@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     _lambda_94b2296af37c4c774213cdfe6143655b_::operator()
 *     _lambda_c67c0486977ae5280b035f704bb68e4c_::operator()
 * Callees:
 *     ??1CDrawListBitmap@@QEAA@XZ
 *     ??1CExternalLayer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?GetPixelFormatInfo@?$IDeviceSurfaceMethodsT@VCD2DBitmap@@VIDeviceTextureTarget@@@@WLI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetRenderTargetInfo@CDeviceTextureTarget@@UEBA?AVRenderTargetInfo@@XZ
 *     ?Grow@?$CWatermarkStack@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CExternalEffectGraph::CGraphRenderingContext::PushTargetInternal(
        __int64 *a1,
        unsigned int a2,
        int a3,
        unsigned int *a4)
{
  __m128 v4; // xmm2
  __m128i v5; // xmm0
  __int64 v6; // r13
  __int64 *v7; // r12
  int v8; // edi
  __int64 v9; // r15
  __int64 v10; // rbx
  __m128i v11; // xmm3
  __int64 *v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  _DWORD *(__fastcall *v15)(__int64, _DWORD *); // rax
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64, __int64); // rax
  signed __int32 v18; // eax
  __int64 v19; // rdi
  signed __int32 v20; // r14d
  HANDLE ProcessHeap; // rax
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int128 v26; // xmm0
  char v27; // al
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // edx
  __int64 (__fastcall *v33)(_QWORD *, __int64); // rax
  signed __int32 v34; // eax
  CMILRefCountImpl *v35; // rcx
  __int64 (__fastcall *v36)(CMILRefCountImpl *); // rax
  __int64 v37; // rdi
  __int64 v38; // rsi
  void (__fastcall *v39)(__int64); // rax
  __int64 v40; // rcx
  __int64 v41; // rdi
  CResource *v42; // rcx
  void (*v43)(void); // rax
  __int64 v44; // rcx
  int v46; // eax
  DWORD v47; // edi
  signed __int32 v48; // r12d
  int v49; // eax
  unsigned int v50; // eax
  __int64 v51; // [rsp+30h] [rbp-49h] BYREF
  __int128 v52; // [rsp+38h] [rbp-41h] BYREF
  _QWORD *v53; // [rsp+48h] [rbp-31h] BYREF
  unsigned int v54; // [rsp+50h] [rbp-29h]
  __int64 *v55; // [rsp+58h] [rbp-21h]
  __int64 v56; // [rsp+60h] [rbp-19h] BYREF
  __int64 v57; // [rsp+68h] [rbp-11h]
  char v58; // [rsp+70h] [rbp-9h]
  _DWORD v59[4]; // [rsp+78h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v5 = (__m128i)*a4;
  v6 = *a1;
  v7 = a1;
  v8 = *((_DWORD *)a1 + 2);
  v9 = a1[2];
  v54 = a2;
  LODWORD(v53) = a3;
  v10 = 0LL;
  v55 = a1;
  if ( *(float *)v5.m128i_i32 <= 0.0 || (v11 = (__m128i)a4[1], *(float *)v11.m128i_i32 <= 0.0) )
  {
    v20 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x659u, 0LL);
    goto LABEL_45;
  }
  *(_QWORD *)&v52 = 0LL;
  if ( (_mm_cvtsi128_si32(v5) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v4.m128_f32[0] = (float)(int)*(float *)v5.m128i_i32 - *(float *)v5.m128i_i32;
    v4 = _mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5));
    DWORD2(v52) = (int)*(float *)v5.m128i_i32 - _mm_cvtsi128_si32((__m128i)v4);
  }
  else
  {
    *(float *)&v51 = *(float *)v5.m128i_i32 + 6291456.25;
    DWORD2(v52) = (int)((_DWORD)v51 << 10) >> 11;
  }
  if ( (_mm_cvtsi128_si32(v11) & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v4.m128_f32[0] = (float)(int)*(float *)v11.m128i_i32 - *(float *)v11.m128i_i32;
    HIDWORD(v52) = (int)*(float *)v11.m128i_i32
                 - _mm_cvtsi128_si32((__m128i)_mm_cmple_ss(v4, (__m128)LODWORD(FLOAT_N0_5)));
  }
  else
  {
    *(float *)&v51 = *(float *)v11.m128i_i32 + 6291456.25;
    HIDWORD(v52) = (int)((_DWORD)v51 << 10) >> 11;
  }
  v12 = *(__int64 **)(v6 + 32);
  v13 = 0LL;
  v14 = (__int64)(v12 + 1);
  v15 = *(_DWORD *(__fastcall **)(__int64, _DWORD *))(v12[1] + 24);
  if ( v15 == IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo )
  {
    IDeviceSurfaceMethodsT<CD2DBitmap,IDeviceTextureTarget>::GetPixelFormatInfo(v14, v59);
  }
  else
  {
    v15(v14, v59);
  }
  v16 = *v12;
  v59[1] = 1;
  v17 = *(__int64 (__fastcall **)(__int64, __int64))(v16 + 120);
  if ( v17 == CDeviceTextureTarget::GetRenderTargetInfo )
  {
    CDeviceTextureTarget::GetRenderTargetInfo((__int64)v12, (__int64)&v56);
  }
  else
  {
    v17((__int64)v12, (__int64)&v56);
  }
  v51 = 0LL;
  LODWORD(v57) = v8;
  v18 = CExternalLayer::CreateBitmap(
          v9 + 1544,
          &v52,
          (struct PixelFormatInfo *)v59,
          (CDeviceTextureTarget *)&v56,
          (int)v53,
          &v51);
  v19 = v51;
  v20 = v18;
  if ( v18 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x25u, 0LL);
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v22 = HeapAlloc(ProcessHeap, 0, 0x78uLL);
    v13 = v22;
    if ( !v22 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    *v22 = &CExternalLayer::`vftable';
    v22[1] = v19;
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    }
    v26 = v52;
    *((_DWORD *)v13 + 8) = 0;
    v13[5] = 0LL;
    *((_OWORD *)v13 + 1) = v26;
    *(_QWORD *)((char *)v13 + 108) = 1065353216LL;
    v13[6] = 1065353216LL;
    v13[7] = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *(_QWORD *)((char *)v13 + 68) = 1065353216LL;
    *(_QWORD *)((char *)v13 + 76) = 0LL;
    *((_DWORD *)v13 + 21) = 0;
    v13[11] = 1065353216LL;
    v13[12] = 0LL;
    *((_DWORD *)v13 + 26) = 0;
    v27 = *((_BYTE *)v13 + 113) & 0xE9;
    *((_BYTE *)v13 + 112) = -86;
    *((_BYTE *)v13 + 113) = v27 | 0x29;
    *v13 = &COffScreenRenderingLayer::`vftable';
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v20 >= 0 )
  {
    v52 = 6uLL;
    if ( *(_DWORD *)(v6 + 272) == *(_DWORD *)(v6 + 276) )
    {
      v46 = CWatermarkStack<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,64,2,10>::Grow(
              v6 + 264,
              v23,
              v24,
              v25,
              (const void **)(v6 + 264));
      v47 = v46;
      if ( v46 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)retaddr,
          131LL,
          (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
          (const char *)(unsigned int)v46);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x10BBu, 0LL);
        goto LABEL_54;
      }
    }
    v28 = *(_QWORD *)(v6 + 264);
    v29 = 2LL * *(unsigned int *)(v6 + 272);
    v53 = v13;
    *(_OWORD *)(v28 + 8 * v29) = v52;
    ++*(_DWORD *)(v6 + 272);
    v30 = *(_DWORD *)(v6 + 284);
    if ( v30 <= *(_DWORD *)(v6 + 272) )
    {
      v30 = *(_DWORD *)(v6 + 272);
    }
    *(_DWORD *)(v6 + 284) = v30;
    v31 = *(_DWORD *)(v6 + 384);
    v32 = v31 + 1;
    if ( v31 + 1 < v31 )
    {
      v20 = -2147024362;
      v50 = 181;
      v48 = -2147024362;
    }
    else
    {
      if ( v32 <= *(_DWORD *)(v6 + 380) )
      {
        *(_QWORD *)(*(_QWORD *)(v6 + 360) + 8LL * v31) = v13;
        *(_DWORD *)(v6 + 384) = v32;
LABEL_25:
        v33 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*v13 + 24LL);
        if ( (char *)v33 == (char *)CD2DLayer::ApplyState )
        {
          v34 = CD2DLayer::ApplyState((CD2DLayer *)v13, (struct CDrawingContext *)v6, v24);
        }
        else if ( (char *)v33 == (char *)COffScreenRenderingLayer::ApplyState )
        {
          v34 = COffScreenRenderingLayer::ApplyState((COffScreenRenderingLayer *)v13, (const void **)v6, v24, v25);
        }
        else
        {
          v34 = v33(v13, v6);
        }
        v20 = v34;
        if ( v34 >= 0 )
        {
          ++dword_18044DC38;
          ++dword_18044DCE8;
          v10 = v13[1];
          if ( !v10 )
          {
LABEL_32:
            v37 = v54;
            *((_DWORD *)v7 + 9) = v54;
            v58 = 0;
            v38 = (v10 + 8) & -(__int64)(v10 != 0);
            if ( v38 )
            {
              v39 = *(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL);
              if ( (char *)v39 == (char *)CMILRefCountImpl::AddReference )
              {
                CMILRefCountImpl::AddReference((CMILRefCountImpl *)((v10 + 8) & -(__int64)(v10 != 0)));
              }
              else
              {
                v40 = (v10 + 8) & -(__int64)(v10 != 0);
                if ( (char *)v39 == (char *)CGDISectionBitmapRealization::AddRef )
                {
                  CGDISectionBitmapRealization::AddRef(v40);
                }
                else
                {
                  v39(v40);
                }
              }
            }
            v56 = 0LL;
            v41 = v7[6] + 112 * v37;
            v42 = *(CResource **)v41;
            *(_QWORD *)v41 = 0LL;
            if ( v42 )
            {
              v43 = *(void (**)(void))(*(_QWORD *)v42 + 16LL);
              if ( (char *)v43 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
              {
                CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v42);
              }
              else
              {
                v43();
              }
            }
            v44 = *(_QWORD *)(v41 + 8);
            v57 = 0LL;
            *(_QWORD *)(v41 + 8) = v38;
            if ( v44 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
            }
            *(_BYTE *)(v41 + 16) = 0;
            CDrawListBitmap::~CDrawListBitmap((CDrawListBitmap *)&v56);
            if ( v10 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            return 0LL;
          }
          v35 = (CMILRefCountImpl *)v13[1];
          v36 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v10 + 8LL);
          if ( v36 == CMILRefCountImpl::AddReference )
          {
            CMILRefCountImpl::AddReference(v35);
          }
          else
          {
            v36(v35);
          }
          goto LABEL_31;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x10C5u, 0LL);
        --*(_DWORD *)(v6 + 384);
        v47 = v20;
LABEL_67:
        v49 = *(_DWORD *)(v6 + 272);
        v7 = v55;
        if ( v49 )
        {
          *(_DWORD *)(v6 + 272) = v49 - 1;
          goto LABEL_55;
        }
LABEL_54:
        v20 = v47;
LABEL_55:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x65Du, 0LL);
        goto LABEL_56;
      }
      v48 = DynArrayImpl<0>::AddMultipleAndSet(v6 + 360, 8u, 1, &v53);
      v20 = v48;
      if ( v48 >= 0 )
      {
        v7 = v55;
        goto LABEL_25;
      }
      v50 = 192;
    }
    v47 = v20;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, v50, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x10C0u, 0LL);
    goto LABEL_67;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x655u, 0LL);
LABEL_56:
  if ( v13 )
  {
    CExternalLayer::~CExternalLayer((CExternalLayer *)v13);
    operator delete(v13);
  }
LABEL_31:
  if ( v20 >= 0 )
  {
    goto LABEL_32;
  }
LABEL_45:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)retaddr,
    172LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
    (const char *)(unsigned int)v20);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v20;
}
