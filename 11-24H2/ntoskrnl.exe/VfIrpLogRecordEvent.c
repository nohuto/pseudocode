/*
 * XREFs of VfIrpLogRecordEvent
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IovUtilIsDeviceObjectMarked
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PsReferenceSiloContext
 *     VfMajorBuildIrpLogEntry
 *     ViIrpLogDatabaseFindPointer
 */

void __fastcall VfIrpLogRecordEvent(__int16 a1, _DWORD *a2, __int64 a3)
{
  _WORK_QUEUE_ITEM *Pool2; // rax
  KIRQL v6; // bp
  char *Pointer; // rax
  _DWORD *v8; // rsi
  char *v9; // rbx
  _QWORD *v10; // rcx
  int v11; // eax
  _QWORD *v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  _DWORD *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  _DWORD *v18; // [rsp+20h] [rbp-68h] BYREF
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF
  __int128 v20; // [rsp+40h] [rbp-48h]
  __int64 v21; // [rsp+50h] [rbp-38h]

  v18 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( (a1 & 0x400) != 0 )
  {
    if ( ViIrpLogDdiLock != 2 && !_InterlockedCompareExchange(&ViIrpLogDdiLock, 1, 0) )
    {
      Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'wIfV');
      if ( Pool2 )
      {
        Pool2->List.Flink = 0LL;
        Pool2->WorkerRoutine = (void (__fastcall *)(void *))ViIrpLogExposeWmiCallback;
        Pool2->Parameter = Pool2;
        ExQueueWorkItem(Pool2, DelayedWorkQueue);
      }
      else
      {
        ViIrpLogDdiLock = 0;
      }
    }
    v6 = KeAcquireSpinLockRaiseToDpc(&ViIrpLogDatabaseLock);
    if ( (unsigned int)IovUtilIsDeviceObjectMarked((__int64)a2, 0) )
    {
      goto LABEL_21;
    }
    Pointer = (char *)ViIrpLogDatabaseFindPointer((__int64)a2, &v18);
    v8 = v18;
    v9 = Pointer;
    if ( *v18 )
    {
      goto LABEL_21;
    }
    if ( !Pointer )
    {
      v9 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x348uLL, 'eIfV');
      if ( !v9 )
      {
LABEL_21:
        KeReleaseSpinLock(&ViIrpLogDatabaseLock, v6);
        return;
      }
      PsReferenceSiloContext(a2);
      *((_DWORD *)v9 + 6) = 0;
      v10 = v8 + 2;
      *(_QWORD *)v9 = a2;
      v11 = a2[18];
      *((_DWORD *)v9 + 9) = 0;
      *((_DWORD *)v9 + 7) = v11;
      v12 = v9 + 8;
      *((_DWORD *)v9 + 8) = 20;
      v13 = *((_QWORD *)v8 + 1);
      if ( *(_DWORD **)(v13 + 8) != v8 + 2 )
      {
        __fastfail(3u);
      }
      *v12 = v13;
      *((_QWORD *)v9 + 2) = v10;
      *(_QWORD *)(v13 + 8) = v12;
      *v10 = v12;
    }
    v14 = *((_DWORD *)v9 + 6);
    if ( (v14 & 6) == 0 )
    {
      v15 = v9 + 36;
      if ( v14 == 1 )
      {
        v16 = *((unsigned int *)v9 + 8);
      }
      else
      {
        v16 = (unsigned int)*v15;
      }
      if ( (unsigned int)VfMajorBuildIrpLogEntry(a3, v16, (__int64)&v9[40 * *v15 + 40], (__int64)&v19) )
      {
        v17 = 5 * ((unsigned int)*v15 + 1LL);
        *(_OWORD *)&v9[8 * v17] = v19;
        *(_OWORD *)&v9[8 * v17 + 16] = v20;
        *(_QWORD *)&v9[8 * v17 + 32] = v21;
        if ( ++*v15 == *((_DWORD *)v9 + 8) )
        {
          *((_DWORD *)v9 + 6) |= 1u;
          *v15 = 0;
        }
      }
    }
    goto LABEL_21;
  }
}
