/*
 * XREFs of NtOpenRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     NtClose
 *     ObOpenObjectByName
 */

NTSTATUS NtOpenRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // si
  NTSTATUS v10; // ebx
  char PreviousMode; // r14
  __int64 v12; // rax
  HANDLE Handle; // [rsp+48h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h]

  v15 = 0LL;
  v16 = 0LL;
  Handle = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v15);
  v9 = CmpAcquireShutdownRundown(v7, v6, v8);
  if ( v9 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode == 1 )
    {
      v12 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)RegistryTransactionHandle < 0x7FFFFFFF0000LL )
      {
        v12 = (__int64)RegistryTransactionHandle;
      }
      *(_QWORD *)v12 = 0LL;
    }
    else
    {
      *RegistryTransactionHandle = 0LL;
    }
    v10 = ObOpenObjectByName(
            (__int64)ObjAttributes,
            CmRegistryTransactionType,
            PreviousMode,
            0LL,
            DesiredAccess,
            0LL,
            &Handle);
    if ( v10 >= 0 )
    {
      *RegistryTransactionHandle = Handle;
      Handle = 0LL;
      v10 = 0;
    }
  }
  else
  {
    v10 = STATUS_TOO_LATE;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v9 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v15);
  return v10;
}
