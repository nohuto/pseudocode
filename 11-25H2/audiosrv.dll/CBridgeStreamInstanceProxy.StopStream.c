/*
 * XREFs of ?StopStream@CBridgeStreamInstanceProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?StopStream@CStreamInstanceProxyImpl@@IEAAJXZ
 */

__int64 __fastcall CBridgeStreamInstanceProxy::StopStream(CBridgeStreamInstanceProxy *this)
{
  return CStreamInstanceProxyImpl::StopStream((CBridgeStreamInstanceProxy *)((char *)this - 40));
}
