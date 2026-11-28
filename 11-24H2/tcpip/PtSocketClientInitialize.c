/*
 * XREFs of PtSocketClientInitialize @ 0x1401AE044
 * Callers:
 *     PtClientInitialize @ 0x1401ADE7C (PtClientInitialize.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     CleanupClientGlobals @ 0x1401ADC48 (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1401ADCF0 (InitalizeClientGlobals.c)
 *     FseMidlObjectShutdown @ 0x1401AFC10 (FseMidlObjectShutdown.c)
 *     FseAllocateSocketOpContext @ 0x1401B086C (FseAllocateSocketOpContext.c)
 *     FseWskDeregister @ 0x1401B0D30 (FseWskDeregister.c)
 *     FseWskEnqueueOp @ 0x1401B0E38 (FseWskEnqueueOp.c)
 *     FseWskRegister @ 0x1401B15E4 (FseWskRegister.c)
 */

__int64 PtSocketClientInitialize()
{
  int SocketOpContext; // ebx
  int v1; // edx
  __int64 v2; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+8h] BYREF

  SocketOpContext = InitalizeClientGlobals();
  if ( SocketOpContext >= 0 )
  {
    if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_14022EC80, &unk_14022EC78, &gFseMidlObject) )
    {
      SocketOpContext = -1073741670;
      FseMidlObjectShutdown();
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
          -1073741670);
    }
    else
    {
      SocketOpContext = FseWskRegister((char *)gPtClientGlobals + 24);
      if ( SocketOpContext >= 0 )
      {
        ListEntry = 0LL;
        v2 = *((_QWORD *)gPtClientGlobals + 15);
        if ( v2 )
        {
          SocketOpContext = FseAllocateSocketOpContext(v2, v1, 0, 0, (__int64)&ListEntry);
          if ( SocketOpContext >= 0 )
          {
            FseWskEnqueueOp(ListEntry);
            return (unsigned int)SocketOpContext;
          }
        }
        else
        {
          SocketOpContext = -1073741811;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
            SocketOpContext);
        FseWskDeregister();
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
          SocketOpContext);
      }
      FseMidlObjectShutdown();
    }
    CleanupClientGlobals();
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids,
      SocketOpContext);
  }
  return (unsigned int)SocketOpContext;
}
