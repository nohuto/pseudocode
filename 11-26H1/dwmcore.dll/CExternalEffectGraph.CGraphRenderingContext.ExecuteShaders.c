/*
 * XREFs of ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEAAJII@Z
 * Callers:
 *     _CBlurRenderingGraphBuilder::BuildPrescale_::_2_::_lambda_1_::operator()
 *     std::_Func_impl_no_alloc__CBlurRenderingGraphBuilder::BuildOnePass_::_2_::_lambda_2__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ??0EffectInput@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDrawListCache@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@?$CThreadLocalObjectCache@VCDrawListCache@@V1@@@SAPEAX_K@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCGeometryOnlyDrawListBrush@@V1@@@SAXPEAX@Z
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
  __int64 v3; // rbx
  unsigned int v4; // r14d
  int v5; // r12d
  int v7; // edi
  _QWORD *v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  unsigned int v11; // r13d
  int v12; // xmm0_4
  __int64 v13; // rdi
  _DWORD *v14; // rax
  __int128 v15; // xmm1
  EffectInput *v16; // r14
  __int64 v17; // r15
  __int64 v18; // r15
  unsigned int v19; // eax
  __int64 v20; // r12
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r12
  struct CDrawingContext *v25; // rdx
  CBrushRenderingGraph *v26; // rcx
  int updated; // eax
  int v28; // r14d
  int v29; // eax
  __int64 v30; // r14
  EffectInput *v31; // r15
  EffectInput *v33; // rbx
  EffectInput *v34; // rbx
  LPVOID lpMem; // [rsp+30h] [rbp-D0h] BYREF
  struct CGeometryOnlyDrawListBrush *v36[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v37; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-A8h]
  int v40; // [rsp+5Ch] [rbp-A4h]
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  char v44; // [rsp+78h] [rbp-88h]
  __int128 v45; // [rsp+80h] [rbp-80h]
  int v46; // [rsp+90h] [rbp-70h]
  char v47; // [rsp+94h] [rbp-6Ch]
  char v48; // [rsp+95h] [rbp-6Bh]
  __int128 v49; // [rsp+98h] [rbp-68h]
  __int128 v50; // [rsp+A8h] [rbp-58h]
  __int128 v51; // [rsp+B8h] [rbp-48h]
  __int128 v52; // [rsp+C8h] [rbp-38h]
  char v53; // [rsp+228h] [rbp+128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v39 = a3;
  v3 = 0LL;
  v40 = a2;
  v38 = 0LL;
  v4 = a3;
  v5 = a2;
  v36[0] = 0LL;
  v7 = 0;
  v8 = CThreadLocalObjectCache<CDrawListCache,CDrawListCache>::Alloc();
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 0;
    *v8 = &CDrawListCache::`vftable';
    v9 = 0LL;
    if ( g_pComposition )
    {
      v9 = *((_QWORD *)g_pComposition + 115);
    }
    v8[2] = v9;
    v8[3] = 0LL;
    v3 = (__int64)v8;
    v8[4] = 0LL;
    v8[5] = 2LL;
    v8[9] = 0LL;
    *((_WORD *)v8 + 42) = 0;
    *((_BYTE *)v8 + 86) = 1;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v8 + 1));
    v38 = 0LL;
    Microsoft::WRL::ComPtr<CDrawListCache>::InternalRelease(&v38);
    v36[0] = 0LL;
    v38 = (volatile signed __int32 *)v3;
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
    lpMem = 0LL;
    v36[0] = (struct CGeometryOnlyDrawListBrush *)&lpMem;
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
      if ( lpMem )
      {
        CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(lpMem);
      }
    }
    else
    {
      v11 = 0;
      v12 = *((_DWORD *)this + 11);
      v13 = 4LL;
      v14 = lpMem;
      LODWORD(v36[1]) = *((_DWORD *)this + 10);
      HIDWORD(v36[1]) = v12;
      v36[0] = 0LL;
      v15 = *(_OWORD *)v36;
      *((_BYTE *)lpMem + 52) = 1;
      v14[12] = 0;
      *((_OWORD *)v14 + 2) = v15;
      while ( v11 < v4 )
      {
        v41 = 0LL;
        v16 = (EffectInput *)&v42;
        v17 = 4LL;
        do
        {
          EffectInput::EffectInput(v16);
          v16 = (EffectInput *)((char *)v16 + 112);
          --v17;
        }
        while ( v17 );
        v18 = *((_QWORD *)this + 6);
        v19 = v5 + v11;
        v20 = v42;
        v41 = v19 | 0x100000000LL;
        v21 = 112LL * *((unsigned int *)this + 8);
        v22 = *(_QWORD *)(v21 + v18);
        v42 = v22;
        if ( v22 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        }
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        v23 = *(_QWORD *)(v21 + v18 + 8);
        v24 = v43;
        v43 = v23;
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
        }
        if ( v24 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        v25 = *(struct CDrawingContext **)this;
        v26 = (CBrushRenderingGraph *)*((_QWORD *)this + 2);
        v44 = *(_BYTE *)(v21 + v18 + 16);
        v45 = *(_OWORD *)(v21 + v18 + 24);
        v46 = *(_DWORD *)(v21 + v18 + 40);
        v47 = *(_BYTE *)(v21 + v18 + 44);
        v48 = *(_BYTE *)(v21 + v18 + 45);
        v49 = *(_OWORD *)(v21 + v18 + 48);
        v50 = *(_OWORD *)(v21 + v18 + 64);
        v51 = *(_OWORD *)(v21 + v18 + 80);
        v52 = *(_OWORD *)(v21 + v18 + 96);
        v49 = *(_OWORD *)(v21 + v18 + 48);
        updated = CBrushRenderingGraph::UpdateDrawListCache(
                    v26,
                    v25,
                    (const struct CDrawListBrush *)lpMem,
                    (struct EffectStage *)&v41,
                    0,
                    (struct CDrawListCache *)v3);
        v28 = updated;
        if ( updated < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            221LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
            (const char *)(unsigned int)updated);
          v34 = (EffectInput *)&v53;
          do
          {
            v34 = (EffectInput *)((char *)v34 - 112);
            EffectInput::~EffectInput(v34);
            --v13;
          }
          while ( v13 );
          goto LABEL_37;
        }
        v29 = CDrawListCache::Render(v3, *(CDrawingContext **)this, (__m128 *)&CMILMatrix::Identity, 1.0, 11);
        v28 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            229LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
            (const char *)(unsigned int)v29);
          v33 = (EffectInput *)&v53;
          do
          {
            v33 = (EffectInput *)((char *)v33 - 112);
            EffectInput::~EffectInput(v33);
            --v13;
          }
          while ( v13 );
LABEL_37:
          if ( lpMem )
          {
            CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(lpMem);
          }
          v7 = v28;
          goto LABEL_34;
        }
        *(_DWORD *)(112LL * *((unsigned int *)this + 9) + *((_QWORD *)this + 6) + 40) |= *(_DWORD *)(v3 + 72) & 0x278;
        if ( *(_QWORD *)(v3 + 24) )
        {
          if ( (*(_DWORD *)(v3 + 72) & 0x400) != 0 )
          {
            ++dword_1803F976C;
          }
          else
          {
            ++dword_1803F9760;
          }
          *(_QWORD *)(v3 + 24) = 0LL;
          CDrawListCache::ReleaseDrawListEntries((CDrawListCache *)v3);
          *(_WORD *)(v3 + 84) = 0;
        }
        v30 = 4LL;
        v31 = (EffectInput *)&v53;
        do
        {
          v31 = (EffectInput *)((char *)v31 - 112);
          EffectInput::~EffectInput(v31);
          --v30;
        }
        while ( v30 );
        v4 = v39;
        ++v11;
        v5 = v40;
      }
      if ( lpMem )
      {
        CThreadLocalObjectCache<CGeometryOnlyDrawListBrush,CGeometryOnlyDrawListBrush>::Free(lpMem);
      }
      v7 = 0;
    }
  }
LABEL_34:
  wil::com_ptr_t<CDrawListCache,wil::err_returncode_policy>::~com_ptr_t<CDrawListCache,wil::err_returncode_policy>(&v38);
  return (unsigned int)v7;
}
