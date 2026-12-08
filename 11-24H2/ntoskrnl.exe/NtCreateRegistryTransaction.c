/*
 * XREFs of NtCreateRegistryTransaction
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 */

NTSTATUS NtCreateRegistryTransaction(
        HANDLE *RegistryTransactionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjAttributes,
        ULONG CreateOptions)
{
  BOOLEAN v8; // r14
  char PreviousMode; // r15
  __int64 v10; // rax
  NTSTATUS inserted; // edi
  _OWORD *v12; // rcx
  int v14; // [rsp+20h] [rbp-78h]
  HANDLE Handle; // [rsp+58h] [rbp-40h] BYREF
  PVOID Object; // [rsp+60h] [rbp-38h] BYREF
  __int128 v17; // [rsp+68h] [rbp-30h] BYREF
  __int64 v18; // [rsp+78h] [rbp-20h]

  v17 = 0LL;
  v18 = 0LL;
  Object = 0LL;
  Handle = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v17);
  v8 = CmpAcquireShutdownRundown();
  if ( v8 )
  {
    if ( CreateOptions )
    {
      inserted = STATUS_INVALID_PARAMETER;
    }
    else
    {
      PreviousMode = KeGetCurrentThread()->PreviousMode;
      if ( PreviousMode == 1 )
      {
        v10 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)RegistryTransactionHandle < 0x7FFFFFFF0000LL )
        {
          v10 = (__int64)RegistryTransactionHandle;
        }
        *(_QWORD *)v10 = 0LL;
      }
      else
      {
        *RegistryTransactionHandle = 0LL;
      }
      inserted = ObCreateObjectEx(
                   PreviousMode,
                   CmRegistryTransactionType,
                   (__int64)ObjAttributes,
                   PreviousMode,
                   v14,
                   32,
                   0,
                   0,
                   &Object,
                   0LL);
      if ( inserted >= 0 )
      {
        v12 = Object;
        *(_OWORD *)Object = 0LL;
        v12[1] = 0LL;
        *((_QWORD *)v12 + 1) = 0LL;
        inserted = ObInsertObjectEx(v12, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&Handle);
        Object = 0LL;
        if ( inserted >= 0 )
        {
          *RegistryTransactionHandle = Handle;
          Handle = 0LL;
          inserted = 0;
        }
      }
    }
  }
  else
  {
    inserted = STATUS_TOO_LATE;
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v17);
  return inserted;
}
