/*
 * XREFs of ?_Tidy@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAXXZ
 * Callers:
 *     ??$destruct_range@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@detail@@YAXPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@0@Z
 *     ??4?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_1081fb77a3a3c81cdcc31a57fa3e9375__long_CExternalEffectGraph::CGraphRenderingContext___::_Delete_this
 */

void __fastcall std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rcx
  void (__fastcall *v4)(void *, char); // rax

  v3 = (_QWORD *)a1[7];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(void (__fastcall **)(void *, char))(*v3 + 32LL);
    if ( v4 == std::_Func_impl_no_alloc__lambda_1081fb77a3a3c81cdcc31a57fa3e9375__long_CExternalEffectGraph::CGraphRenderingContext___::_Delete_this )
    {
      std::_Func_impl_no_alloc__lambda_1081fb77a3a3c81cdcc31a57fa3e9375__long_CExternalEffectGraph::CGraphRenderingContext___::_Delete_this(
        v3,
        a2);
    }
    else
    {
      v4(v3, a2);
    }
    a1[7] = 0LL;
  }
}
