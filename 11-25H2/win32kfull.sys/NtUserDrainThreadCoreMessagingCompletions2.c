/*
 * XREFs of NtUserDrainThreadCoreMessagingCompletions2
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserDrainThreadCoreMessagingCompletions2(__int64 a1)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  ULONG_PTR v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // ecx
  PVOID ApcContext; // rdx
  __int64 v16; // rcx
  unsigned int i; // eax
  void *v18; // r15
  HANDLE **v19; // rax
  HANDLE *v20; // rbx
  int v21; // r14d
  ULONG_PTR *v22; // rax
  ULONG_PTR v23; // rcx
  __int64 v24; // rdx
  struct tagWND *v26; // rcx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+50h] [rbp-20h] BYREF
  ULONG NumEntriesRemoved; // [rsp+A8h] [rbp+38h] BYREF
  LARGE_INTEGER Timeout; // [rsp+B0h] [rbp+40h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd(a1, 0);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    BugCheckParameter3[0] = *(_QWORD *)(v2 + 456);
    *(_QWORD *)(v2 + 456) = BugCheckParameter3;
    BugCheckParameter3[1] = v3;
    HMLockObject(v3);
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v9, v8);
    if ( CurrentThreadWin32Thread )
    {
      v11 = *CurrentThreadWin32Thread;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = 0LL;
    v13 = 1LL;
    while ( 1 )
    {
      if ( (unsigned int)v12 >= 2 )
      {
        v14 = 5;
LABEL_9:
        UserSetLastError(v14);
        v13 = 0LL;
        goto LABEL_24;
      }
      if ( *(_QWORD *)(v11 + 8LL * (unsigned int)v12 + 1752) )
      {
        break;
      }
      v12 = (unsigned int)(v12 + 1);
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
      {
        goto LABEL_32;
      }
      v18 = (void *)i;
      if ( *(_QWORD *)(v11 + 8LL * i + 1752) == v7 )
      {
        break;
      }
    }
    if ( i == 2LL )
    {
LABEL_32:
      v14 = 87;
      goto LABEL_9;
    }
    v19 = (HANDLE **)PsGetCurrentThreadWin32Thread(v12, v11);
    if ( v19 )
    {
      v20 = *v19;
    }
    else
    {
      v20 = 0LL;
    }
    NumEntriesRemoved = 0;
    memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
    Timeout.QuadPart = 0LL;
    v21 = 0;
    ZwSetIoCompletionEx(v20[214], v20[218], 0LL, (PVOID)0xFFFFFFFF80000001LL, 0, 0LL);
    while ( !ZwRemoveIoCompletionEx(v20[214], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0) )
    {
      ApcContext = IoCompletionInformation.ApcContext;
      if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
      {
        if ( LODWORD(IoCompletionInformation.ApcContext) != 0x80000000 )
        {
          break;
        }
        v21 = 1;
      }
      else
      {
        if ( IoCompletionInformation.ApcContext >= (PVOID)2
          || (v26 = (struct tagWND *)v20[(__int64)IoCompletionInformation.ApcContext + 219]) == 0LL )
        {
          BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v20);
          break;
        }
        xxxHandleCoreMessagingQueueCompletion(v26, &IoCompletionInformation, v18);
      }
    }
    if ( v21 )
    {
      ZwAssociateWaitCompletionPacket(v20[217], v20[214], v20[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
    }
LABEL_24:
    v22 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v16, ApcContext);
    if ( v22 )
    {
      v23 = *v22;
    }
    else
    {
      v23 = 0LL;
    }
    v24 = *(_QWORD *)(v23 + 456);
    if ( (ULONG_PTR *)v24 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v23, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v23 + 456) = *(_QWORD *)v24;
    HMUnlockObject(*(_QWORD *)(v24 + 8));
    v6 = v13;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
