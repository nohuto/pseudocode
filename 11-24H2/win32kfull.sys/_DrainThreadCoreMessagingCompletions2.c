/*
 * XREFs of _DrainThreadCoreMessagingCompletions2
 * Callers:
 *     NtUserDrainThreadCoreMessagingCompletions
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     UserSetLastError
 */

__int64 __fastcall DrainThreadCoreMessagingCompletions2(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 i; // rcx
  int v7; // ecx
  unsigned int j; // eax
  void *v10; // rsi
  HANDLE **v11; // rax
  HANDLE *v12; // rdi
  int v13; // ebp
  struct tagWND *v14; // rcx
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+40h] [rbp-38h] BYREF
  ULONG NumEntriesRemoved; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+18h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v4 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
    {
      v7 = 5;
LABEL_8:
      UserSetLastError(v7);
      return v4;
    }
    if ( *(_QWORD *)(v5 + 8LL * (unsigned int)i + 1752) )
    {
      break;
    }
  }
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      v10 = (void *)j;
      if ( *(_QWORD *)(v5 + 8LL * j + 1752) == a1 )
      {
        if ( j != 2LL )
        {
          goto LABEL_19;
        }
        break;
      }
    }
    v7 = 87;
    goto LABEL_8;
  }
  v10 = 0LL;
LABEL_19:
  v11 = (HANDLE **)PsGetCurrentThreadWin32Thread(i, v5);
  if ( v11 )
  {
    v12 = *v11;
  }
  else
  {
    v12 = 0LL;
  }
  NumEntriesRemoved = 0;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  Timeout.QuadPart = 0LL;
  v13 = 0;
  ZwSetIoCompletionEx(v12[214], v12[218], 0LL, (PVOID)0xFFFFFFFF80000001LL, 0, 0LL);
  while ( !ZwRemoveIoCompletionEx(v12[214], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0) )
  {
    if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
    {
      if ( LODWORD(IoCompletionInformation.ApcContext) != 0x80000000 )
      {
        break;
      }
      v13 = 1;
    }
    else
    {
      if ( IoCompletionInformation.ApcContext >= (PVOID)2
        || (v14 = (struct tagWND *)v12[(__int64)IoCompletionInformation.ApcContext + 219]) == 0LL )
      {
        BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v12);
        break;
      }
      xxxHandleCoreMessagingQueueCompletion(v14, &IoCompletionInformation, v10);
    }
  }
  if ( v13 )
  {
    ZwAssociateWaitCompletionPacket(v12[217], v12[214], v12[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
  }
  return 1;
}
