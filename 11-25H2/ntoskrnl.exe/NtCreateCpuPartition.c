/*
 * XREFs of NtCreateCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     PsCreateCpuPartition
 *     PspQueryAndCheckCpuPartitionName
 *     PspReferenceCpuPartitionByHandle
 *     ZwClose
 *     ZwMakePermanentObject
 *     ZwMakeTemporaryObject
 */

NTSTATUS NtCreateCpuPartition(
        PHANDLE CpuPartitionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  __int64 v3; // r9
  char v6; // r12
  ULONG_PTR v7; // r10
  char PreviousMode; // r15
  __int64 v9; // rcx
  int i; // ecx
  NTSTATUS PermanentObject; // edi
  PVOID v12; // r14
  HANDLE Handle; // [rsp+48h] [rbp-60h] BYREF
  HANDLE v15; // [rsp+50h] [rbp-58h] BYREF
  PVOID v16; // [rsp+58h] [rbp-50h] BYREF
  PVOID Object; // [rsp+60h] [rbp-48h] BYREF
  __int128 v18; // [rsp+68h] [rbp-40h]
  int v20; // [rsp+D0h] [rbp+28h]

  v18 = 0LL;
  v6 = 0;
  v16 = 0LL;
  v7 = 0LL;
  Object = 0LL;
  v15 = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)CpuPartitionHandle < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)CpuPartitionHandle;
    }
    *(_QWORD *)v9 = *(_QWORD *)v9;
  }
  for ( i = v20; i; --i )
  {
    if ( PreviousMode )
    {
      if ( (v3 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v18 = *(_OWORD *)v3;
    }
    else
    {
      v18 = *(_OWORD *)v3;
    }
    if ( (unsigned __int8)v18 == 1LL )
    {
      if ( v7 )
      {
LABEL_16:
        PermanentObject = STATUS_INVALID_PARAMETER;
        goto LABEL_28;
      }
      v7 = *((_QWORD *)&v18 + 1);
    }
    else
    {
      if ( (unsigned __int8)v18 != 2LL )
      {
        goto LABEL_16;
      }
      v6 = BYTE8(v18);
    }
    v3 += 16LL;
  }
  if ( !v7 )
  {
    v7 = -1LL;
  }
  PermanentObject = PspReferenceCpuPartitionByHandle(v7, 2, PreviousMode, v3, &v16);
  if ( PermanentObject >= 0 )
  {
    PermanentObject = PsCreateCpuPartition(
                        (__int64)ObjectAttributes,
                        DesiredAccess,
                        PreviousMode,
                        0,
                        v16,
                        &Object,
                        &v15);
    if ( PermanentObject >= 0 )
    {
      v12 = Object;
      PermanentObject = PspQueryAndCheckCpuPartitionName((struct _FILE_OBJECT *)Object);
      if ( PermanentObject >= 0 )
      {
        if ( !v6
          || (PermanentObject = ObOpenObjectByPointer(v12, 0x200u, 0LL, 0xF0007u, PsCpuPartitionType, 0, &Handle),
              PermanentObject >= 0)
          && (PermanentObject = ZwMakePermanentObject(Handle), PermanentObject >= 0) )
        {
          *CpuPartitionHandle = v15;
          v15 = 0LL;
        }
      }
    }
  }
LABEL_28:
  if ( v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'PpsP');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v15 )
  {
    ObCloseHandle(v15, PreviousMode);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return PermanentObject;
}
