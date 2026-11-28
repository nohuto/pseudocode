/*
 * XREFs of ?SetSelection@CCommandStoreShimBase@@UEAAJPEAUIShellItemArray@@@Z @ 0x1803F1000
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CCommandStoreShimBase::SetSelection(struct IUnknown **this, struct IUnknown *a2)
{
  ATL::AtlComPtrAssign(this + 4, a2);
  return 0LL;
}
