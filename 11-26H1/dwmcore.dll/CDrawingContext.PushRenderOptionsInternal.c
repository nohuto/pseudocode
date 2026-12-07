/*
 * XREFs of ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 * Callers:
 *     ?ApplyState@CSuperSampleLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?Display@CDisplayDebugFrameCounter@@QEAAJIIPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4DebugFrameCounterPosition@1@PEAV4@@Z
 *     ?DrawPolygon@CDrawingContext@@QEAAJPEAVCPolygon@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RenderFlipExContent@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?RenderLayer@CColorTransformLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderLayer@CSuperSampleLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?RenderWorker@CComposeTop@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBVCShape@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _CCaptureRenderTarget::RenderCursors_::_21_::_lambda_2_::operator()
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Pop@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAA_NPEAUStackStateEntry@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@USavedRenderOptions@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUSavedRenderOptions@CDrawingContext@@@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 */

__int64 __fastcall CDrawingContext::PushRenderOptionsInternal(
        CDrawingContext *this,
        const struct CVisual *a2,
        const struct MilRenderOptions *a3,
        char a4)
{
  char *v4; // rsi
  _DWORD *v8; // r14
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebp
  char *v11; // rcx
  signed __int32 v13; // eax
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+40h] [rbp-28h]
  int v16; // [rsp+44h] [rbp-24h]

  v4 = (char *)this + 256;
  if ( a4
    && (*((_QWORD *)&v14 + 1) = a2,
        *(_QWORD *)&v14 = 9LL,
        v13 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((__int64)this + 256, &v14),
        v10 = v13,
        v13 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x11C7u, 0LL);
  }
  else
  {
    v8 = (_DWORD *)((char *)this + 240);
    *(_QWORD *)&v14 = *((_QWORD *)this + 29);
    HIDWORD(v14) = *((_DWORD *)this + 60);
    v15 = *((_DWORD *)this + 61);
    v16 = *((_DWORD *)this + 62);
    DWORD2(v14) = 0;
    v9 = CWatermarkStack<CDrawingContext::SavedRenderOptions,64,2,10>::Push((__int64)this + 712, (__int64)&v14);
    v10 = v9;
    if ( v9 < 0 && (MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x11D5u, 0LL), a4) )
    {
      CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Pop((__int64)v4, 0LL);
    }
    else
    {
      v11 = (char *)this + 240;
      if ( (*(_BYTE *)a3 & 2) != 0 )
      {
        v11 = (char *)this + 240;
        *((_DWORD *)this + 58) = *((_DWORD *)a3 + 1);
      }
      if ( (*(_BYTE *)a3 & 4) != 0 )
      {
        v8 = v11;
        *((_DWORD *)this + 59) = *((_DWORD *)a3 + 2);
      }
      if ( (*(_BYTE *)a3 & 8) != 0 )
      {
        *v8 = *((_DWORD *)a3 + 5);
      }
      if ( (*(_BYTE *)a3 & 0x10) != 0 )
      {
        *((_DWORD *)this + 61) = *((_DWORD *)a3 + 6);
      }
      if ( (*(_BYTE *)a3 & 0x20) != 0 )
      {
        *((_DWORD *)this + 62) = *((_DWORD *)a3 + 7);
      }
    }
  }
  return v10;
}
