/*
 * XREFs of FseDereference @ 0x1401ADB18
 * Callers:
 *     CleanupClientGlobals @ 0x1401ADA98 (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1401ADB40 (InitalizeClientGlobals.c)
 *     CloseSocketForPartition @ 0x1401AFD58 (CloseSocketForPartition.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1401B01C8 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     CleanupConnectionSocketContext @ 0x1401B0280 (CleanupConnectionSocketContext.c)
 *     CreateConnectionSocketContext @ 0x1401B033C (CreateConnectionSocketContext.c)
 *     FseCleanupSocketOpContext @ 0x1401B06C4 (FseCleanupSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401B08C4 (FseFreeSocketOpContext.c)
 *     FseSendRequestMessage @ 0x1401B1FDC (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1401B2420 (HandleMessageSendFailure.c)
 *     OnSendComplete @ 0x1401B294C (OnSendComplete.c)
 *     OnSendFailure @ 0x1401B2AB8 (OnSendFailure.c)
 *     OnSessionConnected @ 0x1401B2AE0 (OnSessionConnected.c)
 *     FseProcessDecodedMessage @ 0x1401B6B04 (FseProcessDecodedMessage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FseDereference(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return (*(__int64 (**)(void))(a1 + 8))();
  return result;
}
