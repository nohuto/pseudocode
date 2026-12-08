/*
 * XREFs of ?MmeOnDeviceAdded@@YAJPEBG@Z
 * Callers:
 *     s_mmeNotifyDeviceAdded
 * Callees:
 *     WPP_SF_S
 */

__int64 __fastcall MmeOnDeviceAdded(const unsigned __int16 *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_62e65b1aa5e43d79debbf88575ed7e0c_Traceguids, a1);
  }
  return 0LL;
}
