/*
 * XREFs of FseDereference
 * Callers:
 *     CleanupClientGlobals
 *     CleanupConnectionSocketContext
 *     CloseSocketForPartition
 *     CreateConnectionSocketContext
 *     FseCleanupSocketOpContext
 *     FseFreeSocketOpContext
 *     FseProcessDecodedMessage
 *     FseRemoveMessageContextFromPartitionQueueCommon
 *     FseSendRequestMessage
 *     HandleMessageSendFailure
 *     InitalizeClientGlobals
 *     OnSendComplete
 *     OnSendFailure
 *     OnSessionConnected
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall FseDereference(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return (*(__int64 (**)(void))(a1 + 8))();
  }
  return result;
}
