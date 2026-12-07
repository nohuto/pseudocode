/*
 * XREFs of ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callees:
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?AddIntermediateInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?Create@CPassthroughEffect@@SAJPEAPEAV1@@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?GetShaderCache@CPassthroughEffect@@QEBAPEAVCShaderCache@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBlurRenderingGraphBuilder::BuildPrescale(CBlurRenderingGraphBuilder *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  CRenderingTechniqueFragment *v4; // rax
  CPassthroughEffect *v5; // rcx
  struct CPassthroughEffect *v6; // rbx
  __int64 v7; // rdi
  struct CShaderCache *ShaderCache; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  bool v14; // zf
  __int64 v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // rdx
  struct CPassthroughEffect *v18; // [rsp+38h] [rbp-19h] BYREF
  CRenderingTechniqueFragment *v19; // [rsp+40h] [rbp-11h] BYREF
  __int16 v20; // [rsp+49h] [rbp-8h]
  char v21; // [rsp+4Bh] [rbp-6h]
  _QWORD v22[2]; // [rsp+58h] [rbp+7h] BYREF
  char v23; // [rsp+68h] [rbp+17h]
  __int16 v24; // [rsp+69h] [rbp+18h]
  char v25; // [rsp+6Bh] [rbp+1Ah]
  int v26; // [rsp+6Ch] [rbp+1Bh]
  _QWORD *v27; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v18 = 0LL;
  v2 = CPassthroughEffect::Create(&v18);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      240LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v2);
    if ( v18 )
    {
      CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v18);
    }
    return v3;
  }
  else
  {
    v4 = (CRenderingTechniqueFragment *)operator new(0x78uLL);
    v6 = v18;
    v7 = (__int64)v4;
    if ( v4 )
    {
      ShaderCache = CPassthroughEffect::GetShaderCache(v5);
      v4 = (CRenderingTechniqueFragment *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                            v7,
                                            (__int64)v6,
                                            (__int64)ShaderCache,
                                            0,
                                            0,
                                            0);
    }
    v19 = v4;
    CRenderingTechniqueFragment::AddIntermediateInput((__int64 **)v4, -1);
    LODWORD(v18) = 0;
    v9 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v19, &v18);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)this;
      v22[0] = off_1802E8560;
      v22[1] = v12 + 1584;
      v13 = *(_QWORD *)(v12 + 504);
      v14 = dword_1802F74B0[5 * *(int *)(v12 + 1576)] == 3;
      v12 += 496LL;
      v15 = (v13 - *(_QWORD *)v12) >> 6;
      v23 = v14 + 1;
      v24 = v20;
      v25 = v21;
      v26 = (int)v18;
      v27 = v22;
      v16 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
              (__int64 *)v12,
              v15,
              v12);
      *(_QWORD *)(v16 + 56) = 0LL;
      std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v16, (__int64)v22);
      if ( v27 )
      {
        v17 = v22;
        LOBYTE(v17) = v27 != v22;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v27 + 32LL))(v27, v17);
      }
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v19);
      if ( v6 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v6);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        254LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
        (const char *)(unsigned int)v9);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v19);
      if ( v6 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v6);
      }
      return v10;
    }
  }
}
