/*
 * XREFs of PtSocketClientInitialize
 * Callers:
 *     PtClientInitialize
 * Callees:
 *     CleanupClientGlobals
 *     FseAllocateSocketOpContext
 *     FseMidlObjectShutdown
 *     FseWskDeregister
 *     FseWskEnqueueOp
 *     FseWskRegister
 *     InitalizeClientGlobals
 *     WPP_SF_d
 */

__int64 PtSocketClientInitialize()
{
  int SocketOpContext; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  SocketOpContext = InitalizeClientGlobals();
  if ( SocketOpContext < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
        SocketOpContext);
    }
    return (unsigned int)SocketOpContext;
  }
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(
                       (__int64)&unk_14022EC80,
                       (__int64)&unk_14022EC78,
                       (__int64)&gFseMidlObject) )
  {
    SocketOpContext = -1073741670;
    FseMidlObjectShutdown();
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids, -1073741670);
    }
    goto LABEL_21;
  }
  SocketOpContext = FseWskRegister((_WSK_CLIENT_NPI *)((char *)gPtClientGlobals + 24));
  if ( SocketOpContext < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(
        WPP_GLOBAL_Control->Logger,
        0xCu,
        (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
        SocketOpContext);
    }
    goto LABEL_20;
  }
  ListEntry = 0LL;
  v2 = *((_QWORD *)gPtClientGlobals + 15);
  if ( v2 )
  {
    SocketOpContext = FseAllocateSocketOpContext(v2, v1, 0, 0, (char **)&ListEntry);
    if ( SocketOpContext >= 0 )
    {
      FseWskEnqueueOp(ListEntry, (__int64)FseWskOpStartListen);
      return (unsigned int)SocketOpContext;
    }
  }
  else
  {
    SocketOpContext = -1073741811;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xDu,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      SocketOpContext);
  }
  if ( SocketOpContext < 0 )
  {
    FseWskDeregister();
LABEL_20:
    FseMidlObjectShutdown();
LABEL_21:
    CleanupClientGlobals();
  }
  return (unsigned int)SocketOpContext;
}
