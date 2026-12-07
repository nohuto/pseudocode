/*
 * XREFs of TcpStartOlmModule
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     OlmBindRss
 *     WPP_SF_d
 */

__int64 TcpStartOlmModule()
{
  _DWORD *Pool2; // rax
  _DWORD *v1; // rbx
  int v2; // ebx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x12008uLL, 'iHhR');
  v1 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2 + 1, 0, 0x12004uLL);
    *v1 = 1024;
  }
  OlmInterfaceHistory = v1;
  v2 = NetioInitializeWorkQueue((__int64)&OlmWorkQueue, (__int64)OlmWorkQueueRoutine, (__int64)TcpipDriverObject, 0LL);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_4004a5003414344b55690bcda1deceba_Traceguids, v2);
    }
    return (unsigned int)v2;
  }
  v2 = OlmBindRss();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_4004a5003414344b55690bcda1deceba_Traceguids, v2);
    }
    NetioShutdownWorkQueue((__int64)&OlmWorkQueue);
    return (unsigned int)v2;
  }
  qword_140233648 = (__int64)&InterfaceList;
  InterfaceList = (__int64)&InterfaceList;
  KeInitializeSpinLock(&InterfaceListLock);
  InterfaceListMutex.Owner = 0LL;
  InterfaceListMutex.Contention = 0;
  InterfaceListMutex.Count = 1;
  KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
  TcpStartedModules |= 0x1000uLL;
  return 0LL;
}
