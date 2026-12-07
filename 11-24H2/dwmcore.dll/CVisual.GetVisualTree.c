/*
 * XREFs of ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 * Callers:
 *     ?Channel_VisualCaptureBits@CGlobalComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_VISUALCAPTUREBITS@@@Z
 *     ?CheckPrimitives@CRenderData@@AEAAJXZ
 *     ?DrawVisual@CRenderDataBounds@@UEAAJPEAVCVisual@@@Z
 *     ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 *     ?Initialize@CRedirectedVisualContent@@MEAAJXZ
 *     ?OnVisualChanged@CVisualBitmap@@IEAAXXZ
 *     ?ProcessCaptureBits@CLegacyVisualCaptureRenderTarget@@QEAAJPEAVCChannelContext@@PEBUtagMILCMD_LEGACYVISUALCAPTURERENDERTARGET_CAPTUREBITS@@@Z
 *     ?ProcessSetFlatteningToLocalSpace@CLayerVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LAYERVISUAL_SETFLATTENINGTOLOCALSPACE@@@Z
 *     ?ProcessSetSourceVisual@CVisualSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALSURFACE_SETSOURCEVISUAL@@@Z
 *     ?SetRootVisual@CRenderTarget@@QEAAJPEAVCVisual@@@Z
 *     ?UpdateVisualTree@CCachedVisualImage@@MEAAJXZ
 * Callees:
 *     ?Create@CVisualTree@@KAJPEAVCComposition@@PEAVCVisual@@PEAPEAV1@@Z
 *     ?GetVisualTreeNoRef@CVisual@@QEBAPEAVCVisualTree@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::GetVisualTree(CVisual *this, struct CVisualTree **a2)
{
  unsigned __int32 v3; // ebx
  struct CVisualTree *VisualTreeNoRef; // rax
  struct CComposition **v5; // r10
  char v6; // r11
  struct CVisualTree *v7; // rsi
  signed __int32 v9; // eax
  struct CVisualTree *v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  VisualTreeNoRef = CVisual::GetVisualTreeNoRef(this);
  v10 = VisualTreeNoRef;
  v7 = VisualTreeNoRef;
  if ( VisualTreeNoRef )
  {
    (*(void (__fastcall **)(struct CVisualTree *))(*(_QWORD *)VisualTreeNoRef + 8LL))(VisualTreeNoRef);
    *a2 = v7;
  }
  else if ( v6 )
  {
    v9 = CVisualTree::Create(v5[3], (struct CVisual *)v5, &v10);
    v3 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180345A38, 2u, v9, 0xF6Cu, 0LL);
    }
    else
    {
      *a2 = v10;
    }
  }
  else
  {
    *a2 = 0LL;
    return (unsigned __int32)-2147023728;
  }
  return v3;
}
