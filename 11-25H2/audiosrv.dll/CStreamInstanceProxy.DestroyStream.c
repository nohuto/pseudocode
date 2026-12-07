/*
 * XREFs of ?DestroyStream@CStreamInstanceProxy@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyStream@CStreamInstanceProxyImpl@@IEAAJXZ
 */

__int64 __fastcall CStreamInstanceProxy::DestroyStream(CStreamInstanceProxy *this)
{
  return CStreamInstanceProxyImpl::DestroyStream((CStreamInstanceProxy *)((char *)this - 40));
}
