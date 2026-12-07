/*
 * XREFs of ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z
 */

__int64 __fastcall CCommandStoreShimBase::Load(
        CCommandStoreShimBase *this,
        struct IPropertyBag *a2,
        struct IErrorLog *a3)
{
  return CCommandStoreShimBase::_InitializeFromPropertyBag((CCommandStoreShimBase *)((char *)this - 40), a2);
}
