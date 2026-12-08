/*
 * XREFs of NtCreateKeyTransacted
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpAcquireShutdownRundown
 *     CmpInitializeThreadInfo
 *     CmpReleaseShutdownRundown
 *     CmpTransDereferenceTransaction
 *     KeExpandKernelStackAndCallout
 *     memset_0
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtCreateKeyTransacted(
        PHANDLE KeyHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG TitleIndex,
        PCUNICODE_STRING Class,
        ULONG CreateOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  int v12; // edi
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v14; // eax
  __int64 v15; // rbx
  KPROCESSOR_MODE v16; // r9
  NTSTATUS v17; // eax
  PVOID Object; // [rsp+38h] [rbp-49h] BYREF
  __int128 v20; // [rsp+40h] [rbp-41h] BYREF
  __int64 v21; // [rsp+50h] [rbp-31h]
  _DWORD Parameter[2]; // [rsp+58h] [rbp-29h] BYREF
  PHANDLE v23; // [rsp+60h] [rbp-21h]
  ACCESS_MASK v24; // [rsp+68h] [rbp-19h]
  int v25; // [rsp+6Ch] [rbp-15h]
  POBJECT_ATTRIBUTES v26; // [rsp+70h] [rbp-11h]
  ULONG v27; // [rsp+78h] [rbp-9h]
  int v28; // [rsp+7Ch] [rbp-5h]
  PCUNICODE_STRING v29; // [rsp+80h] [rbp-1h]
  ULONG v30; // [rsp+88h] [rbp+7h]
  int v31; // [rsp+8Ch] [rbp+Bh]
  PULONG v32; // [rsp+90h] [rbp+Fh]
  __int64 v33; // [rsp+98h] [rbp+17h]

  v21 = 0LL;
  Parameter[1] = 0;
  v20 = 0LL;
  memset_0(Parameter, 0, 0x44uLL);
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  if ( !CmpAcquireShutdownRundown() )
  {
    v12 = -1073741431;
    goto LABEL_13;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v15 = (__int64)Object;
  v12 = v14;
  if ( v14 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    v16 = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v17 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v16, &Object, 0LL);
    v15 = (__int64)Object;
    v12 = v17;
    if ( v17 >= 0 )
    {
LABEL_8:
      v25 = 0;
      v28 = 0;
      v31 = 0;
      v29 = Class;
      v30 = CreateOptions;
      v32 = Disposition;
      v23 = KeyHandle;
      v24 = DesiredAccess;
      v26 = ObjectAttributes;
      v27 = TitleIndex;
      v33 = v15;
      v12 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmCreateKeyCallout, Parameter, 0x4800uLL);
      if ( v12 >= 0 )
      {
        v12 = Parameter[0];
      }
    }
  }
  else if ( v14 >= 0 )
  {
    v15 = (unsigned __int64)Object | 1;
    goto LABEL_8;
  }
  if ( v15 )
  {
    CmpTransDereferenceTransaction(v15);
  }
  CmpReleaseShutdownRundown();
LABEL_13:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
  return v12;
}
