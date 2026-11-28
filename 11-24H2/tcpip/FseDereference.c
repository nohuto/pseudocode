/*
 * XREFs of FseDereference @ 0x1401ADCC8
 * Callers:
 *     CleanupClientGlobals @ 0x1401ADC48 (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1401ADCF0 (InitalizeClientGlobals.c)
 *     CloseSocketForPartition @ 0x1401AFFB8 (CloseSocketForPartition.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1401B0428 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     CleanupConnectionSocketContext @ 0x1401B04E0 (CleanupConnectionSocketContext.c)
 *     CreateConnectionSocketContext @ 0x1401B059C (CreateConnectionSocketContext.c)
 *     FseCleanupSocketOpContext @ 0x1401B0924 (FseCleanupSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401B0B24 (FseFreeSocketOpContext.c)
 *     FseSendRequestMessage @ 0x1401B225C (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1401B26A0 (HandleMessageSendFailure.c)
 *     OnSendComplete @ 0x1401B2C2C (OnSendComplete.c)
 *     OnSendFailure @ 0x1401B2D98 (OnSendFailure.c)
 *     OnSessionConnected @ 0x1401B2DC0 (OnSessionConnected.c)
 *     FseProcessDecodedMessage @ 0x1401B6DE4 (FseProcessDecodedMessage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FseDereference(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return (*(__int64 (**)(void))(a1 + 8))();
  return result;
}
