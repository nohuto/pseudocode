/*
 * XREFs of ?Initialize@CEffectIntermediateProducer@@QEAAXPEAVIBitmapRealization@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CEffectIntermediateProducer::Initialize(
        CEffectIntermediateProducer *this,
        __int64 (__fastcall ***a2)(struct IBitmapRealization *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct IBitmapRealization *, GUID *, __int64 *); // rax
  signed __int32 v4; // eax
  __int64 *v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  void *v8; // r8
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a2;
  v10 = 0LL;
  v4 = (*v2)((struct IBitmapRealization *)a2, &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3, &v10);
  if ( v4 < 0 )
  {
    ModuleFailFastForHRESULT(v4, retaddr);
  }
  v5 = (__int64 *)operator new(8uLL);
  v6 = v5;
  if ( v5 )
  {
    v7 = v10;
    v10 = 0LL;
    *v5 = v7;
  }
  else
  {
    v6 = 0LL;
  }
  *((_QWORD *)this + 3) = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)(*v6 + 8) + 32LL))(
                                       *v6 + 8,
                                       &v11);
  v11 = v6;
  detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::emplace_back<std::unique_ptr<CCachedImageProducer::CCachedRealization>>(
    (CEffectIntermediateProducer *)((char *)this + 32),
    &v11,
    v8);
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
}
