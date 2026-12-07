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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // esi
  char *v22; // rdi
  tagObjLock **v23; // rdi
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // ebx
  struct tagWND *v28; // rcx
  ULONG NumEntriesRemoved; // [rsp+48h] [rbp-29h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-21h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+58h] [rbp-19h] BYREF
  tagDomLock *DomainLockRef; // [rsp+78h] [rbp+7h]
  char v33; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+88h] [rbp+17h]
  char v35; // [rsp+90h] [rbp+1Fh]
  __int128 v36; // [rsp+98h] [rbp+27h] BYREF
  char v37; // [rsp+A8h] [rbp+37h]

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
              || (v28 = (struct tagWND *)v10[(__int64)IoCompletionInformation.ApcContext + 219]) == 0LL )
            {
              BroadcastCoreMessagingApcContextError((const struct tagTHREADINFO *)v10);
              break;
            }
            xxxHandleCoreMessagingQueueCompletion(v28, &IoCompletionInformation, (PVOID)0x80000000LL);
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
  v33 = 0;
  UserSessionState = W32GetUserSessionState(v15, v14);
  v35 = 0;
  v37 = 0;
  v34 = UserSessionState + 43560;
  v36 = 0LL;
  v19 = W32GetUserSessionState(v18, v17);
  v20 = 0LL;
  if ( v7 != v19 + 43224 )
  {
    v20 = v7 + 432;
  }
  *(_QWORD *)&v36 = v20;
  if ( !v37 )
  {
    v21 = 0;
    v22 = &v33;
    do
    {
      if ( *((_QWORD *)v22 - 1) )
      {
        if ( *v22 )
        {
          tagDomLock::LockExclusive();
        }
        else
        {
          tagDomLock::LockShared();
        }
      }
      ++v21;
      v22 += 16;
    }
    while ( !v21 );
    v23 = (tagObjLock **)&v36;
    do
    {
      if ( *v23 )
      {
        tagObjLock::LockExclusive(*v23);
      }
      ++v6;
      ++v23;
    }
    while ( !v6 );
    v37 = 1;
  }
  v24 = (unsigned int)~v12;
  v25 = *(unsigned int *)(*(_QWORD *)(v7 + 488) + 4LL);
  _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)(v7 + 488) + 4LL), v24);
  v26 = (unsigned __int16)(v12 & v25) | ((unsigned __int16)(v12 & *(_DWORD *)(*(_QWORD *)(v7 + 488) + 8LL)) << 16);
  if ( v37 )
  {
    if ( (_QWORD)v36 )
    {
      tagObjLock::UnLockExclusive((tagObjLock *)v36);
    }
    v24 = (unsigned __int64)DomainLockRef;
    if ( DomainLockRef )
    {
      if ( v33 )
      {
        tagDomLock::UnLockExclusive(DomainLockRef);
      }
      else
      {
        tagDomLock::UnLockShared(DomainLockRef);
      }
    }
  }
  UserSessionSwitchLeaveCrit(v24, v25);
  return v26;
}
