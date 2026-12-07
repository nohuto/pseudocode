/*
 * XREFs of EQoSCreateActiveStoreNetPolicy
 * Callers:
 *     UQoSCreatePolicyInternal
 * Callees:
 *     EQoSCleanupPolicyTable
 *     EQoSCleanupQoSProfile
 *     EQoSCreateNetPolicy
 *     EQoSCreateQoSProfile
 *     EQoSDereferenceAppName
 *     EQoSGetAppName
 *     EQoSInsertNetPolicyBlock
 *     EQoSpIncrementPolicyEpoch
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpLookupOrCreatePolicyTable
 *     RtlAcquireWriteLock
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        const void **a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int Size,
        PVOID P,
        __int64 a7,
        __int128 *a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  unsigned __int16 *v10; // rax
  unsigned __int16 *v15; // rcx
  __int64 result; // rax
  __int128 *v17; // rsi
  int v18; // ebx
  PVOID *i; // rbx
  _QWORD *v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  volatile signed __int32 *v23; // rcx
  __int64 v24; // rdx
  __int64 *v25; // rax
  PVOID v26; // [rsp+48h] [rbp-41h] BYREF
  _QWORD *v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  __int64 v29; // [rsp+60h] [rbp-29h] BYREF
  __int128 v30; // [rsp+68h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF

  v9 = a9;
  v10 = (unsigned __int16 *)P;
  v26 = 0LL;
  v28 = 0LL;
  P = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v30 = 0LL;
  if ( a9 )
  {
    *a9 = 0LL;
  }
  v15 = (unsigned __int16 *)&v30;
  if ( v10 )
  {
    v15 = v10;
  }
  result = EQoSGetAppName(v15, a2, &v29);
  if ( (int)result >= 0 )
  {
    v17 = a8;
    v18 = EQoSCreateQoSProfile(a8, &P);
    if ( v18 >= 0 )
    {
      RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
      if ( a1 )
      {
        for ( i = (PVOID *)EQoSPolicyTableList; ; i = (PVOID *)*i )
        {
          if ( i == &EQoSPolicyTableList )
          {
            goto LABEL_13;
          }
          v26 = i;
          if ( EQoSpLookupNetPolicyInNetBlockListByName((__int64 **)i + 5, a2, a1) )
          {
            break;
          }
        }
        v18 = -1073741635;
      }
      else
      {
LABEL_13:
        v18 = EQoSpLookupOrCreatePolicyTable(a4, Size, &v26, &v28);
        if ( v18 >= 0 )
        {
          v18 = EQoSCreateNetPolicy(a1, a2, a3, v29, a7, (__int64 *)&P, &v27);
          if ( v18 >= 0 )
          {
            v20 = v26;
            EQoSInsertNetPolicyBlock((__int64)v26, v27);
            v21 = v28;
            if ( v28 )
            {
              v22 = *(_QWORD **)(v28 + 8);
              if ( *v22 != v28 )
              {
                goto LABEL_35;
              }
              *v20 = v28;
              v20[1] = v22;
              *v22 = v20;
              *(_QWORD *)(v21 + 8) = v20;
            }
            _InterlockedIncrement(&EQoSpPolicyCount);
            if ( *((_DWORD *)v17 + 2) != -1 || *((_QWORD *)v17 + 2) != -1LL )
            {
              _InterlockedIncrement(&EQoSpPolicyWithMinBwCount);
            }
            EQoSpIncrementPolicyEpoch();
            v18 = 0;
            if ( v9 )
            {
              *v9 = v27;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v18 >= 0 )
      {
LABEL_31:
        if ( v29 )
        {
          EQoSDereferenceAppName(v29);
        }
        return (unsigned int)v18;
      }
    }
    v23 = (volatile signed __int32 *)P;
    if ( !P )
    {
LABEL_29:
      if ( v28 )
      {
        P = 0LL;
        EQoSCleanupPolicyTable(v26, &P);
      }
      goto LABEL_31;
    }
    v24 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
    {
      v25 = (__int64 *)*((_QWORD *)P + 1);
      if ( (PVOID)*v25 == P )
      {
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        if ( _InterlockedDecrement(v23 + 8) == 1 )
        {
          EQoSCleanupQoSProfile((void **)P, v24);
        }
        goto LABEL_29;
      }
    }
LABEL_35:
    __fastfail(3u);
  }
  return result;
}
