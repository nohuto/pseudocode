/*
 * XREFs of RaUnitGetInstances
 * Callers:
 *     RaUnitSendInstanceCounters
 * Callees:
 *     RaidGetPortData
 *     RaidReleasePortData
 *     RaUnitAcquireRemoveLock
 */

__int64 __fastcall RaUnitGetInstances(__int64 a1, unsigned int *a2)
{
  __int64 v2; // r12
  __int64 v4; // r14
  char *PortData; // rax
  char *v6; // rsi
  char *v8; // r13
  char *v9; // rdi
  KSPIN_LOCK *v10; // r14
  KSPIN_LOCK *v11; // rbx
  __int64 *v12; // r14
  __int64 v13; // rax
  unsigned int v14; // ecx
  _KLOCK_QUEUE_HANDLE v15; // [rsp+20h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE v16; // [rsp+38h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0LL;
  v4 = a1;
  memset(&v16, 0, sizeof(v16));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v15, 0, sizeof(v15));
  if ( !a1 )
  {
    *a2 = 0;
  }
  PortData = RaidGetPortData();
  v6 = PortData;
  if ( PortData )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)PortData + 3, &LockHandle);
    v8 = v6 + 8;
    v9 = (char *)*((_QWORD *)v6 + 1);
    if ( v9 == v6 + 8 )
    {
LABEL_20:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      RaidReleasePortData(v6);
      if ( v4 )
      {
        *a2 = v2;
      }
      return 0LL;
    }
LABEL_6:
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9 + 7, &v16);
    v10 = (KSPIN_LOCK *)(v9 + 32);
    v11 = (KSPIN_LOCK *)*((_QWORD *)v9 + 4);
    if ( v11 == (KSPIN_LOCK *)(v9 + 32) )
    {
      goto LABEL_18;
    }
    while ( 1 )
    {
      if ( *((_DWORD *)v11 - 16) == 1094997074
        && ExAcquireRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v11[34]) )
      {
        KeAcquireInStackQueuedSpinLock(v11 + 9, &v15);
        v12 = (__int64 *)v11[10];
        if ( v12 != (__int64 *)(v11 + 10) )
        {
          v13 = a1;
          do
          {
            v14 = *a2;
            if ( v13 )
            {
              if ( (unsigned int)v2 >= v14 )
              {
                goto LABEL_14;
              }
              if ( (int)RaUnitAcquireRemoveLock((__int64)(v12 - 8), 0LL, 0) >= 0 )
              {
                *(_QWORD *)(a1 + 8 * v2) = v12 - 8;
                v2 = (unsigned int)(v2 + 1);
              }
            }
            else
            {
              *a2 = v14 + 1;
            }
            v13 = a1;
LABEL_14:
            v12 = (__int64 *)*v12;
          }
          while ( v12 != (__int64 *)(v11 + 10) );
        }
        KeReleaseInStackQueuedSpinLock(&v15);
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v11[34]);
        v10 = (KSPIN_LOCK *)(v9 + 32);
      }
      v11 = (KSPIN_LOCK *)*v11;
      if ( v11 == v10 )
      {
        v8 = v6 + 8;
LABEL_18:
        KeReleaseInStackQueuedSpinLock(&v16);
        v9 = *(char **)v9;
        if ( v9 == v8 )
        {
          v4 = a1;
          goto LABEL_20;
        }
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
