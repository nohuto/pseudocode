/*
 * XREFs of xxxDrainQueueCompletions
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 */

void __fastcall xxxDrainQueueCompletions(void *a1, __int64 a2)
{
  HANDLE **CurrentThreadWin32Thread; // rax
  HANDLE *v4; // rbx
  int v5; // edi
  struct tagWND *v6; // rcx
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+40h] [rbp-38h] BYREF
  ULONG NumEntriesRemoved; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+18h] BYREF

  CurrentThreadWin32Thread = (HANDLE **)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  NumEntriesRemoved = 0;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  Timeout.QuadPart = 0LL;
  v5 = 0;
  ZwSetIoCompletionEx(v4[214], v4[218], 0LL, (PVOID)0xFFFFFFFF80000001LL, 0, 0LL);
  while ( !ZwRemoveIoCompletionEx(v4[214], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0) )
  {
    if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
    {
      if ( LODWORD(IoCompletionInformation.ApcContext) != 0x80000000 )
      {
        break;
      }
      v5 = 1;
    }
    else
    {
      if ( IoCompletionInformation.ApcContext >= (PVOID)2
        || (v6 = (struct tagWND *)v4[(__int64)IoCompletionInformation.ApcContext + 219]) == 0LL )
      {
        BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v4);
        break;
      }
      xxxHandleCoreMessagingQueueCompletion(v6, &IoCompletionInformation, a1);
    }
  }
  if ( v5 )
  {
    ZwAssociateWaitCompletionPacket(v4[217], v4[214], v4[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
  }
}
