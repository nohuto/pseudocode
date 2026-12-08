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
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r15
  int v12; // r12d
  bool v13; // r12
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rax
  ULONG_PTR v17; // r10
  ULONG v18; // edx
  ULONG_PTR v19; // rcx
  int v20; // eax
  ULONG_PTR v21; // r8
  ULONG v22; // r9d
  ULONG_PTR v23; // r9
  unsigned __int8 *v24; // rdx
  BOOLEAN v26; // [rsp+48h] [rbp-C0h]
  ULONG v27; // [rsp+4Ch] [rbp-BCh] BYREF
  ULONG Length[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  ULONG Disposition[2]; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp-A0h] BYREF
  PVOID v32[3]; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-80h] BYREF
  __int128 v34; // [rsp+90h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-38h] BYREF
  _KAPC_STATE ApcState; // [rsp+E0h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v38; // [rsp+118h] [rbp+10h] BYREF
  ULONG *v39; // [rsp+138h] [rbp+30h]
  int v40; // [rsp+140h] [rbp+38h]
  int v41; // [rsp+144h] [rbp+3Ch]
  __int64 *v42; // [rsp+148h] [rbp+40h]
  int v43; // [rsp+150h] [rbp+48h]
  int v44; // [rsp+154h] [rbp+4Ch]
  char v45; // [rsp+158h] [rbp+50h] BYREF

  v1 = a1;
  Disposition[0] = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  v2 = 0;
  memset(&ObjectAttributes, 0, 44);
  v3 = 0LL;
  memset(v32, 0, sizeof(v32));
  Disposition[1] = 0;
  v4 = 0;
  v34 = 0LL;
  Handle = 0LL;
  v5 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v29 = 0LL;
  Pool = 0LL;
  Length[0] = 0;
  v27 = 0;
  CmpInitializeDelayDerefContext(&v34);
  v26 = CmpAcquireShutdownRundown();
  if ( !v26 )
  {
    v7 = -1073741431;
    goto LABEL_33;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &CmRegistryMachineSystemCurrentControlSet;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v7 >= 0 )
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
    DestinationString.Buffer = (wchar_t *)&v45;
    RtlUnicodeStringPrintf(&DestinationString, L"\\Registry\\Machine\\System\\ControlSet%03d", v1);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = Pool;
    v7 = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
    if ( Pool )
    {
      CmSiFreeMemory(Pool);
    }
    if ( v7 >= 0 )
    {
      v7 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v8, 0, v32, 0LL);
      if ( v7 >= 0 )
      {
        v7 = CmObReferenceObjectByHandle(Handle, 0x20006u, v9, 0, (PVOID *)&v29, 0LL);
        if ( v7 >= 0 )
        {
          CmpLockRegistryExclusive();
          v3 = v32[0];
          v5 = (ULONG_PTR *)v29;
          while ( 1 )
          {
            v7 = CmpPerformKeyBodyDeletionCheck((__int64)v3, 0LL);
            if ( v7 < 0
              || (v7 = CmpPerformKeyBodyDeletionCheck((__int64)v5, 0LL), v7 < 0)
              || (v11 = v5[1],
                  v7 = CmpTryAcquireKcbIXLocks(v11, 1, v10, (unsigned int *)&v32[1]),
                  v12 = v7,
                  (int)(v7 + 0x80000000) >= 0)
              && v7 != -1073741267 )
            {
LABEL_30:
              v4 = 1;
              goto LABEL_33;
            }
            v7 = CmpPrepareToInvalidateAllHigherLayerKcbs(v11, 0, (__int64)&v32[1]);
            if ( v7 == -1073741267 )
            {
              v13 = 1;
            }
            else
            {
              v13 = v12 == -1073741267;
              if ( v7 < 0 )
              {
                goto LABEL_30;
              }
            }
            v14 = CmpPrepareForSubtreeInvalidation(v11, 0, (__int64)&v32[1]);
            v7 = v14;
            if ( v14 != -1073741267 )
            {
              if ( v14 < 0 )
              {
                goto LABEL_30;
              }
              if ( !v13 )
              {
                break;
              }
            }
            CmpLogTransactionAbortedWithChildName(v11, 0LL, 12, v15, (unsigned int)v32[1]);
            CmpUnlockRegistry();
            v7 = CmpAbortRollbackPacket((__int64)&v32[1], 0LL);
            if ( v7 < 0 )
            {
              goto LABEL_33;
            }
            CmpRetryBackOff(&v27);
            CmpCleanupRollbackPacket((__int64)&v32[1]);
            *(_OWORD *)&v32[1] = 0LL;
            CmpLockRegistryExclusive();
          }
          CmpInvalidateAllHigherLayerKcbs(v11, 8, 0, (__int64)&v34);
          CmpInvalidateSubtree(v11, 8u, 0, (__int64)&v34, &Disposition[1]);
          CmpAttachToRegistryProcess(&ApcState);
          v2 = 1;
          v16 = v3[1];
          v17 = *(_QWORD *)(v16 + 32);
          v18 = *(_DWORD *)(v16 + 40);
          if ( Disposition[0] == 1 )
          {
            v19 = v5[1];
            v20 = 0;
            v21 = *(_QWORD *)(v19 + 32);
            v22 = *(_DWORD *)(v19 + 40);
          }
          else
          {
            v23 = v5[1];
            v20 = 1;
            v21 = *(_QWORD *)(v23 + 32);
            v22 = *(_DWORD *)(v23 + 40);
          }
          v7 = CmpCopySyncTree(v17, v18, v21, v22, 2, v20);
          CmpRebuildKcbCache(v5[1], (__int64)&v34);
          v4 = 1;
          goto LABEL_33;
        }
        v5 = (ULONG_PTR *)v29;
      }
      v3 = v32[0];
    }
  }
LABEL_33:
  CmpDrainDelayDerefContext(&v34, 0);
  if ( v4 )
  {
    CmpUnlockRegistry();
  }
  if ( v2 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  CmpCleanupRollbackPacket((__int64)&v32[1]);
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
  if ( v26 )
  {
    CmpReleaseShutdownRundown();
  }
  if ( v7 < 0 )
  {
    if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000000LL) )
    {
      v27 = v7;
      v24 = (unsigned __int8 *)&dword_1400560E4;
      goto LABEL_54;
    }
  }
  else if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 0x400000000000LL) )
  {
    v24 = (unsigned __int8 *)byte_140056090;
    v27 = Disposition[1];
LABEL_54:
    v41 = 0;
    v44 = 0;
    v39 = &v27;
    v40 = 4;
    v42 = &v29;
    v29 = 0x1000000LL;
    v43 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09F68, v24, 0LL, 0LL, 4u, &v38);
  }
  return (unsigned int)v7;
}
