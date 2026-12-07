/*
 * XREFs of ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 * Callers:
 *     _lambda_1081fb77a3a3c81cdcc31a57fa3e9375_::operator()
 *     std::_Func_impl_no_alloc__lambda_58a5580cd9801359333db2cf07d3cd96__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ??0CDirtyRegionAnnotation@@QEAA@XZ
 *     ??0EffectInput@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAPEAX_K@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAXPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIBitmapResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCDrawListCache@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseDrawListEntries@CDrawListCache@@AEAAXXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExternalEffectGraph::CGraphRenderingContext::ExecuteShaders(
        CExternalEffectGraph::CGraphRenderingContext *this,
        int a2,
        unsigned int a3)
{
  __int64 v3; // rsi
  __m128 *v4; // rbx
  int v7; // edi
  __m128 *v8; // rax
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rcx
  unsigned int v11; // xmm1_4
  unsigned int v12; // r12d
  unsigned int v13; // xmm0_4
  __int64 v14; // rdi
  struct CDrawListBrush *v15; // rax
  __int128 v16; // xmm1
  CEffectIntermediateProducer **v17; // rsi
  __int64 v18; // r14
  CEffectIntermediateProducer *v19; // r14
  __int64 v20; // rax
  CEffectIntermediateProducer *v21; // rcx
  void (*v22)(void); // rax
  __int64 (__fastcall *v23)(CEffectIntermediateProducer *); // rax
  CMILRefCountImpl *v24; // rcx
  CMILRefCountImpl *v25; // r14
  void (*v26)(void); // rax
  struct CDrawingContext *v27; // rdx
  CBrushRenderingGraph *v28; // rcx
  int updated; // eax
  int v30; // eax
  EffectInput *v31; // r14
  EffectInput *v33; // rbx
  EffectInput *v34; // rbx
  struct CDrawListBrush *v35; // [rsp+30h] [rbp-D0h] BYREF
  struct CGeometryOnlyDrawListBrush *v36[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v37; // [rsp+48h] [rbp-B8h]
  __m128 *v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+58h] [rbp-A8h]
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  CEffectIntermediateProducer *v41; // [rsp+68h] [rbp-98h] BYREF
  CMILRefCountImpl *v42; // [rsp+70h] [rbp-90h]
  char v43; // [rsp+78h] [rbp-88h]
  __int128 v44; // [rsp+80h] [rbp-80h]
  int v45; // [rsp+90h] [rbp-70h]
  char v46; // [rsp+94h] [rbp-6Ch]
  char v47; // [rsp+95h] [rbp-6Bh]
  __int128 v48; // [rsp+98h] [rbp-68h]
  __int128 v49; // [rsp+A8h] [rbp-58h]
  __int128 v50; // [rsp+B8h] [rbp-48h]
  __int128 v51; // [rsp+C8h] [rbp-38h]
  char v52; // [rsp+228h] [rbp+128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  LODWORD(v3) = 0;
  v39 = a2;
  v4 = 0LL;
  v36[0] = 0LL;
  v38 = 0LL;
  v7 = 0;
  v8 = (__m128 *)CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Alloc();
  if ( v8 )
  {
    v8->m128_i32[2] = 0;
    v8->m128_u64[0] = (unsigned __int64)&CDrawListCache::`vftable';
    v9 = 0LL;
    if ( g_pComposition )
    {
      v9 = *((_QWORD *)g_pComposition + 116);
    }
    v8[1].m128_u64[0] = v9;
    v8[1].m128_u64[1] = 0LL;
    v4 = v8;
    v8[2].m128_u64[0] = 0LL;
    v8[2].m128_u64[1] = 2LL;
    v8[4].m128_u64[1] = 0LL;
    v8[5].m128_i16[2] = 0;
    v8[5].m128_i8[6] = 1;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)&v8->m128_u16[4]);
    v38 = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)&v38);
    v36[0] = 0LL;
    v38 = v4;
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x24u, 0LL);
  }
  Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease((volatile signed __int32 **)v36);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      201LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    v35 = 0LL;
    v36[0] = (struct CGeometryOnlyDrawListBrush *)&v35;
    v36[1] = 0LL;
    v37 = 1;
    v7 = CGeometryOnlyDrawListBrush::Create(&v36[1]);
    if ( v37 )
    {
      v10 = *(_QWORD **)v36[0];
      *(_QWORD *)v36[0] = v36[1];
      if ( v10 )
      {
        CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v10);
      }
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        204LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
        (const char *)(unsigned int)v7);
      if ( v35 )
      {
        CGeometryOnlyDrawListBrush::`vector deleting destructor'(v35, 1);
      }
    }
    else
    {
      v11 = *((_DWORD *)this + 10);
      v12 = 0;
      v13 = *((_DWORD *)this + 11);
      v14 = 4LL;
      v15 = v35;
      v36[0] = 0LL;
      v36[1] = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(v13, v11);
      v16 = *(_OWORD *)v36;
      *((_BYTE *)v35 + 52) = 1;
      *((_DWORD *)v15 + 12) = 0;
      *((_OWORD *)v15 + 2) = v16;
      while ( v12 < a3 )
      {
        v40 = 0LL;
        v17 = &v41;
        v18 = 4LL;
        do
        {
          --v18;
          if ( EffectInput::EffectInput == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
          {
            CDirtyRegionAnnotation::CDirtyRegionAnnotation((CDirtyRegionAnnotation *)v17);
          }
          else
          {
            EffectInput::EffectInput((EffectInput *)v17);
          }
          v17 += 14;
        }
        while ( v18 );
        v19 = v41;
        LODWORD(v40) = v12 + v39;
        v20 = *((unsigned int *)this + 8);
        HIDWORD(v40) = 1;
        v3 = *((_QWORD *)this + 6) + 112 * v20;
        v21 = *(CEffectIntermediateProducer **)v3;
        v41 = v21;
        if ( v21 )
        {
          v22 = *(void (**)(void))(*(_QWORD *)v21 + 8LL);
          if ( (char *)v22 == (char *)CMILRefCountImpl::AddReference )
          {
            CMILRefCountImpl::AddReference(v21);
          }
          else
          {
            v22();
          }
        }
        if ( v19 )
        {
          v23 = *(__int64 (__fastcall **)(CEffectIntermediateProducer *))(*(_QWORD *)v19 + 16LL);
          if ( v23 == CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease )
          {
            CMILRefCountBaseT<IBitmapResource,CMilObjectDeleter>::InternalRelease(v19);
          }
          else
          {
            v23(v19);
          }
        }
        v24 = *(CMILRefCountImpl **)(v3 + 8);
        v25 = v42;
        v42 = v24;
        if ( v24 )
        {
          v26 = *(void (**)(void))(*(_QWORD *)v24 + 8LL);
          if ( (char *)v26 == (char *)CMILRefCountImpl::AddReference )
          {
            CMILRefCountImpl::AddReference(v24);
          }
          else if ( (char *)v26 == (char *)CGDISectionBitmapRealization::AddRef )
          {
            CGDISectionBitmapRealization::AddRef((__int64)v24);
          }
          else
          {
            v26();
          }
        }
        if ( v25 )
        {
          (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v25 + 16LL))(v25);
        }
        v27 = *(struct CDrawingContext **)this;
        v28 = (CBrushRenderingGraph *)*((_QWORD *)this + 2);
        v43 = *(_BYTE *)(v3 + 16);
        v44 = *(_OWORD *)(v3 + 24);
        v45 = *(_DWORD *)(v3 + 40);
        v46 = *(_BYTE *)(v3 + 44);
        v47 = *(_BYTE *)(v3 + 45);
        v48 = *(_OWORD *)(v3 + 48);
        v49 = *(_OWORD *)(v3 + 64);
        v50 = *(_OWORD *)(v3 + 80);
        v51 = *(_OWORD *)(v3 + 96);
        v48 = *(_OWORD *)(v3 + 48);
        updated = CBrushRenderingGraph::UpdateDrawListCache(
                    v28,
                    v27,
                    v35,
                    (struct EffectStage *)&v40,
                    0,
                    (struct CDrawListCache *)v4);
        LODWORD(v3) = updated;
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            221LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
            (const char *)(unsigned int)updated);
          v34 = (EffectInput *)&v52;
          do
          {
            v34 = (EffectInput *)((char *)v34 - 112);
            EffectInput::~EffectInput(v34);
            --v14;
          }
          while ( v14 );
LABEL_42:
          if ( v35 )
          {
            CGeometryOnlyDrawListBrush::`vector deleting destructor'(v35, 1);
          }
          goto LABEL_38;
        }
        v30 = CDrawListCache::Render(v4, *(_QWORD *)this, (struct ID2D1Geometry *)&CMILMatrix::Identity, 1.0, 11);
        LODWORD(v3) = v30;
        if ( v30 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            229LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
            (const char *)(unsigned int)v30);
          v33 = (EffectInput *)&v52;
          do
          {
            v33 = (EffectInput *)((char *)v33 - 112);
            EffectInput::~EffectInput(v33);
            --v14;
          }
          while ( v14 );
          goto LABEL_42;
        }
        *(_DWORD *)(112LL * *((unsigned int *)this + 9) + *((_QWORD *)this + 6) + 40) |= v4[4].m128_i32[2] & 0x278;
        if ( v4[1].m128_u64[1] )
        {
          if ( (v4[4].m128_i32[2] & 0x400) != 0 )
          {
            ++dword_18044CD3C;
          }
          else
          {
            ++dword_18044CD30;
          }
          v4[1].m128_u64[1] = 0LL;
          CDrawListCache::ReleaseDrawListEntries((CDrawListCache *)v4);
          v4[5].m128_i16[2] = 0;
        }
        v3 = 4LL;
        v31 = (EffectInput *)&v52;
        do
        {
          v31 = (EffectInput *)((char *)v31 - 112);
          EffectInput::~EffectInput(v31);
          --v3;
        }
        while ( v3 );
        ++v12;
      }
      if ( v35 )
      {
        CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(v35);
      }
LABEL_38:
      v7 = v3;
    }
  }
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>((volatile signed __int32 **)&v38);
  return (unsigned int)v7;
}
