/*
 * XREFs of ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callers:
 *     ?Create@CBlurRenderingGraph@@SAJAEBVCResourceTag@@W4D3D_FEATURE_LEVEL@@AEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@W4D2D1_BORDER_MODE@@PEAPEAV1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$insert_unchecked@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAA?AV?$basic_iterator@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@1@V?$basic_iterator@$$CBV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@1@$$QEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@Z
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 *     ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 *     ?GenerateTaps@CGaussianKernel@@SAXAEAV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@MM@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBlurRenderingGraphBuilder::Build(CBlurRenderingGraphBuilder *this, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // rdx
  float v10; // xmm2_4
  __int64 v11; // rax
  float v12; // xmm3_4
  _QWORD *v13; // rdx
  int ShaderBodies; // eax
  int *i; // rcx
  int v17; // xmm0_4
  int v18[4]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v19; // [rsp+30h] [rbp-79h]
  __int64 v20; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v22[7]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD *v23; // [rsp+88h] [rbp-21h]
  _QWORD v24[7]; // [rsp+90h] [rbp-19h] BYREF
  _QWORD *v25; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v4 = CBlurRenderingGraphBuilder::BuildPrescale(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      206LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v6 = *(_QWORD *)this;
  v19 = 0LL;
  *(_OWORD *)v18 = 0LL;
  v7 = *(int *)(v6 + 1576);
  v8 = 5 * v7;
  CGaussianKernel::GenerateTaps((const void **)v18, 0, *(float *)(v6 + 1568), flt_1803C30E4[5 * v7]);
  CBlurRenderingGraphBuilder::BuildOnePass((__int64 *)this, a2, v18, 0);
  v22[0] = off_180331AB8;
  v23 = v22;
  v20 = *(_QWORD *)(v6 + 504);
  detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::insert_unchecked<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(
    (__int64 *)(v6 + 496),
    v21,
    &v20,
    (__int64)v22);
  if ( v23 )
  {
    v9 = v22;
    LOBYTE(v9) = v23 != v22;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v23 + 32LL))(v23, v9);
  }
  v10 = *(float *)(v6 + 1572);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v6 + 1568) - v10) & _xmm) <= 0.0000011920929 )
  {
    for ( i = *(int **)v18; i != *(int **)&v18[2]; i += 3 )
    {
      v17 = *i;
      *i = i[1];
      i[1] = v17;
    }
  }
  else
  {
    v11 = *(_QWORD *)&v18[2];
    v12 = flt_1803C30E4[v8];
    if ( *(_QWORD *)v18 != *(_QWORD *)&v18[2] )
    {
      v11 = *(_QWORD *)v18;
    }
    *(_QWORD *)&v18[2] = v11;
    CGaussianKernel::GenerateTaps((const void **)v18, 1, v10, v12);
  }
  CBlurRenderingGraphBuilder::BuildOnePass((__int64 *)this, a2, v18, 1);
  v24[0] = off_180331D98;
  v25 = v24;
  v20 = *(_QWORD *)(v6 + 504);
  detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::insert_unchecked<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(
    (__int64 *)(v6 + 496),
    v21,
    &v20,
    (__int64)v24);
  if ( v25 )
  {
    v13 = v24;
    LOBYTE(v13) = v25 != v24;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v25 + 32LL))(v25, v13);
  }
  ShaderBodies = CBrushRenderingGraphBuilder::CreateShaderBodies(this);
  v5 = ShaderBodies;
  if ( ShaderBodies < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      243LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)ShaderBodies);
    if ( *(_QWORD *)v18 )
    {
      std::_Deallocate<16,0>(*(_QWORD **)v18, 4 * ((v19 - *(_QWORD *)v18) >> 2));
    }
    return v5;
  }
  if ( *(_QWORD *)v18 )
  {
    std::_Deallocate<16,0>(*(_QWORD **)v18, 4 * ((v19 - *(_QWORD *)v18) >> 2));
  }
  return 0LL;
}
