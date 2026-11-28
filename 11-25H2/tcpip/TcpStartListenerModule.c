/*
 * XREFs of TcpStartListenerModule @ 0x140150760
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 */

__int64 TcpStartListenerModule()
{
  int v0; // ebx

  v0 = NetioInitializeWorkQueue(&TcpCreateListenerWorkQueue, TcpCreateListenerWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
    }
    return (unsigned int)v0;
  }
  v0 = NetioInitializeWorkQueue(
         &TcpCleanupListenerWorkQueue,
         TcpCleanupListenerWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
    }
    goto LABEL_29;
  }
  v0 = NetioInitializeWorkQueue(
         &TcpQuerySecurityListenerWorkQueue,
         TcpQuerySecurityListenerWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
    }
    goto LABEL_28;
  }
  v0 = NetioInitializeWorkQueue(&TcpUnbindListenerWorkQueue, TcpUnbindListenerWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
    }
LABEL_27:
    NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
LABEL_28:
    NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
LABEL_29:
    NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
    return (unsigned int)v0;
  }
  v0 = NetioInitializeWorkQueue(&TcpCloseListenerWorkQueue, TcpCloseListenerWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_88350487033134496719bc413722ad5d_Traceguids, v0);
    }
    NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
    goto LABEL_27;
  }
  TcpStartedModules |= 0x40000uLL;
  return 0LL;
}
