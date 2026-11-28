/*
 * XREFs of InitalizeClientGlobals @ 0x1401ADB40
 * Callers:
 *     PtSocketClientInitialize @ 0x1401ADE94 (PtSocketClientInitialize.c)
 * Callees:
 *     FseDereference @ 0x1401ADB18 (FseDereference.c)
 *     FseWskStartWorkQueue @ 0x1401AFB94 (FseWskStartWorkQueue.c)
 *     FseWskStopWorkQueue @ 0x1401AFC50 (FseWskStopWorkQueue.c)
 *     CreatePartition @ 0x1401AFFB0 (CreatePartition.c)
 *     CreateListeningSocketContext @ 0x1401B04CC (CreateListeningSocketContext.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 InitalizeClientGlobals()
{
  char v0; // si
  GUID *v1; // rdi
  int started; // ebx
  PVOID v3; // rcx
  __int64 v4; // rax
  char *Pool2; // rax
  char *v7; // rbx
  __int64 v8; // rdx

  v0 = 0;
  switch ( g_PortTrackerMode )
  {
    case 1:
      v1 = &GUID_FSE_PARENT_PARTITION_XBOX;
      break;
    case 2:
      v1 = (GUID *)&HV_GUID_PARENT;
      break;
    case 4:
      v1 = (GUID *)&HV_GUID_LOOPBACK;
      break;
    default:
      started = -1073741811;
      goto LABEL_6;
  }
  Pool2 = (char *)ExAllocatePool2(64LL, 128LL, 1816621894LL);
  gPtClientGlobals = Pool2;
  v7 = Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0x80uLL);
    started = FseWskStartWorkQueue(v7 + 48);
    if ( started >= 0 )
    {
      v0 = 1;
      started = CreatePartition(v1, v8, (char *)gPtClientGlobals + 48, (char *)gPtClientGlobals + 112);
      if ( started >= 0 )
      {
        started = CreateListeningSocketContext((char *)gPtClientGlobals + 48, (char *)gPtClientGlobals + 120);
        if ( started >= 0 )
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)gPtClientGlobals + 15) + 8LL), 1u);
          return (unsigned int)started;
        }
      }
    }
  }
  else
  {
    started = -1073741670;
  }
LABEL_6:
  if ( gPtClientGlobals )
  {
    if ( v0 )
      FseWskStopWorkQueue((char *)gPtClientGlobals + 48);
    v3 = gPtClientGlobals;
    v4 = *((_QWORD *)gPtClientGlobals + 14);
    if ( v4 )
    {
      FseDereference(*(_QWORD *)(v4 + 104) + 8LL);
      FseDereference(*((_QWORD *)gPtClientGlobals + 14) + 88LL);
      v3 = gPtClientGlobals;
      *((_QWORD *)gPtClientGlobals + 14) = 0LL;
    }
    ExFreePoolWithTag(v3, 0x6C477346u);
    gPtClientGlobals = 0LL;
  }
  return (unsigned int)started;
}
