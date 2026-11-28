/*
 * XREFs of ?WnfUnregisterCompleteCallback@DevicesCharmProjectionManager@@CAXPEAX@Z @ 0x1802FC7D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::WnfUnregisterCompleteCallback(void *a1)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x36u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 16LL))(a1);
}
