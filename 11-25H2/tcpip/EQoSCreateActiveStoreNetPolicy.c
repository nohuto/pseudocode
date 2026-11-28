/*
 * XREFs of EQoSCreateActiveStoreNetPolicy @ 0x14016CB60
 * Callers:
 *     UQoSCreatePolicyInternal @ 0x1401703E4 (UQoSCreatePolicyInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     EQoSCleanupPolicyTable @ 0x140128DC0 (EQoSCleanupPolicyTable.c)
 *     EQoSCreateNetPolicy @ 0x14016CE68 (EQoSCreateNetPolicy.c)
 *     EQoSDereferenceAppName @ 0x14016D448 (EQoSDereferenceAppName.c)
 *     EQoSGetAppName @ 0x14016D46C (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x14016D59C (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x14016E758 (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x14016E89C (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x14016E938 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSCleanupQoSProfile @ 0x140172D9C (EQoSCleanupQoSProfile.c)
 *     EQoSCreateQoSProfile @ 0x140172F08 (EQoSCreateQoSProfile.c)
 */

__int64 __fastcall EQoSCreateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        unsigned int Size,
        PVOID P,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  __int128 *v10; // rax
  __int128 *v15; // rcx
  __int64 result; // rax
  __int64 v17; // rsi
  int PolicyTable; // ebx
  PVOID *i; // rbx
  PVOID *v20; // rax
  PVOID **v21; // rcx
  volatile signed __int32 *v22; // rcx
  _QWORD *v23; // rdx
  PVOID *v24; // rax
  PVOID *v25; // [rsp+48h] [rbp-41h]
  __int64 v26; // [rsp+50h] [rbp-39h] BYREF
  PVOID *v27; // [rsp+58h] [rbp-31h]
  __int64 v28; // [rsp+60h] [rbp-29h] BYREF
  __int128 v29; // [rsp+68h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-11h] BYREF

  v9 = a9;
  v10 = (__int128 *)P;
  v25 = 0LL;
  v27 = 0LL;
  P = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v29 = 0LL;
  if ( a9 )
    *a9 = 0LL;
  v15 = &v29;
  if ( v10 )
    v15 = v10;
  result = EQoSGetAppName(v15, a2, &v28);
  if ( (int)result >= 0 )
  {
    v17 = a8;
    PolicyTable = EQoSCreateQoSProfile(a8, &P);
    if ( PolicyTable >= 0 )
    {
      RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
      if ( a1 )
      {
        for ( i = (PVOID *)EQoSPolicyTableList; ; i = (PVOID *)*i )
        {
          if ( i == &EQoSPolicyTableList )
            goto LABEL_13;
          v25 = i;
          if ( EQoSpLookupNetPolicyInNetBlockListByName(i + 5, a2, a1) )
            break;
        }
        PolicyTable = -1073741635;
      }
      else
      {
LABEL_13:
        PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, Size);
        if ( PolicyTable >= 0 )
        {
          PolicyTable = EQoSCreateNetPolicy(a1, a2, a3, v28, a7, (__int64)&P, (__int64)&v26);
          if ( PolicyTable >= 0 )
          {
            EQoSInsertNetPolicyBlock(v25, v26);
            v20 = v27;
            if ( v27 )
            {
              v21 = (PVOID **)v27[1];
              if ( *v21 != v27 )
                goto LABEL_35;
              *v25 = v27;
              v25[1] = v21;
              *v21 = v25;
              v20[1] = v25;
            }
            _InterlockedIncrement(&EQoSpPolicyCount);
            if ( *(_DWORD *)(v17 + 8) != -1 || *(_QWORD *)(v17 + 16) != -1LL )
              _InterlockedIncrement(&EQoSpPolicyWithMinBwCount);
            EQoSpIncrementPolicyEpoch();
            PolicyTable = 0;
            if ( v9 )
              *v9 = v26;
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( PolicyTable >= 0 )
      {
LABEL_31:
        if ( v28 )
          EQoSDereferenceAppName();
        return (unsigned int)PolicyTable;
      }
    }
    v22 = (volatile signed __int32 *)P;
    if ( !P )
    {
LABEL_29:
      if ( v27 )
      {
        P = 0LL;
        EQoSCleanupPolicyTable(v25);
      }
      goto LABEL_31;
    }
    v23 = *(_QWORD **)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) == P )
    {
      v24 = (PVOID *)*((_QWORD *)P + 1);
      if ( *v24 == P )
      {
        *v24 = v23;
        v23[1] = v24;
        if ( _InterlockedDecrement(v22 + 8) == 1 )
          EQoSCleanupQoSProfile(P);
        goto LABEL_29;
      }
    }
LABEL_35:
    __fastfail(3u);
  }
  return result;
}
