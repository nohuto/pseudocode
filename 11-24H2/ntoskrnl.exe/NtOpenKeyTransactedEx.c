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
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v10; // eax
  __int64 v11; // rbx
  NTSTATUS v12; // edi
  KPROCESSOR_MODE v13; // r9
  NTSTATUS v14; // eax
  PVOID Object; // [rsp+30h] [rbp-38h] BYREF
  __int128 v17; // [rsp+38h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-20h]

  v17 = 0LL;
  v18 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v17);
  if ( !CmpAcquireShutdownRundown() )
  {
    v12 = STATUS_TOO_LATE;
    goto LABEL_8;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v11 = (__int64)Object;
  v12 = v10;
  if ( v10 != STATUS_OBJECT_TYPE_MISMATCH )
  {
    if ( v10 < 0 )
    {
      goto LABEL_5;
    }
    v11 = (unsigned __int64)Object | 1;
    goto LABEL_4;
  }
  v13 = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v13, &Object, 0LL);
  v11 = (__int64)Object;
  v12 = v14;
  if ( v14 >= 0 )
  {
LABEL_4:
    v12 = CmOpenKey(
            (unsigned __int64)KeyHandle,
            DesiredAccess,
            (__int64)ObjectAttributes,
            OpenOptions,
            v11,
            KeGetCurrentThread()->PreviousMode);
  }
LABEL_5:
  if ( v11 )
  {
    CmpTransDereferenceTransaction(v11);
  }
  CmpReleaseShutdownRundown();
LABEL_8:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v17);
  return v12;
}
