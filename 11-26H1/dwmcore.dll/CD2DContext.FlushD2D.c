/*
 * XREFs of ?FlushD2D@CD2DContext@@UEAAJPEBVID2DContextOwner@@@Z
 * Callers:
 *     ?FlushD2D@CDrawingContext@@QEAAJXZ
 *     ?LockAndRead@CD2DBitmap@@UEBAXPEBVID2DContextOwner@@@Z
 * Callees:
 *     ?FlushD2DInternal@CD2DContext@@AEAAJXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD2DContext@@AEAAJJW4Enum@DXGIFunctionContext@@@Z
 */

__int64 __fastcall CD2DContext::FlushD2D(CD2DContext *this, const struct ID2DContextOwner *a2, __int64 a3)
{
  signed __int32 v4; // eax
  int v5; // r8d
  int v6; // ebx

  CD2DContext::FlushDrawList(this, (__int64)a2, a3);
  v4 = CD2DContext::FlushD2DInternal(this);
  v6 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x307u, 0LL);
  }
  return CD2DContext::TranslateDXGIorD3DErrorInContext((__int64)this, v6, v5);
}
