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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // edi
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS v17; // eax
  __int64 v18; // rbx
  KPROCESSOR_MODE v19; // r9
  NTSTATUS v20; // eax
  PVOID Object; // [rsp+38h] [rbp-49h] BYREF
  __int128 v23; // [rsp+40h] [rbp-41h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h]
  _DWORD Parameter[2]; // [rsp+58h] [rbp-29h] BYREF
  PHANDLE v26; // [rsp+60h] [rbp-21h]
  ACCESS_MASK v27; // [rsp+68h] [rbp-19h]
  int v28; // [rsp+6Ch] [rbp-15h]
  POBJECT_ATTRIBUTES v29; // [rsp+70h] [rbp-11h]
  ULONG v30; // [rsp+78h] [rbp-9h]
  int v31; // [rsp+7Ch] [rbp-5h]
  PCUNICODE_STRING v32; // [rsp+80h] [rbp-1h]
  ULONG v33; // [rsp+88h] [rbp+7h]
  int v34; // [rsp+8Ch] [rbp+Bh]
  PULONG v35; // [rsp+90h] [rbp+Fh]
  __int64 v36; // [rsp+98h] [rbp+17h]

  v24 = 0LL;
  Parameter[1] = 0;
  v23 = 0LL;
  memset_0(Parameter, 0, 0x44uLL);
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v23);
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v13, v12, v14) )
  {
    v15 = -1073741431;
    goto LABEL_13;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v17 = ObReferenceObjectByHandle(TransactionHandle, 4u, CmRegistryTransactionType, PreviousMode, &Object, 0LL);
  v18 = (__int64)Object;
  v15 = v17;
  if ( v17 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    v19 = KeGetCurrentThread()->PreviousMode;
    Object = 0LL;
    v20 = ObReferenceObjectByHandle(TransactionHandle, 4u, (POBJECT_TYPE)TmTransactionObjectType, v19, &Object, 0LL);
    v18 = (__int64)Object;
    v15 = v20;
    if ( v20 >= 0 )
    {
LABEL_8:
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v32 = Class;
      v33 = CreateOptions;
      v35 = Disposition;
      v26 = KeyHandle;
      v27 = DesiredAccess;
      v29 = ObjectAttributes;
      v30 = TitleIndex;
      v36 = v18;
      v15 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmCreateKeyCallout, Parameter, 0x4800uLL);
      if ( v15 >= 0 )
      {
        v15 = Parameter[0];
      }
    }
  }
  else if ( v17 >= 0 )
  {
    v18 = (unsigned __int64)Object | 1;
    goto LABEL_8;
  }
  if ( v18 )
  {
    CmpTransDereferenceTransaction(v18);
  }
  CmpReleaseShutdownRundown();
LABEL_13:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v23);
  return v15;
}
