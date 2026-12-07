/*
 * XREFs of ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 * Callers:
 *     ??$insert_unchecked@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAA?AV?$basic_iterator@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@1@V?$basic_iterator@$$CBV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@1@$$QEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@Z
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 * Callees:
 *     ??$destruct_range@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@detail@@YAXPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@std@@V?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@V?$move_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@detail@@V?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@@detail@@YAXV?$basic_iterator@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@0@0V?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

char *__fastcall detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  char *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+50h] BYREF

  v18 = a3;
  detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (char **)a1,
    1uLL);
  v5 = *(char **)a1;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = (v6 - *(_QWORD *)a1) >> 6;
  *((_QWORD *)&v13 + 1) = 1LL;
  v14 = 0LL;
  v8 = v7 - a2;
  *(_QWORD *)&v13 = &v5[64 * v7];
  if ( !(_QWORD)v13 )
  {
    goto LABEL_9;
  }
  v18 = v6;
  v14 = 1LL;
  v9 = v7 - a2;
  v15 = v13;
  if ( v8 > 1 )
  {
    v9 = 1LL;
  }
  v16 = 1LL;
  v17 = v6 - (v9 << 6);
  detail::move_backward_uninitialized<detail::basic_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>,stdext::checked_array_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)> *>>(
    &v17,
    &v18,
    &v15);
  if ( v8 <= 1 )
  {
    v10 = a2 << 6;
    goto LABEL_6;
  }
  if ( v7 && (!v5 || v7 < 0) )
  {
LABEL_9:
    _invalid_parameter_noinfo_noreturn();
  }
  *((_QWORD *)&v13 + 1) = v7;
  v14 = v7;
  *(_QWORD *)&v13 = v5;
  v10 = a2 << 6;
  std::move_backward<std::move_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)> *>,stdext::checked_array_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)> *>>(
    (__int64)&v15,
    &v5[64 * a2],
    &v5[64 * v7 - 64],
    &v13);
LABEL_6:
  v11 = (unsigned __int64)&v5[64 * a2 + 64];
  if ( (unsigned __int64)&v5[64 * v7] < v11 )
  {
    v11 = (unsigned __int64)&v5[64 * v7];
  }
  detail::destruct_range<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(&v5[v10], v11);
  *(_QWORD *)(a1 + 8) += 64LL;
  return &v5[v10];
}
