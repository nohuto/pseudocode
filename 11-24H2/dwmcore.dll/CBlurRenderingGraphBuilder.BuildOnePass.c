/*
 * XREFs of ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?AddIntermediateInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?Create@CCustomKernelEffect@@SAJW4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@PEAPEAV1@@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?GetShaderCache@CCustomKernelEffect@@QEBAPEAVCShaderCache@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_94b2296af37c4c774213cdfe6143655b_::_lambda_94b2296af37c4c774213cdfe6143655b_
 *     _lambda_d7f8979c4a6e5f1135b2beac33a0b6af_::_lambda_d7f8979c4a6e5f1135b2beac33a0b6af_
 *     std::function_long___cdecl(CExternalEffectGraph::CGraphRenderingContext__)_::function_long___cdecl(CExternalEffectGraph::CGraphRenderingContext__)___lambda_94b2296af37c4c774213cdfe6143655b__0_
 *     std::function_long___cdecl(CExternalEffectGraph::CGraphRenderingContext__)_::function_long___cdecl(CExternalEffectGraph::CGraphRenderingContext__)___lambda_d7f8979c4a6e5f1135b2beac33a0b6af__0_
 */

__int64 __fastcall CBlurRenderingGraphBuilder::BuildOnePass(__int64 *a1, int a2, _QWORD *a3, char a4)
{
  __int64 v4; // r14
  _QWORD *v5; // rbx
  char v6; // r13
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // eax
  float v10; // xmm0_4
  _WORD *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  unsigned int v19; // ebx
  CCustomKernelEffect *v20; // rax
  CCustomKernelEffect *v21; // rbx
  __int64 v22; // r15
  struct CShaderCache *ShaderCache; // rax
  int v24; // eax
  unsigned int v25; // r15d
  _QWORD *v26; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  _QWORD *v29; // rdx
  _BYTE *v31; // rdx
  bool v32[4]; // [rsp+30h] [rbp-A9h] BYREF
  int v33; // [rsp+34h] [rbp-A5h] BYREF
  CCustomKernelEffect *v34; // [rsp+38h] [rbp-A1h] BYREF
  int v35; // [rsp+40h] [rbp-99h] BYREF
  unsigned int v36; // [rsp+44h] [rbp-95h]
  int v37; // [rsp+48h] [rbp-91h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-89h] BYREF
  __int64 *v39; // [rsp+58h] [rbp-81h]
  __int64 v40[2]; // [rsp+60h] [rbp-79h] BYREF
  _BYTE v41[56]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE *v42; // [rsp+A8h] [rbp-31h]
  _QWORD v43[7]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD *v44; // [rsp+E8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]
  char v46; // [rsp+158h] [rbp+7Fh] BYREF

  v46 = a4;
  v4 = *a1;
  v5 = a3;
  v38 = a3;
  v39 = a1;
  if ( a2 < 40960 )
  {
    v6 = a2 >= 37632;
  }
  else
  {
    v6 = 2;
  }
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a3[1] - *a3) >> 2);
  if ( (unsigned __int8)v6 < 2u )
  {
    v8 = (0x400000009LL - (unsigned __int64)(1431655766 * (unsigned int)((__int64)(a3[1] - *a3) >> 2))) >> 32;
  }
  else
  {
    v8 = 128;
  }
  v9 = v8 + v7 - 1;
  if ( v9 < (unsigned int)v7 )
  {
    v19 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)0x80070216LL);
    return v19;
  }
  else
  {
    v36 = v9 / v8;
    if ( a4 )
    {
      v10 = *(float *)(v4 + 1572);
    }
    else
    {
      v10 = *(float *)(v4 + 1568);
    }
    v32[0] = v10 > *((float *)&unk_1803C30E0 + 5 * *(int *)(v4 + 1576));
    v11 = lambda_94b2296af37c4c774213cdfe6143655b_::_lambda_94b2296af37c4c774213cdfe6143655b_(&v35, &v46, v32);
    std::function_long___cdecl_CExternalEffectGraph::CGraphRenderingContext____::function_long___cdecl_CExternalEffectGraph::CGraphRenderingContext______lambda_94b2296af37c4c774213cdfe6143655b__0_(
      (__int64)v41,
      v11);
    v13 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
            (__int64 *)(v4 + 496),
            (__int64)(*(_QWORD *)(v4 + 504) - *(_QWORD *)(v4 + 496)) >> 6,
            v12);
    *(_QWORD *)(v13 + 56) = 0LL;
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v13, (__int64)v41);
    if ( v42 )
    {
      v31 = v41;
      LOBYTE(v31) = v42 != v41;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v42 + 32LL))(v42, v31);
    }
    v14 = 0;
    v33 = *(_DWORD *)(v4 + 168);
    v37 = v33;
    while ( v14 < v36 )
    {
      v15 = v14 * v8;
      v16 = (unsigned int)(v7 - v15);
      if ( v8 < (unsigned int)v16 )
      {
        v16 = v8;
      }
      v17 = *v5 + 12 * v15;
      gsl::details::extent_type<-1>::extent_type<-1>(v40, v16);
      v40[1] = v17;
      if ( v40[0] == -1 || !v17 && v40[0] )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      }
      v34 = 0LL;
      v18 = CCustomKernelEffect::Create(v6, *(_DWORD *)(v4 + 1580) != 0 ? 3 : 1, v40, (__int64 *)&v34);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          371LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
          (const char *)(unsigned int)v18);
        if ( v34 )
        {
          CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v34);
        }
        return v19;
      }
      v20 = (CCustomKernelEffect *)operator new(0x78uLL);
      v21 = v34;
      v22 = (__int64)v20;
      if ( v20 )
      {
        ShaderCache = CCustomKernelEffect::GetShaderCache(v34);
        v20 = (CCustomKernelEffect *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                       v22,
                                       (__int64)v21,
                                       (__int64)ShaderCache,
                                       0,
                                       0,
                                       0);
      }
      v34 = v20;
      CRenderingTechniqueFragment::AddIntermediateInput(v20, -1);
      v35 = 0;
      v24 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment(v39, (__int64 *)&v34, &v35);
      v25 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          385LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
          (const char *)(unsigned int)v24);
        std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v34);
        if ( v21 )
        {
          CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v21);
        }
        return v25;
      }
      std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v34);
      if ( v21 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v21);
      }
      v5 = v38;
      ++v14;
    }
    v33 = *(_DWORD *)(v4 + 168) - v33;
    v26 = lambda_d7f8979c4a6e5f1135b2beac33a0b6af_::_lambda_d7f8979c4a6e5f1135b2beac33a0b6af_(&v38, &v37, &v33);
    std::function_long___cdecl_CExternalEffectGraph::CGraphRenderingContext____::function_long___cdecl_CExternalEffectGraph::CGraphRenderingContext______lambda_d7f8979c4a6e5f1135b2beac33a0b6af__0_(
      v43,
      v26);
    v28 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
            (__int64 *)(v4 + 496),
            (__int64)(*(_QWORD *)(v4 + 504) - *(_QWORD *)(v4 + 496)) >> 6,
            v27);
    *(_QWORD *)(v28 + 56) = 0LL;
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v28, (__int64)v43);
    if ( v44 )
    {
      v29 = v43;
      LOBYTE(v29) = v44 != v43;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v44 + 32LL))(v44, v29);
    }
    return 0LL;
  }
}
