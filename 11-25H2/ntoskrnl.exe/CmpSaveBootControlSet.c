/*
 * XREFs of CmpSaveBootControlSet
 * Callers:
 *     CmpAcceptBoot
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmObReferenceObjectByHandle
 *     CmpAbortRollbackPacket
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpCopySyncTree
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpLockRegistryExclusive
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRebuildKcbCache
 *     CmpReleaseShutdownRundown
 *     CmpRetryBackOff
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ObfDereferenceObject
 *     RtlUnicodeStringPrintf
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQuerySecurityObject
 */

__int64 __fastcall CmpSaveBootControlSet(unsigned __int16 a1)
{
  unsigned int v1; // r12d
  char v2; // r13
  _QWORD *v3; // rdi
  char v4; // r14
  ULONG_PTR *v5; // rsi
  struct _PRIVILEGE_SET *Pool; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r15
  int v15; // r12d
  bool v16; // r12
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rax
  ULONG_PTR v20; // r10
  ULONG v21; // edx
  ULONG_PTR v22; // rcx
  int v23; // eax
  ULONG_PTR v24; // r8
  ULONG v25; // r9d
  ULONG_PTR v26; // r9
  unsigned __int8 *v27; // rdx
  char v29; // [rsp+48h] [rbp-C0h]
  ULONG v30; // [rsp+4Ch] [rbp-BCh] BYREF
  ULONG Length[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Disposition[2]; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-A0h] BYREF
  PVOID v35[3]; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  __int128 v37; // [rsp+90h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-38h] BYREF
  _KAPC_STATE ApcState; // [rsp+E0h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v41; // [rsp+118h] [rbp+10h] BYREF
  ULONG *v42; // [rsp+138h] [rbp+30h]
  int v43; // [rsp+140h] [rbp+38h]
  int v44; // [rsp+144h] [rbp+3Ch]
  __int64 *v45; // [rsp+148h] [rbp+40h]
  int v46; // [rsp+150h] [rbp+48h]
  int v47; // [rsp+154h] [rbp+4Ch]
  char v48; // [rsp+158h] [rbp+50h] BYREF

  v1 = a1;
  Disposition[0] = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  v3 = 0LL;
  memset(v35, 0, sizeof(v35));
  Disposition[1] = 0;
  v4 = 0;
  v37 = 0LL;
  Handle = 0LL;
  v5 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v32 = 0LL;
  Pool = 0LL;
  Length[0] = 0;
  v30 = 0;
  CmpInitializeDelayDerefContext(&v37);
  v29 = CmpAcquireShutdownRundown(v8, v7, v9);
  if ( !v29 )
  {
    v10 = -1073741431;
    goto LABEL_33;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSet;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v10 >= 0 )
  {
    if ( ZwQuerySecurityObject(KeyHandle, 4u, 0LL, 0, Length) == STATUS_BUFFER_TOO_SMALL )
    {
      Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, Length[0], 0x20204D43u);
      if ( Pool )
      {
        if ( ZwQuerySecurityObject(KeyHandle, 4u, Pool, Length[0], Length) < 0 )
        {
          CmSiFreeMemory(Pool);
          Pool = 0LL;
        }
      }
    }
    DestinationString.MaximumLength = 256;
    DestinationString.Buffer = (wchar_t *)&v48;
    RtlUnicodeStringPrintf(&DestinationString, L"\\Registry\\Machine\\System\\ControlSet%03d", v1);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = Pool;
    v10 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
    if ( Pool )
    {
      CmSiFreeMemory(Pool);
    }
    if ( v10 >= 0 )
    {
      v10 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v11, 0, v35, 0LL);
      if ( v10 >= 0 )
      {
        v10 = CmObReferenceObjectByHandle(Handle, 0x20006u, v12, 0, (PVOID *)&v32, 0LL);
        if ( v10 >= 0 )
        {
          CmpLockRegistryExclusive();
          v3 = v35[0];
          v5 = (ULONG_PTR *)v32;
          while ( 1 )
          {
            v10 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
            if ( v10 < 0
              || (v10 = CmpPerformKeyBodyDeletionCheck((__int64)v5, 0LL), v10 < 0)
              || (v14 = v5[1],
                  v10 = CmpTryAcquireKcbIXLocks(v14, 1, v13, (unsigned int *)&v35[1]),
                  v15 = v10,
                  (int)(v10 + 0x80000000) >= 0)
              && v10 != -1073741267 )
            {
LABEL_30:
              v4 = 1;
              goto LABEL_33;
            }
            v10 = CmpPrepareToInvalidateAllHigherLayerKcbs(v14, 0, (__int64)&v35[1]);
            if ( v10 == -1073741267 )
            {
              v16 = 1;
            }
            else
            {
              v16 = v15 == -1073741267;
              if ( v10 < 0 )
              {
                goto LABEL_30;
              }
            }
            v17 = CmpPrepareForSubtreeInvalidation(v14, 0, (__int64)&v35[1]);
            v10 = v17;
            if ( v17 != -1073741267 )
            {
              if ( v17 < 0 )
              {
                goto LABEL_30;
              }
              if ( !v16 )
              {
                break;
              }
            }
            CmpLogTransactionAbortedWithChildName(v14, 0LL, 12, v18, (unsigned int)v35[1]);
            CmpUnlockRegistry();
            v10 = CmpAbortRollbackPacket((__int64)&v35[1], 0LL);
            if ( v10 < 0 )
            {
              goto LABEL_33;
            }
            CmpRetryBackOff(&v30);
            CmpCleanupRollbackPacket((__int64)&v35[1]);
            *(_OWORD *)&v35[1] = 0LL;
            CmpLockRegistryExclusive();
          }
          CmpInvalidateAllHigherLayerKcbs(v14, 8, 0, (__int64)&v37);
          CmpInvalidateSubtree(v14, 8u, 0, (__int64)&v37, &Disposition[1]);
          CmpAttachToRegistryProcess(&ApcState);
          v2 = 1;
          v19 = v3[1];
          v20 = *(_QWORD *)(v19 + 32);
          v21 = *(_DWORD *)(v19 + 40);
          if ( Disposition[0] == 1 )
          {
            v22 = v5[1];
            v23 = 0;
            v24 = *(_QWORD *)(v22 + 32);
            v25 = *(_DWORD *)(v22 + 40);
          }
          else
          {
            v26 = v5[1];
            v23 = 1;
            v24 = *(_QWORD *)(v26 + 32);
            v25 = *(_DWORD *)(v26 + 40);
          }
          v10 = CmpCopySyncTree(v20, v21, v24, v25, 2, v23);
          CmpRebuildKcbCache(v5[1], (__int64)&v37);
          v4 = 1;
          goto LABEL_33;
        }
        v5 = (ULONG_PTR *)v32;
      }
      v3 = v35[0];
    }
  }
LABEL_33:
  CmpDrainDelayDerefContext(&v37, 0);
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  CmpCleanupRollbackPacket((__int64)&v35[1]);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v29 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( v10 < 0 )
  {
    if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 0x400000000000LL) )
    {
      v30 = v10;
      v27 = (unsigned __int8 *)&dword_140056364;
      goto LABEL_54;
    }
  }
  else if ( (unsigned int)dword_140E09FD8 > 5 && tlgKeywordOn((__int64)&dword_140E09FD8, 0x400000000000LL) )
  {
    v27 = (unsigned __int8 *)byte_140056310;
    v30 = Disposition[1];
LABEL_54:
    v44 = 0;
    v47 = 0;
    v42 = &v30;
    v43 = 4;
    v45 = &v32;
    v32 = 0x1000000LL;
    v46 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FD8, v27, 0LL, 0LL, 4u, &v41);
  }
  return (unsigned int)v10;
}
