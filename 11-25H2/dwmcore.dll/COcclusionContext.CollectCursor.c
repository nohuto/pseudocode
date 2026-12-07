/*
 * XREFs of ?CollectCursor@COcclusionContext@@QEAAXPEAVCCursorVisual@@@Z
 * Callers:
 *     ?CollectOcclusion@CCursorVisual@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callees:
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetTopByReference@?$CWatermarkStack@UStackBackfaceVisibilityEntry@CDrawingContext@@$0EA@$01$09@@QEBAPEBUStackBackfaceVisibilityEntry@CDrawingContext@@XZ
 *     ?SetHardwareCursor@COverlayContext@@QEAAXPEAVCCursorVisual@@AEBVCMILMatrix@@_N@Z
 */

void __fastcall COcclusionContext::CollectCursor(COcclusionContext *this, struct CCursorVisual *a2)
{
  char v4; // si
  const struct CVisualTree *v5; // rdx
  COverlayContext **v6; // rbx
  COverlayContext **v7; // rbp
  _BYTE v8[64]; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+70h] [rbp-18h]

  if ( *((_BYTE *)this + 1526) )
  {
    v4 = !*((_DWORD *)this + 418)
      && !*((_DWORD *)this + 419)
      && !*((_BYTE *)this + 1527)
      && !CWatermarkStack<CDrawingContext::StackBackfaceVisibilityEntry,64,2,10>::GetTopByReference((__int64)this + 128);
    v5 = (const struct CVisualTree *)*((_QWORD *)this + 1);
    v9 = 0;
    if ( (int)CVisual::EnsureWorldTransform(a2, v5, (struct CMILMatrix *)v8, 0LL, 0LL) >= 0 )
    {
      v6 = (COverlayContext **)*((_QWORD *)this + 220);
      v7 = (COverlayContext **)*((_QWORD *)this + 221);
      while ( v6 != v7 )
      {
        COverlayContext::SetHardwareCursor(*v6++, a2, (const struct CMILMatrix *)v8, v4);
      }
    }
    *((_BYTE *)this + 1526) = 0;
  }
}
