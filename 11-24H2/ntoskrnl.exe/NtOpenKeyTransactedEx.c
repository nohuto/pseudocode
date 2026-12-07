/*
 * XREFs of NtOpenKeyTransactedEx
 * Callers:
 *     NtOpenKeyTransacted
 * Callees:
 *     CmCleanupThreadInfo
 *     CmOpenKey
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpTransDereferenceTransaction
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtOpenKeyTransactedEx(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG OpenOptions,
        HANDLE TransactionHandle)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v13; // eax
  __int64 v14; // rbx
  NTSTATUS v15; // edi
  KPROCESSOR_MODE v16; // r9
  NTSTATUS v17; // eax
  PVOID Object; // [rsp+30h] [rbp-38h] BYREF
  __int128 v20; // [rsp+38h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-20h]

  v20 = 0LL;
  v21 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v10, v9, v11) )
  {
    v15 = STATUS_TOO_LATE;
    goto LABEL_8;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v14 = (__int64)Object;
  v15 = v13;
  if ( v13 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v13 < 0 )
    {
      goto LABEL_5;
    }
    v14 = (unsigned __int64)Object | 1;
    goto LABEL_4;
  }
  v16 = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v17 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v16, &Object, 0LL);
  v14 = (__int64)Object;
  v15 = v17;
  if ( v17 >= 0 )
  {
LABEL_4:
    v15 = CmOpenKey(
            (unsigned __int64)KeyHandle,
            DesiredAccess,
            (__int64)ObjectAttributes,
            OpenOptions,
            v14,
            KeGetCurrentThread()->PreviousMode);
  }
LABEL_5:
  if ( v14 )
  {
    CmpTransDereferenceTransaction(v14);
  }
  CmpReleaseShutdownRundown();
LABEL_8:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
  return v15;
}
