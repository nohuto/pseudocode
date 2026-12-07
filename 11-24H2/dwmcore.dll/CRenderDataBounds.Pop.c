/*
 * XREFs of ?Pop@CRenderDataBounds@@UEAAJXZ
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CRenderDataBounds::Pop(CRenderDataBounds *this)
{
  --*((_DWORD *)this + 23);
  return 0LL;
}
