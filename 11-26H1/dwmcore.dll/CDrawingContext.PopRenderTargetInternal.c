/*
 * XREFs of ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 * Callers:
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyStereoRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RestoreRenderTarget@CExternalLayer@@IEAAJPEAVCDrawingContext@@@Z
 *     gsl::final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___::_final_action__CStockBitmapProducer::ProduceRealization_::_10_::_lambda_1___
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopClippingScope@CDrawingContext@@AEAAX_N@Z
 *     ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 *     ?UpdateRenderTargetInfo@CDrawingContext@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDrawingContext::PopRenderTargetInternal(CDrawingContext *this, char a2)
{
  struct ID2DContextOwner *v4; // rbx
  signed __int32 v5; // eax
  unsigned __int32 v6; // esi
  __int64 v7; // rcx
  struct IDeviceTarget *v8; // rbx
  struct IDeviceTarget *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  v4 = (struct ID2DContextOwner *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  v5 = CD2DContext::PopTarget((CD2DContext *)(*((_QWORD *)this + 4) + 16LL), v4, &v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0xC4u, 0LL);
  }
  if ( g_LockAndReadD2DTarget )
  {
    (*(void (__fastcall **)(_QWORD, struct ID2DContextOwner *))(**((_QWORD **)this + 3) + 112LL))(
      *((_QWORD *)this + 3),
      v4);
  }
  v7 = *((_QWORD *)this + 3);
  if ( a2 )
  {
    *((_QWORD *)this + 3) = 0LL;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = v10;
  }
  else
  {
    v8 = 0LL;
    *((_QWORD *)this + 3) = v10;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    CDrawingContext::UpdateRenderTargetInfo(this);
    CDrawingContext::PopClippingScope(this, 0);
  }
  *((_BYTE *)this + 8065) = 1;
  if ( v8 )
  {
    (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
