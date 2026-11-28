/*
 * XREFs of PtClientUninitialize @ 0x1401ADF70
 * Callers:
 *     InetStopPortPoolModule @ 0x140147C70 (InetStopPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     CleanupClientGlobals @ 0x1401ADC48 (CleanupClientGlobals.c)
 *     FseCloseListeningSocket @ 0x1401AE518 (FseCloseListeningSocket.c)
 *     FseMidlObjectShutdown @ 0x1401AFC10 (FseMidlObjectShutdown.c)
 *     CloseSocketForPartition @ 0x1401AFFB8 (CloseSocketForPartition.c)
 *     FseWskDeregister @ 0x1401B0D30 (FseWskDeregister.c)
 */

void PtClientUninitialize()
{
  if ( gIsClientInitialized )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
    switch ( g_PortTrackerMode )
    {
      case 1:
      case 2:
        goto LABEL_9;
      case 3:
        if ( NmrClientHandle )
        {
          if ( NmrDeregisterClient(NmrClientHandle) == 259 )
            NmrWaitForClientDeregisterComplete(NmrClientHandle);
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
