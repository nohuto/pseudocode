/*
 * XREFs of ?DrawMesh2D@CGlobalDrawingContext@@UEAAJPEAVCGeometry2D@@PEAVCImageSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?ApplyRenderStateInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?Enter@CTryIgnoreCpuClippingScope@CDrawingContext@@QEAAJPEAV2@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?FillEffect@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAUID2D1Effect@@PEBUD2D_RECT_F@@PEBUD2D_POINT_2F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z
 *     ?GetCachedEffectNoRef@CD2DContext@@UEAAJW4D2DEffect@@PEAPEAUID2D1Effect@@@Z
 *     ?GetMeshData@CGeometry2D@@QEAAJQEAPEBUMilVertexXYZDUV2@@PEAIQEAPEBI1@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RecordBitmapRealizationInfo@CDrawingContext@@QEAAJPEAVIBitmapRealization@@@Z
 *     ?RecordBitmapResourceInfo@CDrawingContext@@QEBAXPEAVIBitmapResource@@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0ffff_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 *     MIDL_user_allocate
 */

__int64 __fastcall CGlobalDrawingContext::DrawMesh2D(
        CGlobalDrawingContext *this,
        struct CGeometry2D *a2,
        struct CImageSource *a3)
{
  int v3; // edi
  struct ID2D1Effect *v4; // rsi
  int v8; // ebx
  int v9; // eax
  struct IBitmapResource *v10; // r12
  __int64 v11; // rax
  signed __int32 v12; // eax
  __int64 v13; // rax
  float v14; // xmm15_4
  signed __int32 v15; // eax
  __int64 v16; // r8
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  struct IBitmapRealization *v19; // rbx
  char v20; // di
  __int64 v21; // r9
  signed __int32 v22; // eax
  signed __int32 MeshData; // eax
  unsigned int v24; // r14d
  __int64 v25; // rdi
  void *v26; // rax
  void *v27; // rbx
  unsigned int *v28; // r8
  _OWORD *v29; // rcx
  struct MilVertexXYZDUV2 *v30; // r9
  __int64 v31; // rax
  __int128 v32; // xmm1
  signed __int32 CachedEffectNoRef; // eax
  float v34; // xmm6_4
  float v35; // xmm12_4
  float v36; // xmm13_4
  float v37; // xmm7_4
  float v38; // xmm14_4
  signed __int32 v39; // eax
  int v40; // eax
  signed __int32 v41; // eax
  const struct ID2DContextOwner *v42; // rdx
  enum D2D1_COMPOSITE_MODE v43; // eax
  DWORD v45; // r9d
  __int64 v46; // r8
  float v47; // xmm6_4
  float v48; // xmm7_4
  float v49; // xmm8_4
  float v50; // xmm9_4
  float v51; // xmm10_4
  float v52; // xmm11_4
  unsigned int v53; // [rsp+28h] [rbp-E0h]
  unsigned int v54[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IBitmapRealization *v55; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v58[2]; // [rsp+68h] [rbp-A0h] BYREF
  struct ID2D1Effect *v59; // [rsp+70h] [rbp-98h] BYREF
  unsigned int *v60; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v61[16]; // [rsp+88h] [rbp-80h] BYREF
  int v62; // [rsp+C8h] [rbp-40h]
  struct MilVertexXYZDUV2 *v63[2]; // [rsp+D8h] [rbp-30h] BYREF
  float v64; // [rsp+E8h] [rbp-20h]
  float v65; // [rsp+ECh] [rbp-1Ch]
  struct D2D_RECT_F v66; // [rsp+F0h] [rbp-18h] BYREF
  _OWORD v67[4]; // [rsp+108h] [rbp+0h] BYREF

  v3 = 0;
  v4 = 0LL;
  v54[0] = 0;
  v59 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_DRAWEVENT_Start,
      7,
      *((_DWORD *)this + 1990));
  }
  if ( a2 )
  {
    if ( a3 )
    {
      v8 = (*(__int64 (__fastcall **)(struct CGeometry2D *))(*(_QWORD *)a2 + 184LL))(a2);
      v9 = (*(__int64 (__fastcall **)(struct CGeometry2D *))(*(_QWORD *)a2 + 192LL))(a2);
      if ( v8 )
      {
        if ( v9 )
        {
          v10 = (struct CImageSource *)((char *)a3 + 72);
          CDrawingContext::RecordBitmapResourceInfo((CGlobalDrawingContext *)((char *)this - 16), v10);
          v11 = *(_QWORD *)v10;
          v55 = 0LL;
          v12 = (*(__int64 (__fastcall **)(struct IBitmapResource *, struct IBitmapRealization **))(v11 + 64))(
                  v10,
                  &v55);
          v54[0] = v12;
          v3 = v12;
          if ( v12 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x10Eu, 0LL);
LABEL_58:
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v55);
            goto LABEL_35;
          }
          v13 = *(_QWORD *)a2;
          v66 = 0LL;
          (*(void (__fastcall **)(struct CGeometry2D *, struct D2D_RECT_F *))(v13 + 200))(a2, &v66);
          v64 = 0.0;
          v65 = 0.0;
          v56 = 0LL;
          v14 = 0.0;
          *(struct D2D_RECT_F *)v63 = v66;
          v15 = CDrawingContext::CTryIgnoreCpuClippingScope::Enter(
                  &v56,
                  (_DWORD *)this - 4,
                  (struct D2D_RECT_F *)v63,
                  0LL);
          v54[0] = v15;
          v3 = v15;
          if ( v15 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x116u, 0LL);
            goto LABEL_57;
          }
          v17 = CDrawingContext::ApplyRenderStateInternal((CGlobalDrawingContext *)((char *)this - 16), 0LL, v16);
          v54[0] = v17;
          v3 = v17;
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x117u, 0LL);
            goto LABEL_57;
          }
          v18 = CDrawingContext::RecordBitmapRealizationInfo((CGlobalDrawingContext *)((char *)this - 16), v55);
          v54[0] = v18;
          v3 = v18;
          if ( v18 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x119u, 0LL);
            goto LABEL_57;
          }
          if ( EventEnabled(Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_ETWGUID_DRAWEVENT) )
          {
            v62 = 0;
            *(_OWORD *)v63 = 0LL;
            CMatrixStack::Top((CGlobalDrawingContext *)((char *)this + 272), (struct CMILMatrix *)v61);
            CMILMatrix::Transform2DBoundsHelper<0>((__int64)v61, &v66, (float *)v63);
            if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
            {
              McTemplateU0ffff_EventWriteTransfer(
                &Microsoft_Windows_Dwm_Core_Provider_Context,
                &EVTDESC_ETWGUID_DRAWEVENT,
                v46,
                *((float *)v63 + 1),
                (char)v63[1],
                SBYTE4(v63[1]));
            }
          }
          v57 = 0LL;
          v19 = v55;
          v63[0] = *(struct MilVertexXYZDUV2 **)(*(_QWORD *)v55 + 112LL);
          v20 = (*(__int64 (__fastcall **)(struct IBitmapResource *))(*(_QWORD *)v10 + 32LL))(v10);
          if ( v57 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
          LOBYTE(v21) = v20;
          v22 = ((__int64 (__fastcall *)(struct IBitmapRealization *, char *, __int64 *, __int64))v63[0])(
                  v19,
                  (char *)this + 40,
                  &v57,
                  v21);
          v54[0] = v22;
          v3 = v22;
          if ( v22 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x12Cu, 0LL);
            goto LABEL_42;
          }
          v63[0] = 0LL;
          v54[0] = 0;
          v60 = 0LL;
          v58[0] = 0;
          MeshData = CGeometry2D::GetMeshData(a2, v63, v54, (const unsigned int **const)&v60, v58);
          v54[0] = MeshData;
          v3 = MeshData;
          if ( MeshData < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, MeshData, 0x137u, 0LL);
            goto LABEL_42;
          }
          v24 = v58[0];
          v25 = v58[0];
          v26 = MIDL_user_allocate(saturated_mul(v58[0], 0x20uLL));
          *(_QWORD *)v58 = v26;
          v27 = v26;
          if ( !v26 )
          {
            v3 = -2147024882;
            v54[0] = -2147024882;
            v45 = -2147024882;
            v53 = 314;
LABEL_41:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, v53, 0LL);
            std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)v58);
LABEL_42:
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v57);
LABEL_57:
            CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v56);
            goto LABEL_58;
          }
          if ( v24 )
          {
            v28 = v60;
            v29 = v26;
            v30 = v63[0];
            do
            {
              v31 = *v28++;
              v31 *= 32LL;
              v32 = *(_OWORD *)((char *)v30 + v31 + 16);
              *v29 = *(_OWORD *)((char *)v30 + v31);
              v29[1] = v32;
              v29 += 2;
              --v25;
            }
            while ( v25 );
          }
          CachedEffectNoRef = CD2DContext::GetCachedEffectNoRef(*((_QWORD *)this + 3) + 16LL, 4u, (__int64 *)&v59);
          v54[0] = CachedEffectNoRef;
          v3 = CachedEffectNoRef;
          if ( CachedEffectNoRef < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, CachedEffectNoRef, 0x142u, 0LL);
            std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)v58);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v57);
            CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v56);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v55);
            v4 = v59;
            goto LABEL_35;
          }
          v34 = 0.0;
          LODWORD(v35) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          v36 = 0.0;
          v67[0] = _xmm;
          LODWORD(v37) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
          v38 = 0.0;
          v67[1] = _xmm;
          v67[2] = _xmm;
          v67[3] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
          v62 = 0;
          if ( (*(unsigned __int8 (__fastcall **)(struct IBitmapRealization *, _DWORD *, _QWORD))(*(_QWORD *)v55 + 40LL))(
                 v55,
                 v61,
                 0LL) )
          {
            v47 = *(float *)v61;
            v48 = *(float *)&v61[1];
            v49 = *(float *)&v61[4];
            v50 = *(float *)&v61[5];
            v51 = *(float *)&v61[12];
            v52 = *(float *)&v61[13];
            (*(void (__fastcall **)(struct IBitmapRealization *, struct MilVertexXYZDUV2 **))(*(_QWORD *)v55 + 32LL))(
              v55,
              v63);
            v14 = (float)SHIDWORD(v63[0]) * v48;
            v37 = (float)SHIDWORD(v63[0]) * v50;
            v35 = (float)SLODWORD(v63[0]) * v47;
            v34 = (float)SLODWORD(v63[0]) * v49;
            v36 = (float)SLODWORD(v63[0]) * v51;
            v38 = (float)SHIDWORD(v63[0]) * v52;
          }
          v4 = v59;
          v39 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, _OWORD *, int))(*(_QWORD *)v59 + 72LL))(
                  v59,
                  0LL,
                  0LL,
                  v67,
                  64);
          v54[0] = v39;
          v3 = v39;
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x159u, 0LL);
          }
          else
          {
            v63[0] = (struct MilVertexXYZDUV2 *)__PAIR64__(LODWORD(v14), LODWORD(v35));
            v63[1] = (struct MilVertexXYZDUV2 *)__PAIR64__(LODWORD(v37), LODWORD(v34));
            v64 = v36;
            v65 = v38;
            v40 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, __int64, _QWORD, struct MilVertexXYZDUV2 **, int))(*(_QWORD *)v4 + 72LL))(
                    v4,
                    1LL,
                    0LL,
                    v63,
                    24);
            v54[0] = v40;
            v3 = v40;
            if ( v40 < 0 )
            {
              v53 = 348;
LABEL_56:
              v45 = v40;
              goto LABEL_41;
            }
            (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 112LL))(
              v4,
              0LL,
              v57,
              1LL);
            v41 = (*(__int64 (__fastcall **)(struct ID2D1Effect *, const wchar_t *, _QWORD, void *, unsigned int))(*(_QWORD *)v4 + 64LL))(
                    v4,
                    L"vertices",
                    0LL,
                    v27,
                    32 * v24);
            v54[0] = v41;
            v3 = v41;
            if ( v41 >= 0 )
            {
              v42 = (CGlobalDrawingContext *)((char *)this + 8);
              v43 = D2D1_COMPOSITE_MODE_MASK_INVERT;
              if ( *((_DWORD *)this + 58) != 2 )
              {
                v43 = D2D1_COMPOSITE_MODE_SOURCE_OVER;
              }
              if ( this == (CGlobalDrawingContext *)16 )
              {
                v42 = 0LL;
              }
              v40 = CD2DContext::FillEffect(
                      (ID2D1DeviceContext **)(*((_QWORD *)this + 3) + 16LL),
                      v42,
                      v4,
                      0LL,
                      0LL,
                      D2D1_INTERPOLATION_MODE_LINEAR,
                      v43);
              v54[0] = v40;
              v3 = v40;
              if ( v40 >= 0 )
              {
                goto LABEL_31;
              }
              v53 = 362;
              goto LABEL_56;
            }
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v41, 0x163u, 0LL);
          }
LABEL_31:
          operator delete(v27);
          if ( v57 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
          CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope((CDrawingContext::CTryIgnoreCpuClippingScope *)&v56);
          if ( v55 )
          {
            (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)v55 + 16LL))(v55);
          }
        }
      }
    }
  }
LABEL_35:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"3",
      7,
      *((_DWORD *)this + 1990));
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(struct ID2D1Effect *, _QWORD, _QWORD, __int64))(*(_QWORD *)v4 + 112LL))(v4, 0LL, 0LL, 1LL);
  }
  TranslateDXGIorD3DErrorInContext(v3, 0, v54);
  return v54[0];
}
