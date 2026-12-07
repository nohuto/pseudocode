/*
 * XREFs of _GetQueueStatus
 * Callers:
 *     NtUserGetThreadState
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetQueueStatus(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r12
  __int16 v3; // r14
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r15
  __int64 i; // rcx
  HANDLE **v9; // rax
  HANDLE *v10; // rdi
  int v11; // esi
  int v12; // r14d
  unsigned int DLT; // eax
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // esi
  char *v20; // rdi
  tagObjLock **v21; // rdi
  int v22; // ecx
  unsigned int v23; // ebx
  struct tagWND *v25; // rcx
  ULONG NumEntriesRemoved; // [rsp+48h] [rbp-39h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-31h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+58h] [rbp-29h] BYREF
  tagDomLock *DomainLockRef; // [rsp+78h] [rbp-9h]
  char v30; // [rsp+80h] [rbp-1h] BYREF
  __int64 v31; // [rsp+88h] [rbp+7h]
  char v32; // [rsp+90h] [rbp+Fh]
  __int128 v33; // [rsp+98h] [rbp+17h] BYREF
  char v34; // [rsp+A8h] [rbp+27h]

  v2 = a1;
  v3 = a1;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v6 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( *(_QWORD *)(v7 + 8LL * (unsigned int)i + 1752) )
    {
      if ( (v3 & 8) != 0 )
      {
        v9 = (HANDLE **)PsGetCurrentThreadWin32Thread(i, v5);
        if ( v9 )
        {
          v10 = *v9;
        }
        else
        {
          v10 = 0LL;
        }
        NumEntriesRemoved = 0;
        memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
        Timeout.QuadPart = 0LL;
        v11 = 0;
        ZwSetIoCompletionEx(v10[214], v10[218], 0LL, (PVOID)0xFFFFFFFF80000001LL, 0, 0LL);
        while ( !ZwRemoveIoCompletionEx(v10[214], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0) )
        {
          if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
          {
            if ( LODWORD(IoCompletionInformation.ApcContext) != 0x80000000 )
            {
              break;
            }
            v11 = 1;
          }
          else
          {
            if ( IoCompletionInformation.ApcContext >= (PVOID)2
              || (v25 = (struct tagWND *)v10[(__int64)IoCompletionInformation.ApcContext + 219]) == 0LL )
            {
              BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v10);
              break;
            }
            xxxHandleCoreMessagingQueueCompletion(v25, &IoCompletionInformation, (PVOID)0x80000000LL);
          }
        }
        if ( v11 )
        {
          ZwAssociateWaitCompletionPacket(v10[217], v10[214], v10[216], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
        }
      }
      break;
    }
  }
  v12 = v3 & 0x5DFF;
  DLT = DLT_THREADINFO::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v30 = 0;
  UserSessionState = W32GetUserSessionState(v14);
  v32 = 0;
  v34 = 0;
  v31 = UserSessionState + 43560;
  v33 = 0LL;
  v17 = W32GetUserSessionState(v16);
  v18 = 0LL;
  if ( v7 != v17 + 43224 )
  {
    v18 = v7 + 432;
  }
  *(_QWORD *)&v33 = v18;
  if ( !v34 )
  {
    v19 = 0;
    v20 = &v30;
    do
    {
      if ( *((_QWORD *)v20 - 1) )
      {
        if ( *v20 )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v19;
      v20 += 16;
    }
    while ( !v19 );
    v21 = (tagObjLock **)&v33;
    do
    {
      if ( *v21 )
      {
        tagObjLock::LockExclusive(*v21);
      }
      ++v6;
      ++v21;
    }
    while ( !v6 );
    v34 = 1;
  }
  v22 = *(_DWORD *)(*(_QWORD *)(v7 + 488) + 4LL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v7 + 488) + 4LL), ~v12);
  v23 = v2 & (unsigned __int16)v22 & 0x5DFF | ((v2 & (unsigned __int16)*(_DWORD *)(*(_QWORD *)(v7 + 488) + 8LL) & 0x5DFF) << 16);
  if ( v34 )
  {
    if ( (_QWORD)v33 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v33);
    }
    if ( DomainLockRef )
    {
      if ( v30 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  return v23;
}
