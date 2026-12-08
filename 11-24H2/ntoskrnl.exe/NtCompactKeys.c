/*
 * XREFs of NtCompactKeys
 * Callers:
 *     <none>
 * Callees:
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpInitializeThreadInfo
 *     CmpLockRegistryExclusive
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCompactKeys(ULONG Count, HANDLE KeyArray[])
{
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // r14
  ULONG v5; // r15d
  BOOLEAN v6; // r13
  NTSTATUS v7; // ebx
  __int64 v8; // rcx
  char v9; // al
  ULONG v10; // ebx
  __int64 v11; // r8
  ULONG i; // esi
  __int64 v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rax
  __int16 v16; // cx
  PVOID *v17; // rdi
  __int64 v18; // rsi
  KPROCESSOR_MODE PreviousMode; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int128 v22; // [rsp+48h] [rbp-40h] BYREF
  __int64 v23; // [rsp+58h] [rbp-30h]
  BOOLEAN v24; // [rsp+A8h] [rbp+20h]

  v22 = 0LL;
  v23 = 0LL;
  TransientPoolWithQuota = 0LL;
  v5 = 0;
  v6 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v22);
  v7 = CmCheckNoTxContext();
  if ( v7 < 0 )
  {
    goto LABEL_4;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
  {
    v7 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_4:
    v9 = 0;
    goto LABEL_38;
  }
  if ( !Count )
  {
    v7 = 0;
    goto LABEL_4;
  }
  if ( Count >= 0x1FFFFFFF )
  {
    v7 = STATUS_INVALID_PARAMETER;
    goto LABEL_4;
  }
  v10 = 8 * Count;
  TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v8, 8 * Count, 0x61624D43u);
  if ( TransientPoolWithQuota )
  {
    if ( PreviousMode == 1 && v10 && ((unsigned __int8)KeyArray & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    memmove(TransientPoolWithQuota, KeyArray, v10);
    while ( v5 < Count )
    {
      v7 = CmObReferenceObjectByHandle(
             *((void **)&TransientPoolWithQuota->PrivilegeCount + v5),
             0x20006u,
             v11,
             PreviousMode,
             (PVOID *)TransientPoolWithQuota + v5,
             0LL);
      if ( v7 < 0 )
      {
        v9 = 0;
        v6 = 0;
        goto LABEL_38;
      }
      ++v5;
    }
    v6 = CmpAcquireShutdownRundown();
    v24 = v6;
    if ( v6 )
    {
      CmpLockRegistryExclusive();
      v21 = 0LL;
      for ( i = 0; i < Count; ++i )
      {
        v13 = *((_QWORD *)&TransientPoolWithQuota->PrivilegeCount + i);
        v7 = CmpPerformKeyBodyDeletionCheck(v13, 0LL);
        if ( v7 < 0 )
        {
          goto LABEL_34;
        }
        if ( i )
        {
          v14 = v21;
        }
        else
        {
          v14 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 32LL);
          v21 = v14;
        }
        v15 = *(_QWORD *)(v13 + 8);
        if ( v14 != *(_QWORD *)(v15 + 32) || (v16 = *(_WORD *)(v15 + 186), (v16 & 4) != 0) || (v16 & 0x10) != 0 )
        {
          v7 = STATUS_INVALID_PARAMETER;
          goto LABEL_34;
        }
        if ( *(_WORD *)(v15 + 66) )
        {
          v7 = STATUS_NOT_IMPLEMENTED;
LABEL_34:
          v9 = 1;
          goto LABEL_35;
        }
      }
      v7 = 0;
      CmpUnlockRegistry();
      CmpLogUnsupportedOperation(7u);
      v9 = 0;
LABEL_35:
      v6 = v24;
    }
    else
    {
      v7 = STATUS_TOO_LATE;
      v9 = 0;
    }
  }
  else
  {
    v7 = STATUS_INSUFFICIENT_RESOURCES;
    v9 = 0;
    v6 = 0;
  }
LABEL_38:
  if ( v9 )
  {
    CmpUnlockRegistry();
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( TransientPoolWithQuota )
  {
    if ( v5 )
    {
      v17 = (PVOID *)TransientPoolWithQuota;
      v18 = v5;
      do
      {
        ObfDereferenceObject(*v17++);
        --v18;
      }
      while ( v18 );
    }
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v22);
  return v7;
}
