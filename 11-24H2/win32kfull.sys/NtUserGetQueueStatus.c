/*
 * XREFs of NtUserGetQueueStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall NtUserGetQueueStatus(__int16 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r14
  __int64 i; // rcx
  HANDLE **v9; // rax
  HANDLE *v10; // rdi
  int v11; // esi
  int v12; // r15d
  unsigned int DLT; // eax
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // esi
  char *v20; // rdi
  tagObjLock **v21; // rdi
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // ebx
  struct tagWND *v26; // rcx
  ULONG NumEntriesRemoved; // [rsp+48h] [rbp-29h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-21h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+58h] [rbp-19h] BYREF
  tagDomLock *DomainLockRef; // [rsp+78h] [rbp+7h]
  char v31; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+88h] [rbp+17h]
  char v33; // [rsp+90h] [rbp+1Fh]
  __int128 v34; // [rsp+98h] [rbp+27h] BYREF
  char v35; // [rsp+A8h] [rbp+37h]

  EnterSharedCrit(0LL, 1LL);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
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
      if ( (a1 & 8) != 0 )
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
              || (v26 = (struct tagWND *)v10[(__int64)IoCompletionInformation.ApcContext + 219]) == 0LL )
            {
              BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v10);
              break;
            }
            xxxHandleCoreMessagingQueueCompletion(v26, &IoCompletionInformation, (PVOID)0x80000000LL);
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
  v12 = a1 & 0x5DFF;
  DLT = DLT_THREADINFO::getDLT();
  DomainLockRef = (tagDomLock *)GetDomainLockRef(DLT);
  v31 = 0;
  UserSessionState = W32GetUserSessionState(v14);
  v33 = 0;
  v35 = 0;
  v32 = UserSessionState + 43560;
  v34 = 0LL;
  v17 = W32GetUserSessionState(v16);
  v18 = 0LL;
  if ( v7 != v17 + 43224 )
  {
    v18 = v7 + 432;
  }
  *(_QWORD *)&v34 = v18;
  if ( !v35 )
  {
    v19 = 0;
    v20 = &v31;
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
    v21 = (tagObjLock **)&v34;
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
    v35 = 1;
  }
  v22 = (unsigned int)~v12;
  v23 = *(unsigned int *)(*(_QWORD *)(v7 + 488) + 4LL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v7 + 488) + 4LL), v22);
  v24 = (unsigned __int16)(v12 & v23) | ((unsigned __int16)(v12 & *(_DWORD *)(*(_QWORD *)(v7 + 488) + 8LL)) << 16);
  if ( v35 )
  {
    if ( (_QWORD)v34 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v34);
    }
    v22 = (unsigned __int64)DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v31 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v22, v23);
  return v24;
}
