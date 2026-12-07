/*
 * XREFs of ?MME_ServiceStop@@YAXXZ
 * Callers:
 *     ?Terminate@CAudioSrv@@UEAAXXZ
 * Callees:
 *     ?DeletePnpInfo@@YAXXZ
 *     WPP_SF_
 */

void MME_ServiceStop(void)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_62e65b1aa5e43d79debbf88575ed7e0c_Traceguids);
  }
  DeletePnpInfo();
  if ( AudioEndpointBuilderSid )
  {
    LocalFree(AudioEndpointBuilderSid);
  }
  if ( AudiosrvSid )
  {
    LocalFree(AudiosrvSid);
  }
  AudioEndpointBuilderSid = 0LL;
  AudiosrvSid = 0LL;
}
