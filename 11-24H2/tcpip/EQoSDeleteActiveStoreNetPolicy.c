/*
 * XREFs of EQoSDeleteActiveStoreNetPolicy @ 0x14016D3D0
 * Callers:
 *     UQoSDeleteAllPolicies @ 0x140170820 (UQoSDeleteAllPolicies.c)
 *     UQoSDeletePolicy @ 0x140170890 (UQoSDeletePolicy.c)
 *     UQoSDeletePolicyByNameInternal @ 0x14017092C (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     EQoSEqualUnicodeString @ 0x14016C910 (EQoSEqualUnicodeString.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x14016E5FC (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14016E878 (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x14016E968 (EQoSpIncrementPolicyEpoch.c)
 */

__int64 __fastcall EQoSDeleteActiveStoreNetPolicy(const void *a1, int a2, __int64 a3)
{
  char v4; // r12
  unsigned int v5; // r15d
  PVOID *v6; // r14
  char v7; // bp
  PVOID *v8; // rdi
  const void *v9; // rax
  const void **v10; // rbx
  bool v11; // zf
  PVOID *v13; // [rsp+20h] [rbp-68h]
  PVOID *v14; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF

  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = -1073741275;
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  v6 = (PVOID *)EQoSPolicyTableList;
  while ( v6 != &EQoSPolicyTableList )
  {
    v7 = 0;
    v13 = (PVOID *)*v6;
    v14 = v6;
    v8 = (PVOID *)v6[5];
LABEL_4:
    v9 = a1;
    while ( v8 != v6 + 5 )
    {
      v10 = (const void **)v8;
      v8 = (PVOID *)*v8;
      if ( v9 == v10[2] )
      {
        if ( a2 )
        {
          if ( a2 != 1 )
          {
            v11 = a3 == (_QWORD)v10[3];
            goto LABEL_14;
          }
          if ( v10[6] )
          {
            if ( !EQoSEqualUnicodeString(v10 + 5, a3) )
              goto LABEL_4;
            goto LABEL_15;
          }
        }
        else
        {
          v11 = a3 == (_QWORD)v10;
LABEL_14:
          if ( v11 )
          {
LABEL_15:
            EQoSpDeleteNetPolicyBlock(v10);
            v9 = a1;
            v5 = 0;
            v4 = 1;
            v7 = 1;
            if ( a2 != 2 )
              break;
          }
        }
      }
    }
    v6 = v13;
    if ( v7 )
    {
      EQoSpCleanupPolicyTableIfEmpty(v14);
      if ( a2 != 2 )
        break;
    }
  }
  if ( v4 )
  {
    _InterlockedAdd(&EQoSpPolicyCount, 0);
    _InterlockedAdd(&EQoSpPolicyWithMinBwCount, 0);
    EQoSpIncrementPolicyEpoch();
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
