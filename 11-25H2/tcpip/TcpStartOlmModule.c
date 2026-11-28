/*
 * XREFs of TcpStartOlmModule @ 0x14014D8D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     OlmBindRss @ 0x14014CCD4 (OlmBindRss.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 TcpStartOlmModule()
{
  __int64 Pool2; // rax
  _DWORD *v1; // rbx
  NTSTATUS v2; // ebx

  Pool2 = ExAllocatePool2(64LL, 73736LL, 1766352978LL);
  v1 = (_DWORD *)Pool2;
  if ( Pool2 )
  {
    memset((void *)(Pool2 + 4), 0, 0x12004uLL);
    *v1 = 1024;
  }
  OlmInterfaceHistory = v1;
  v2 = NetioInitializeWorkQueue(&OlmWorkQueue, OlmWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_4004a5003414344b55690bcda1deceba_Traceguids, v2);
    }
    return (unsigned int)v2;
  }
  v2 = OlmBindRss();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_4004a5003414344b55690bcda1deceba_Traceguids, v2);
    }
    NetioShutdownWorkQueue(&OlmWorkQueue);
    return (unsigned int)v2;
  }
  qword_140233528 = (__int64)&InterfaceList;
  InterfaceList = (__int64)&InterfaceList;
  KeInitializeSpinLock(&InterfaceListLock);
  InterfaceListMutex.Owner = 0LL;
  InterfaceListMutex.Contention = 0;
  InterfaceListMutex.Count = 1;
  KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
  TcpStartedModules |= 0x1000uLL;
  return 0LL;
}
