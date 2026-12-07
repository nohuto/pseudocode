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
 *     _lambda_c67c0486977ae5280b035f704bb68e4c_::_lambda_c67c0486977ae5280b035f704bb68e4c_
 *     std::function_long___cdecl(CExternalEffectGraph::CGraphRenderingContext__)_::function_long___cdecl(CExternalEffectGraph::CGraphRenderingContext__)___lambda_c67c0486977ae5280b035f704bb68e4c__0_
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
  __int64 v11; // rdx
  _OWORD *v12; // rax
  __int64 v13; // r8
  __int64 *v14; // r10
  __int64 v15; // rax
  _BYTE *v16; // rdx
  _BYTE v18[8]; // [rsp+38h] [rbp-29h] BYREF
  struct CPassthroughEffect *v19; // [rsp+40h] [rbp-21h] BYREF
  CRenderingTechniqueFragment *v20; // [rsp+48h] [rbp-19h] BYREF
  __int64 v21; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v22[16]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v23[56]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE *v24; // [rsp+A0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v19 = 0LL;
  v2 = CPassthroughEffect::Create(&v19);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      254LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v2);
    if ( v19 )
    {
      CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v19);
    }
    return v3;
  }
  else
  {
    v4 = (CRenderingTechniqueFragment *)operator new(0x78uLL);
    v6 = v19;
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
    v20 = v4;
    CRenderingTechniqueFragment::AddIntermediateInput(v4, -1);
    LODWORD(v19) = 0;
    v9 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v20, &v19);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        268LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
        (const char *)(unsigned int)v9);
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v20);
      if ( v6 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v6);
      }
      return v10;
    }
    else
    {
      v11 = *(_QWORD *)this;
      v21 = *(_QWORD *)this + 1584LL;
      v18[0] = (dword_1803C30E8[5 * *(int *)(v11 + 1576)] == 3) + 1;
      v12 = (_OWORD *)lambda_c67c0486977ae5280b035f704bb68e4c_::_lambda_c67c0486977ae5280b035f704bb68e4c_(
                        (__int64)v22,
                        &v21,
                        v18,
                        &v19);
      std::function_long___cdecl_CExternalEffectGraph::CGraphRenderingContext____::function_long___cdecl_CExternalEffectGraph::CGraphRenderingContext______lambda_c67c0486977ae5280b035f704bb68e4c__0_(
        (__int64)v23,
        v12);
      v15 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
              v14,
              (v14[1] - *v14) >> 6,
              v13);
      *(_QWORD *)(v15 + 56) = 0LL;
      std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v15, (__int64)v23);
      if ( v24 )
      {
        v16 = v23;
        LOBYTE(v16) = v24 != v23;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v24 + 32LL))(v24, v16);
      }
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v20);
      if ( v6 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v6);
      }
      return 0LL;
    }
  }
}
