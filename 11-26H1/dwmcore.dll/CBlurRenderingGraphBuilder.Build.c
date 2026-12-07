/*
 * XREFs of ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callers:
 *     ?Create@CBlurRenderingGraph@@SAJAEBVCResourceTag@@W4D3D_FEATURE_LEVEL@@AEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@W4D2D1_BORDER_MODE@@PEAPEAV1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 *     ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 *     ?GenerateTaps@CGaussianKernel@@SAXAEAV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@MM@Z
 *     ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBlurRenderingGraphBuilder::Build(CBlurRenderingGraphBuilder *this, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax
  _QWORD *v17; // rdx
  int ShaderBodies; // eax
  int *v19; // rdx
  int *i; // rcx
  int v21; // xmm0_4
  __int128 v22; // [rsp+20h] [rbp-79h] BYREF
  __int64 v23; // [rsp+30h] [rbp-69h]
  _QWORD v24[7]; // [rsp+40h] [rbp-59h] BYREF
  _QWORD *v25; // [rsp+78h] [rbp-21h]
  _QWORD v26[7]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD *v27; // [rsp+B8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v4 = CBlurRenderingGraphBuilder::BuildPrescale(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      192LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = *(_QWORD *)this;
  v8 = *(int *)(*(_QWORD *)this + 1576LL);
  v22 = 0LL;
  v23 = 0LL;
  v9 = 5 * v8;
  CGaussianKernel::GenerateTaps((__int64 *)&v22, 0, *(float *)(v7 + 1568), flt_1802F74AC[5 * v8]);
  CBlurRenderingGraphBuilder::BuildOnePass((__int64 *)this, a2, &v22, 0);
  v10 = *(_QWORD *)(v7 + 504) - *(_QWORD *)(v7 + 496);
  v24[0] = off_1802DD0B8;
  v25 = v24;
  v12 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64 *)(v7 + 496),
          v10 >> 6,
          v11);
  *(_QWORD *)(v12 + 56) = 0LL;
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v12, (__int64)v24);
  if ( v25 )
  {
    v13 = v24;
    LOBYTE(v13) = v25 != v24;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v25 + 32LL))(v25, v13);
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v7 + 1568) - *(float *)(v7 + 1572)) & _xmm) <= 0.0000011920929 )
  {
    v19 = (int *)*((_QWORD *)&v22 + 1);
    for ( i = (int *)v22; i != v19; i += 3 )
    {
      v21 = *i;
      *i = i[1];
      i[1] = v21;
    }
  }
  else
  {
    if ( (_QWORD)v22 != *((_QWORD *)&v22 + 1) )
    {
      *((_QWORD *)&v22 + 1) = v22;
    }
    CGaussianKernel::GenerateTaps((__int64 *)&v22, 1, *(float *)(v7 + 1572), flt_1802F74AC[v9]);
  }
  CBlurRenderingGraphBuilder::BuildOnePass((__int64 *)this, a2, &v22, 1);
  v14 = *(_QWORD *)(v7 + 504) - *(_QWORD *)(v7 + 496);
  v26[0] = off_1802DD088;
  v27 = v26;
  v16 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64 *)(v7 + 496),
          v14 >> 6,
          v15);
  *(_QWORD *)(v16 + 56) = 0LL;
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v16, (__int64)v26);
  if ( v27 )
  {
    v17 = v26;
    LOBYTE(v17) = v27 != v26;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v27 + 32LL))(v27, v17);
  }
  ShaderBodies = CBrushRenderingGraphBuilder::CreateShaderBodies(this);
  v5 = ShaderBodies;
  if ( ShaderBodies < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      229LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)ShaderBodies);
    if ( (_QWORD)v22 )
    {
      std::_Deallocate<16>((void *)v22, 4 * ((v23 - (__int64)v22) >> 2));
    }
    return v5;
  }
  if ( (_QWORD)v22 )
  {
    std::_Deallocate<16>((void *)v22, 4 * ((v23 - (__int64)v22) >> 2));
  }
  return 0LL;
}
