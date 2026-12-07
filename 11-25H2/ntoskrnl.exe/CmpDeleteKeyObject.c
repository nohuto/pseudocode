/*
 * XREFs of CmpDeleteKeyObject
 * Callers:
 *     ObpRemoveObjectRoutine
 * Callees:
 *     CmCleanupThreadInfo
 *     CmLockHive
 *     CmpCallCallBacksEx
 *     CmpDeleteHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDrainDelayDerefContext
 *     CmpFireCleanupNotifications
 *     CmpFreePostBlock
 *     CmpInitializeDelayDerefContext
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbExclusive
 *     CmpLockRegistry
 *     CmpPostNotify
 *     CmpReferenceHive
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpWaitForLateUnloadWorker
 *     CmSiFreeMemory
 *     CmUnlockHive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfUnblockPushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     MmUnlockPages
 *     ObfDereferenceObject
 *     SeReleaseSubjectContext
 */

_KAFFINITY_EX *__fastcall CmpDeleteKeyObject(__int64 a1)
{
  char v2; // r12
  __int64 v3; // rsi
  struct _KTHREAD *CurrentThread; // rax
  PVOID ***v5; // rdi
  struct _KTHREAD *v6; // rax
  __int64 *v7; // rax
  __int64 *v8; // r14
  PVOID **v9; // rax
  signed __int64 v10; // rdx
  ULONG_PTR v11; // rtt
  PVOID v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // r14
  __int64 *v15; // rax
  __int64 *v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  char *v21; // rdi
  char v22; // r9
  unsigned int i; // r8d
  signed __int64 v24; // rax
  __int64 v25; // rax
  PVOID **v26; // rcx
  PVOID *v27; // r8
  PVOID ***v28; // rdx
  PVOID *v29; // rcx
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  struct _PRIVILEGE_SET *v32; // rdi
  ULONG_PTR *p_Attributes; // r15
  __int64 v34; // r12
  __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v38; // rcx
  PVOID **v39; // rdi
  __int64 v40; // r9
  _KEVENT *v41; // rcx
  __int64 v42; // r13
  __int64 *v43; // rax
  __int64 *v44; // rsi
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  _WORK_QUEUE_ITEM *v47; // rcx
  signed __int32 v48[8]; // [rsp+0h] [rbp-B9h] BYREF
  PVOID P; // [rsp+40h] [rbp-79h] BYREF
  PVOID *p_P; // [rsp+48h] [rbp-71h]
  __int128 v51; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v52[2]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v53; // [rsp+70h] [rbp-49h] BYREF
  __int64 v54; // [rsp+80h] [rbp-39h]
  __int128 v55; // [rsp+88h] [rbp-31h] BYREF
  __int128 v56; // [rsp+98h] [rbp-21h] BYREF
  __int128 *v57; // [rsp+A8h] [rbp-11h]
  int v58; // [rsp+B0h] [rbp-9h]
  __int128 v59; // [rsp+B4h] [rbp-5h]
  __int64 v60; // [rsp+C4h] [rbp+Bh]
  int v61; // [rsp+CCh] [rbp+13h]
  __int128 v62[4]; // [rsp+D0h] [rbp+17h] BYREF
  char v63; // [rsp+120h] [rbp+67h]

  v54 = 0LL;
  v2 = 0;
  v53 = 0LL;
  v3 = 0LL;
  v63 = 0;
  v51 = 0LL;
  memset(v62, 0, 32);
  v55 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v53);
  v52[1] = v52;
  v52[0] = v52;
  CmpInitializeDelayDerefContext(&v55);
  if ( (*(_DWORD *)(a1 + 48) & 4) != 0 )
  {
    return CmCleanupThreadInfo((_KAFFINITY_EX **)&v53);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CmpCallBackCount )
  {
    if ( !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v62[0] = a1;
      CmpCallCallBacksEx(14, v62, 0LL, 1, 25, a1, (__int64)v52);
      if ( *(_DWORD *)a1 == 1803104306 )
      {
        v5 = (PVOID ***)(a1 + 72);
        if ( *v5 != (PVOID **)v5 )
        {
          CmpFireCleanupNotifications(a1);
          p_P = &P;
          P = &P;
          v6 = KeGetCurrentThread();
          --v6->KernelApcDisable;
          v7 = KeAbPreAcquire((__int64)&CmpContextListLock, 0LL, 0LL);
          v8 = v7;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&CmpContextListLock, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&CmpContextListLock, (char *)v7, (__int64)&CmpContextListLock);
          }
          if ( v8 )
          {
            *((_BYTE *)v8 + 10) = 1;
          }
          while ( 1 )
          {
            v9 = *v5;
            if ( *v5 == (PVOID **)v5 )
            {
              break;
            }
            if ( v9[1] != (PVOID *)v5 )
            {
              goto LABEL_52;
            }
            v26 = (PVOID **)*v9;
            if ( (*v9)[1] != v9 )
            {
              goto LABEL_52;
            }
            *v5 = v26;
            v26[1] = (PVOID *)v5;
            v27 = v9[2];
            if ( v27[1] != v9 + 2 )
            {
              goto LABEL_52;
            }
            v28 = (PVOID ***)v9[3];
            if ( *v28 != v9 + 2 )
            {
              goto LABEL_52;
            }
            *v28 = (PVOID **)v27;
            v27[1] = v28;
            v29 = p_P;
            if ( v28 == (PVOID ***)v27 )
            {
              v2 = 1;
            }
            if ( *p_P != &P )
            {
              goto LABEL_52;
            }
            v9[1] = p_P;
            *v9 = &P;
            *v29 = v9;
            p_P = (PVOID *)v9;
          }
          _m_prefetchw(&CmpContextListLock);
          v10 = CmpContextListLock - 16;
          if ( (CmpContextListLock & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v10 = 0LL;
          }
          if ( (CmpContextListLock & 2) != 0
            || (v11 = CmpContextListLock,
                v11 != _InterlockedCompareExchange64(
                         (volatile signed __int64 *)&CmpContextListLock,
                         v10,
                         CmpContextListLock)) )
          {
            ExfReleasePushLock(&CmpContextListLock);
          }
          KeAbPostRelease((ULONG_PTR)&CmpContextListLock);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          if ( v2 )
          {
            _InterlockedOr(v48, 0);
            if ( CallbackListDeleteEvent )
            {
              ExfUnblockPushLock((__int64)&CallbackListDeleteEvent, 0LL);
            }
          }
          while ( 1 )
          {
            v12 = P;
            if ( P == &P )
            {
              break;
            }
            if ( *((PVOID **)P + 1) != &P )
            {
              goto LABEL_52;
            }
            v25 = *(_QWORD *)P;
            if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
            {
              goto LABEL_52;
            }
            P = *(PVOID *)P;
            *(_QWORD *)(v25 + 8) = &P;
            ExFreePoolWithTag(v12, 'ccMC');
          }
          v2 = 0;
        }
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 56);
  if ( v13 )
  {
    ObfDereferenceObject((PVOID)(v13 & 0xFFFFFFFFFFFFFFFEuLL));
  }
  *((_QWORD *)&v51 + 1) = &v51;
  *(_QWORD *)&v51 = &v51;
  CmpLockRegistry();
  v14 = *(_QWORD **)(a1 + 8);
  if ( v14 )
  {
    if ( *(_DWORD *)a1 == 1803104306 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v15 = KeAbPreAcquire((__int64)(v14 + 6), 0LL, 0LL);
        v16 = v15;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v14 + 12, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v14 + 6, (char *)v15, (__int64)(v14 + 6));
        }
        if ( v16 )
        {
          *((_BYTE *)v16 + 10) = 1;
        }
        v14[7] = KeGetCurrentThread();
        if ( *(_QWORD *)(a1 + 16) )
        {
          v17 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
          CmLockHive(v17);
          v20 = *(_QWORD *)(a1 + 16);
          if ( !v20 )
          {
            goto LABEL_99;
          }
          if ( *(_QWORD *)(v20 + 16) != v20 + 16 )
          {
            CmpPostNotify(v20, v18, v19, 0x10Bu, 0, 0LL, &v51);
          }
          v21 = *(char **)(a1 + 16);
          if ( v21 )
          {
            SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v21 + 56));
            **((_QWORD **)v21 + 1) = *(_QWORD *)v21;
            if ( *(_QWORD *)v21 )
            {
              *(_QWORD *)(*(_QWORD *)v21 + 8LL) = *((_QWORD *)v21 + 1);
            }
            *(_QWORD *)(a1 + 16) = 0LL;
            CmUnlockHive(v17);
            ExFreePoolWithTag(v21, 0);
          }
          else
          {
LABEL_99:
            CmUnlockHive(v17);
          }
        }
        CmpUnlockKcb((ULONG_PTR)v14);
      }
      v22 = 0;
      if ( (*(_DWORD *)(a1 + 48) & 0x40) != 0 )
      {
LABEL_37:
        for ( i = 0; i < 4; ++i )
        {
          v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 8) + 8LL * i + 136), 0LL, a1);
          if ( a1 == v24 )
          {
            goto LABEL_53;
          }
          if ( (unsigned __int64)(v24 - 1) <= 1 )
          {
            CmpLockKcbExclusive(*(_QWORD *)(a1 + 8));
            v22 = 1;
            goto LABEL_37;
          }
        }
        if ( !v22 )
        {
          v42 = *(_QWORD *)(a1 + 8);
          v43 = KeAbPreAcquire(v42 + 48, 0LL, 0LL);
          v44 = v43;
          if ( _interlockedbittestandset64((volatile signed __int32 *)(v42 + 48), 0LL) )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v42 + 48), (char *)v43, v42 + 48);
          }
          if ( v44 )
          {
            *((_BYTE *)v44 + 10) = 1;
          }
          v22 = 1;
          *(_QWORD *)(v42 + 56) = KeGetCurrentThread();
        }
        v45 = *(_QWORD *)(a1 + 32);
        if ( *(_QWORD *)(v45 + 8) != a1 + 32 || (v46 = *(_QWORD **)(a1 + 40), *v46 != a1 + 32) )
        {
LABEL_52:
          __fastfail(3u);
        }
        *v46 = v45;
        *(_QWORD *)(v45 + 8) = v46;
LABEL_53:
        *(_WORD *)(a1 + 48) &= ~0x40u;
        if ( v22 )
        {
          CmpUnlockKcb(*(_QWORD *)(a1 + 8));
        }
      }
      v3 = v14[4];
      _m_prefetchw((const void *)(v3 + 4232));
      v30 = *(_DWORD *)(v3 + 4232);
      if ( v30 )
      {
        do
        {
          v31 = v30;
          v30 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 4232), v30 + 1, v30);
        }
        while ( v31 != v30 && v30 );
      }
      if ( *(_BYTE *)(v3 + 2944) == 1 )
      {
        v2 = 1;
        v63 = 1;
        *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4236), 1u) & 0x7F) + 4240) = 16;
      }
      v32 = *(struct _PRIVILEGE_SET **)(a1 + 88);
      if ( v32 )
      {
        if ( SLOWORD(v32->PrivilegeCount) >= 0 )
        {
          p_Attributes = (ULONG_PTR *)&v32->Privilege[0].Attributes;
          v34 = (unsigned __int16)(LOWORD(v32->PrivilegeCount) + 1);
          do
          {
            if ( *p_Attributes )
            {
              CmpDereferenceKeyControlBlock(*p_Attributes);
            }
            p_Attributes += 3;
            --v34;
          }
          while ( v34 );
          v2 = v63;
        }
        CmSiFreeMemory(v32);
        CmpDrainDelayDerefContext(&v55, 0);
      }
      if ( (*(_DWORD *)(a1 + 48) & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(a1 + 104);
        MmUnlockPages((PMDL)(v35 + 64));
        MmUnlockPages((PMDL)v35);
        CmSiFreeMemory((PPRIVILEGE_SET)v35);
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_WORD *)(a1 + 48) &= ~0x20u;
      }
    }
    else
    {
      v3 = v14[4];
      CmpReferenceHive(v3);
      if ( *(_BYTE *)(v3 + 2944) == 1 )
      {
        v2 = 1;
        *(_DWORD *)(v3 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4236), 1u) & 0x7F) + 4240) = 17;
      }
    }
    CmpDereferenceKeyControlBlock((ULONG_PTR)v14);
  }
  CmpUnlockRegistry();
  while ( 1 )
  {
    v36 = v51;
    if ( (__int128 *)v51 == &v51 )
    {
      break;
    }
    if ( *(__int128 **)(v51 + 8) != &v51 )
    {
      goto LABEL_52;
    }
    v38 = *(_QWORD *)v51;
    if ( *(_QWORD *)(*(_QWORD *)v51 + 8LL) != (_QWORD)v51 )
    {
      goto LABEL_52;
    }
    *(_QWORD *)&v51 = *(_QWORD *)v51;
    v39 = (PVOID **)(v36 - 16);
    *(_QWORD *)(v38 + 8) = &v51;
    v40 = *(_QWORD *)(v36 - 16 + 64);
    if ( (unsigned __int16)*(_DWORD *)(v36 - 16 + 56) != 3 )
    {
      v41 = *(_KEVENT **)v40;
      goto LABEL_85;
    }
    v47 = *(_WORK_QUEUE_ITEM **)(v40 + 8);
    if ( v47 )
    {
      ExQueueWorkItem(v47, *(WORK_QUEUE_TYPE *)(v40 + 16));
    }
    v41 = (_KEVENT *)*v39[8];
    if ( v41 )
    {
LABEL_85:
      KeSetEvent(v41, 0, 0);
      ObfDereferenceObject(*v39[8]);
      CmpFreePostBlock(v39);
    }
    else
    {
      CmpFreePostBlock(v39);
    }
  }
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v52[0] != v52 )
  {
    v57 = v62;
    v60 = 0LL;
    v61 = 0;
    v59 = 0LL;
    v56 = 0uLL;
    v58 = 0;
    CmpCallCallBacksEx(25, &v56, 0LL, 0, 25, 0LL, (__int64)v52);
  }
  if ( v2 && *(char *)(a1 - 21) < 0 )
  {
    CmpWaitForLateUnloadWorker(v3);
  }
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4232), 0xFFFFFFFF) == 1 )
    {
      CmpDeleteHive((_QWORD *)v3);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v53);
}
