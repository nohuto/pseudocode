/*
 * XREFs of ?MmeOnDeviceStateChanged@@YAJPEBGK@Z
 * Callers:
 *     s_mmeNotifyDeviceStateChanged
 * Callees:
 *     WPP_SF_Sd
 */

__int64 __fastcall MmeOnDeviceStateChanged(const unsigned __int16 *a1, int a2)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_62e65b1aa5e43d79debbf88575ed7e0c_Traceguids, a1, a2);
  }
  RtlAcquireResourceExclusive(&PnpInfoResource, 1u);
  _InterlockedIncrement((volatile signed __int32 *)g_pPnpInfoShared + 1);
  _InterlockedIncrement((volatile signed __int32 *)g_pPnpInfoActual + 1);
  RtlReleaseResource(&PnpInfoResource);
  return 0LL;
}
