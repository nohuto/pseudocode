/*
 * XREFs of ?Initialize@CEffectIntermediateProducer@@QEAAXPEAVIBitmapRealization@@@Z
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?RenderSubgraphToIntermediateInternal@CBrushRenderingGraph@@IEBAJPEBVCRenderingTechnique@@PEAVCDrawingContext@@AEBUIntermediateConfigurationInputs@1@AEBV?$span@$$CBUEffectInput@@$0?0@gsl@@AEBV?$span@UEffectInput@@$0?0@6@@Z
 * Callees:
 *     ??1?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetSize@CRenderTargetBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?reserve_region@?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@_K0@Z
 *     ?reset@?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CEffectIntermediateProducer::Initialize(
        CEffectIntermediateProducer *this,
        __int64 (__fastcall ***a2)(CGDISectionBitmapRealization *this, const struct _GUID *a2, void **a3))
{
  __int64 (__fastcall **v2)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v5)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rdi
  signed __int32 v6; // eax
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rcx
  CRenderTargetBitmap *v10; // rcx
  __int64 (__fastcall *v11)(CRenderTargetBitmap *, __int64 **); // rax
  __int64 *Size; // rax
  struct D2D_SIZE_U v13; // r8
  __int64 v14; // rax
  void *retaddr; // [rsp+38h] [rbp+18h]
  void *v16; // [rsp+48h] [rbp+28h] BYREF
  __int64 *v17; // [rsp+50h] [rbp+30h] BYREF
  __int64 *v18; // [rsp+58h] [rbp+38h] BYREF

  v2 = *a2;
  v16 = 0LL;
  v5 = *v2;
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::reset((CDxHandleBitmapRealization **)&v16);
  if ( v5 == CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
  {
    v6 = CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
           (CGDISectionBitmapRealization *)a2,
           &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3,
           &v16);
  }
  else
  {
    v6 = v5((CGDISectionBitmapRealization *)a2, &GUID_e2c19993_15cc_4ac8_b717_659a782bb2e3, &v16);
  }
  if ( v6 < 0 )
  {
    ModuleFailFastForHRESULT(v6, retaddr);
  }
  v7 = (__int64 *)operator new(8uLL);
  v8 = v7;
  if ( v7 )
  {
    v9 = (__int64)v16;
    v16 = 0LL;
    *v7 = v9;
  }
  else
  {
    v8 = 0LL;
  }
  v10 = (CRenderTargetBitmap *)(*v8 + 8);
  v11 = *(__int64 (__fastcall **)(CRenderTargetBitmap *, __int64 **))(*(_QWORD *)v10 + 32LL);
  if ( (char *)v11 == (char *)CRenderTargetBitmap::GetSize )
  {
    Size = (__int64 *)CRenderTargetBitmap::GetSize(v10, &v17);
  }
  else
  {
    Size = (__int64 *)v11(v10, &v17);
  }
  v14 = *Size;
  v18 = 0LL;
  v17 = 0LL;
  *((_QWORD *)this + 3) = v14;
  *detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::reserve_region(
     (CEffectIntermediateProducer *)((char *)this + 32),
     (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 3,
     *(void **)&v13) = v8;
  std::unique_ptr<CCachedImageProducer::CCachedRealization>::~unique_ptr<CCachedImageProducer::CCachedRealization>(&v17);
  std::unique_ptr<CCachedImageProducer::CCachedRealization>::~unique_ptr<CCachedImageProducer::CCachedRealization>(&v18);
  if ( v16 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
}
