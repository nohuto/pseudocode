/*
 * XREFs of ?AddTransientRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 */

void __fastcall CSwapChainBuffer::AddTransientRegion(
        const struct FastRegion::Internal::CRgnData **this,
        const struct FastRegion::Internal::CRgnData **a2)
{
  FastRegion::CRegion *v4[10]; // [rsp+20h] [rbp-68h] BYREF

  CRegion::CRegion((CRegion *)v4, (const struct MilRectU *)(this + 2));
  CRegion::Intersect(v4, a2);
  CRegion::Union(this + 15, v4);
  FastRegion::CRegion::FreeMemory(v4);
}
