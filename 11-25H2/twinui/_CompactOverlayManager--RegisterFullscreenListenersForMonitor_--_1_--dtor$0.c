/*
 * XREFs of _CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor$0 @ 0x1803B672A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return Microsoft::WRL::ComPtr<FullscreenEventListener>::~ComPtr<FullscreenEventListener>(
           (__int64 *)(a2 + 96),
           a2,
           a3,
           a4);
}
