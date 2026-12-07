/*
 * XREFs of xxxMsgWaitForMultipleObjectsEx
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     UserSetLastError
 */

__int64 __fastcall xxxMsgWaitForMultipleObjectsEx(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char a5)
{
  unsigned int v5; // r14d
  __int64 *v6; // r12
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  int v11; // ebp
  bool v12; // bl
  char v13; // di
  int v14; // r15d
  BOOL v15; // r13d
  __int64 v16; // r8
  NTSTATUS v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v21; // rax
  HANDLE *v22; // r13
  struct tagWND *v23; // rcx
  __int64 v24; // rax
  ULONG v25; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 Alertable; // [rsp+28h] [rbp-B0h]
  ULONG NumEntriesRemoved; // [rsp+48h] [rbp-90h] BYREF
  BOOL i; // [rsp+4Ch] [rbp-8Ch]
  __int64 v30; // [rsp+50h] [rbp-88h] BYREF
  __int64 v31; // [rsp+58h] [rbp-80h]
  LARGE_INTEGER v32; // [rsp+60h] [rbp-78h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+68h] [rbp-70h] BYREF
  int v34; // [rsp+E0h] [rbp+8h]

  v34 = a1;
  v5 = a3;
  v30 = 0LL;
  v6 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v9 = *CurrentThreadWin32Thread;
    v31 = *CurrentThreadWin32Thread;
  }
  else
  {
    v31 = 0LL;
  }
  v10 = 1;
  v11 = 0;
  v12 = 0;
  v13 = a5;
  v14 = a5 & 1;
  v15 = !(a5 & 1);
  for ( i = v15; ; v15 = i )
  {
    UserSessionSwitchLeaveCrit(v9, v8);
    if ( v10 )
    {
      if ( v5 == -1 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = &v30;
        v30 = -10000LL * v5;
      }
      v10 = 0;
      v11 = v14;
      v12 = (v13 & 2) != 0;
    }
    do
    {
      LOBYTE(Alertable) = v12;
      LOBYTE(v16) = 1;
      LOBYTE(Timeout) = 1;
      v17 = ObWaitForMultipleObjects((unsigned int)(v34 + 1), a2, v16, v15, (__int64)Timeout, Alertable, (__int64)v6);
    }
    while ( v17 >= 0 && v12 && v17 == STATUS_ALERTED );
    EnterCrit(1LL, 0LL);
    v5 = a3;
    v14 = a5 & 1;
    if ( v11 || v17 != v34 )
    {
      break;
    }
    v21 = (_QWORD *)PsGetCurrentThreadWin32Thread(v19, v18);
    v22 = v21 ? (HANDLE *)*v21 : 0LL;
    NumEntriesRemoved = 0;
    memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
    v32.QuadPart = 0LL;
    if ( ZwRemoveIoCompletionEx(v22[214], &IoCompletionInformation, 1u, &NumEntriesRemoved, &v32, 0) )
    {
      break;
    }
    if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
    {
      if ( LODWORD(IoCompletionInformation.ApcContext) == 0x80000000 )
      {
        ZwAssociateWaitCompletionPacket(v22[217], v22[214], v22[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
      }
      break;
    }
    if ( IoCompletionInformation.ApcContext >= (PVOID)2
      || (v23 = (struct tagWND *)v22[(__int64)IoCompletionInformation.ApcContext + 219]) == 0LL )
    {
      BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v22);
      break;
    }
    xxxHandleCoreMessagingQueueCompletion(v23, &IoCompletionInformation, (PVOID)0x80000000LL);
    v24 = *(_QWORD *)(v31 + 488);
    v9 = a4 & *(_DWORD *)(v24 + 8);
    if ( ((unsigned __int8)a4 & *(_BYTE *)(v24 + 8) & 8) != 0 )
    {
      break;
    }
    v13 = a5;
  }
  if ( v17 >= 0 )
  {
    return (unsigned int)v17;
  }
  v25 = RtlNtStatusToDosError(v17);
  UserSetLastError(v25);
  return 0xFFFFFFFFLL;
}
