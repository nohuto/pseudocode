/*
 * XREFs of CmRegisterMachineHiveLoadedNotification
 * Callers:
 *     CmFcManagerStartRuntimePhase
 * Callees:
 *     CmpFindMachineHiveByMountPoint
 *     CmpWorkItemQueueWork
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

__int64 __fastcall CmRegisterMachineHiveLoadedNotification(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  char *Pool2; // rax
  _QWORD *v9; // rsi
  _WORK_QUEUE_ITEM *v10; // r14
  __int64 v11; // rbx
  __int64 v12; // r12
  unsigned __int64 *v13; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rbx
  unsigned __int64 *v16; // rbx
  __int64 *v17; // rax
  __int64 *v18; // rbp
  wchar_t **v19; // rax
  wchar_t ***v20; // rcx
  signed __int64 v21; // rax
  signed __int64 v22; // rdx
  unsigned __int64 v23; // rtt
  signed __int64 v24; // rax
  signed __int64 v25; // rdx
  unsigned __int64 v26; // rtt
  unsigned int v27; // [rsp+50h] [rbp+8h] BYREF

  v27 = 0;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a3 )
  {
    return 3221225713LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  result = CmpFindMachineHiveByMountPoint(a3, &v27);
  if ( (int)result >= 0 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, '29MC');
    v9 = Pool2;
    if ( Pool2 )
    {
      *((_QWORD *)Pool2 + 10) = a1;
      v10 = (_WORK_QUEUE_ITEM *)(Pool2 + 16);
      v11 = v27;
      *((_DWORD *)Pool2 + 26) = v27;
      *((_QWORD *)Pool2 + 11) = a2;
      *((_WORD *)Pool2 + 54) = 0;
      Pool2[110] = 0;
      *((_QWORD *)Pool2 + 12) = 0LL;
      memset_0(Pool2 + 16, 0, 0x40uLL);
      v10->Parameter = v10;
      v10->WorkerRoutine = (void (__fastcall *)(void *))CmpWorkItemWrapper;
      v10->List.Flink = 0LL;
      v12 = 23 * v11;
      LODWORD(v10[1].List.Blink) = 0;
      v13 = (unsigned __int64 *)&CmpMachineHiveList[23 * v11 + 17];
      v10[1].List.Flink = 0LL;
      HIDWORD(v10[1].List.Blink) = 1;
      v10[1].WorkerRoutine = (void (__fastcall *)(void *))CmpMachineHiveLoadedWorkItem;
      v10[1].Parameter = v9;
      v14 = KeAbPreAcquire((__int64)v13, 0LL, 0LL);
      v15 = v14;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v13, (char *)v14, (__int64)v13);
      }
      if ( v15 )
      {
        *((_BYTE *)v15 + 10) = 1;
      }
      if ( HIDWORD(CmpMachineHiveList[v12 + 14]) == 1 )
      {
        CmpWorkItemQueueWork(v10);
      }
      else
      {
        v16 = (unsigned __int64 *)&CmpMachineHiveList[v12 + 18];
        v17 = KeAbPreAcquire((__int64)v16, 0LL, 0LL);
        v18 = v17;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v16, (char *)v17, (__int64)v16);
        }
        if ( v18 )
        {
          *((_BYTE *)v18 + 10) = 1;
        }
        v19 = &CmpMachineHiveList[v12 + 19];
        v20 = (wchar_t ***)v19[1];
        if ( *v20 != v19 )
        {
          __fastfail(3u);
        }
        *v9 = v19;
        v9[1] = v20;
        *v20 = (wchar_t **)v9;
        v19[1] = (wchar_t *)v9;
        *((_BYTE *)v9 + 109) = 1;
        _m_prefetchw(v16);
        v21 = *v16;
        v22 = *v16 - 16;
        if ( (*v16 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v22 = 0LL;
        }
        if ( (v21 & 2) != 0
          || (v23 = *v16, v23 != _InterlockedCompareExchange64((volatile signed __int64 *)v16, v22, v21)) )
        {
          ExfReleasePushLock(v16);
        }
        KeAbPostRelease((ULONG_PTR)v16);
      }
      _m_prefetchw(v13);
      v24 = *v13;
      v25 = *v13 - 16;
      if ( (*v13 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v25 = 0LL;
      }
      if ( (v24 & 2) != 0
        || (v26 = *v13, v26 != _InterlockedCompareExchange64((volatile signed __int64 *)v13, v25, v24)) )
      {
        ExfReleasePushLock(v13);
      }
      KeAbPostRelease((ULONG_PTR)v13);
      result = 0LL;
      *a4 = v9;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
