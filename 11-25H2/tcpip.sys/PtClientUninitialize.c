/*
 * XREFs of PtClientUninitialize
 * Callers:
 *     InetStopPortPoolModule
 * Callees:
 *     CleanupClientGlobals
 *     CloseSocketForPartition
 *     FseCloseListeningSocket
 *     FseMidlObjectShutdown
 *     FseWskDeregister
 *     WPP_SF_
 */

void PtClientUninitialize()
{
  if ( gIsClientInitialized )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
    }
    switch ( g_PortTrackerMode )
    {
      case 1:
      case 2:
        goto LABEL_9;
      case 3:
        if ( NmrClientHandle )
        {
          if ( NmrDeregisterClient(NmrClientHandle) == STATUS_PENDING )
          {
            NmrWaitForClientDeregisterComplete(NmrClientHandle);
          }
          NmrClientHandle = 0LL;
        }
        break;
      case 4:
LABEL_9:
        FseCloseListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
        CloseSocketForPartition(*((_QWORD *)gPtClientGlobals + 14));
        FseWskDeregister();
        CleanupClientGlobals();
        FseMidlObjectShutdown();
        break;
    }
    gIsClientInitialized = 0;
  }
}
