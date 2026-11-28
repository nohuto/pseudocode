/*
 * XREFs of ?Unregister@FullscreenEventListener@@QEAAJXZ @ 0x1801792F4
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C26F0 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180102A80 (-ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004EE78 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

__int64 __fastcall FullscreenEventListener::Unregister(FullscreenEventListener *this)
{
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 48));
  SmartCookie::Unregister((FullscreenEventListener *)((char *)this + 176));
  return 0LL;
}
