/*
 * XREFs of ?GetSubmixProxy@CBridgeStreamInstanceProxy@@UEAAJPEAPEAUISubmixProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSubmixProxy@CStreamInstanceProxyImpl@@IEAAJPEAPEAUISubmixProxy@@@Z
 */

__int64 __fastcall CBridgeStreamInstanceProxy::GetSubmixProxy(
        CBridgeStreamInstanceProxy *this,
        struct ISubmixProxy **a2)
{
  return CStreamInstanceProxyImpl::GetSubmixProxy((CBridgeStreamInstanceProxy *)((char *)this - 40), a2);
}
