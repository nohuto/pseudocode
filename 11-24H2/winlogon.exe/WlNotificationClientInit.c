/*
 * XREFs of WlNotificationClientInit
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_d
 */

__int64 WlNotificationClientInit()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // edi

  v0 = 0;
  v1 = RtlInitializeCriticalSection(&g_HungNotificationListLock);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, v1);
    }
    return RtlNtStatusToDosError(v1);
  }
  return v0;
}
