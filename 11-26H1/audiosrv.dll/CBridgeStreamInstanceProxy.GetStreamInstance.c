/*
 * XREFs of ?GetStreamInstance@CBridgeStreamInstanceProxy@@UEAAJPEAPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStreamInstance@CStreamInstanceProxyImpl@@IEAAJPEAPEAUIStreamInstance@@@Z
 */

__int64 __fastcall CBridgeStreamInstanceProxy::GetStreamInstance(
        CBridgeStreamInstanceProxy *this,
        struct IStreamInstance **a2)
{
  return CStreamInstanceProxyImpl::GetStreamInstance((CBridgeStreamInstanceProxy *)((char *)this - 40), a2);
}
