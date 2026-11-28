/*
 * XREFs of ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803E8950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimBase::Load(
        CCommandStoreShimBase *this,
        struct IPropertyBag *a2,
        struct IErrorLog *a3)
{
  return CCommandStoreShimBase::_InitializeFromPropertyBag((CCommandStoreShimBase *)((char *)this - 40), a2);
}
