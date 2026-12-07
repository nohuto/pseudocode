/*
 * XREFs of ?EnableComputeScribble@CDDisplaySwapChain@@UEAAJPEAVIMonitorTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableComputeScribble@CScribbleSwapChain@@UEAAJPEAVIMonitorTarget@@@Z
 */

__int64 __fastcall CDDisplaySwapChain::EnableComputeScribble(
        CScribbleSwapChain *this,
        __int64 (__fastcall ***a2)(struct IMonitorTarget *, GUID *, struct IOverlayMonitorTarget **))
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 410) )
  {
    return CScribbleSwapChain::EnableComputeScribble(this, a2);
  }
  *((_BYTE *)this + 410) = 1;
  result = 2291662990LL;
  *((_BYTE *)this + 408) = 1;
  return result;
}
