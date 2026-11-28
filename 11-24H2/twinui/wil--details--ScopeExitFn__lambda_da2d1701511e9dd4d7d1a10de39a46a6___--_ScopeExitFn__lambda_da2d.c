/*
 * XREFs of wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___ @ 0x18010DB1C
 * Callers:
 *     _CompactOverlayManager::MonitorAdded_::_1_::dtor$1 @ 0x1803B6F18 (_CompactOverlayManager--MonitorAdded_--_1_--dtor$1.c)
 * Callees:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180102A80 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___::_ScopeExitFn__lambda_da2d1701511e9dd4d7d1a10de39a46a6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return CompactOverlayManager::ClearFullscreenListenerForMonitor(
             *(CompactOverlayManager **)a1,
             **(struct IUnknown ***)(a1 + 8));
  }
  return result;
}
