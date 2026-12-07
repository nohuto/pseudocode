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
  char v6; // r13
  NTSTATUS v7; // ebx
  __int64 v8; // rcx
  char v9; // al
  ULONG v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG i; // esi
  __int64 v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rax
  __int16 v18; // cx
  PVOID *v19; // rdi
  __int64 v20; // rsi
  KPROCESSOR_MODE PreviousMode; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h]
  __int128 v24; // [rsp+48h] [rbp-40h] BYREF
  __int64 v25; // [rsp+58h] [rbp-30h]
  char v26; // [rsp+A8h] [rbp+20h]

  v24 = 0LL;
  v25 = 0LL;
  TransientPoolWithQuota = 0LL;
  v5 = 0;
  v6 = 0;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v24);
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
             v13,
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
    v6 = CmpAcquireShutdownRundown(v12, v11, v13);
    v26 = v6;
    if ( v6 )
    {
      CmpLockRegistryExclusive();
      v23 = 0LL;
      for ( i = 0; i < Count; ++i )
      {
        v15 = *((_QWORD *)&TransientPoolWithQuota->PrivilegeCount + i);
        v7 = CmpPerformKeyBodyDeletionCheck(v15, 0LL);
        if ( v7 < 0 )
        {
          goto LABEL_34;
        }
        if ( i )
        {
          v16 = v23;
        }
        else
        {
          v16 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 32LL);
          v23 = v16;
        }
        v17 = *(_QWORD *)(v15 + 8);
        if ( v16 != *(_QWORD *)(v17 + 32) || (v18 = *(_WORD *)(v17 + 186), (v18 & 4) != 0) || (v18 & 0x10) != 0 )
        {
          v7 = STATUS_INVALID_PARAMETER;
          goto LABEL_34;
        }
        if ( *(_WORD *)(v17 + 66) )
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
      v6 = v26;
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
      v19 = (PVOID *)TransientPoolWithQuota;
      v20 = v5;
      do
      {
        ObfDereferenceObject(*v19++);
        --v20;
      }
      while ( v20 );
    }
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v24);
  return v7;
}
