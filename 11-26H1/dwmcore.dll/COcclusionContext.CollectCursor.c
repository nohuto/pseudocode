/*
 * XREFs of ?CollectCursor@COcclusionContext@@QEAAXPEAVCCursorVisual@@@Z
 * Callers:
 *     ?CollectOcclusion@CCursorVisual@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ?GetTopByReference@?$CWatermarkStack@UStackBackfaceVisibilityEntry@CDrawingContext@@$0EA@$01$09@@QEBAPEBUStackBackfaceVisibilityEntry@CDrawingContext@@XZ
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 */

void __fastcall COcclusionContext::CollectCursor(COcclusionContext *this, struct CCursorVisual *a2)
{
  char v4; // bp
  const struct CVisualTree *v5; // rdx
  COverlayContext **v6; // rbx
  COverlayContext **v7; // rdi
  _BYTE v8[64]; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+70h] [rbp-18h]

  if ( *((_BYTE *)this + 1110) )
  {
    v4 = !*((_DWORD *)this + 314)
      && !*((_DWORD *)this + 315)
      && !*((_BYTE *)this + 1111)
      && !CWatermarkStack<CDrawingContext::StackBackfaceVisibilityEntry,64,2,10>::GetTopByReference((__int64)this + 120);
    v5 = *(const struct CVisualTree **)this;
    v9 = 0;
    if ( (int)CVisual::GetWorldTransform(a2, v5, (struct CMILMatrix *)v8, 0LL, 0LL) >= 0 )
    {
      v6 = (COverlayContext **)*((_QWORD *)this + 168);
      v7 = (COverlayContext **)*((_QWORD *)this + 169);
      while ( v6 != v7 )
      {
        COverlayContext::SetHardwareCursor(*v6++, a2, (const struct CMILMatrix *)v8, v4);
      }
    }
    *((_BYTE *)this + 1110) = 0;
  }
}
