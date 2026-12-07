/*
 * XREFs of NtSetInformationCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeAddGroupAffinityEx
 *     KeCpuPartitionMoveCpus
 *     KeQueryActiveGroupCount
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PspReferenceCpuPartitionByHandle
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PVOID a5,
        ULONG a6,
        ULONG a7)
{
  size_t v7; // rbx
  struct _KAFFINITY_EX *v9; // r15
  __int64 v11; // rcx
  NTSTATUS v12; // ebx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v14; // rsi
  unsigned int v15; // ecx
  USHORT v16; // bx
  USHORT *v17; // rdx
  __int64 v18; // r8
  USHORT v19; // ax
  __int64 v20; // rbx
  struct _KAFFINITY_EX *v21; // rax
  __int64 v22; // r9
  unsigned __int16 i; // bx
  __int64 v24; // r9
  char PreviousMode; // [rsp+30h] [rbp-48h]
  PVOID Object; // [rsp+38h] [rbp-40h] BYREF
  PVOID v27[4]; // [rsp+40h] [rbp-38h] BYREF

  v7 = CpuPartitionInformationLength;
  Object = 0LL;
  v9 = 0LL;
  v27[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( CpuPartitionInformationClass )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( CpuPartitionInformationLength )
    {
      if ( ((unsigned __int8)CpuPartitionInformation & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = 0x7FFFFFFF0000LL;
    }
    else
    {
      v11 = 0x7FFFFFFF0000LL;
    }
    if ( *(_QWORD *)&a7 < 0x7FFFFFFF0000uLL )
    {
      v11 = *(_QWORD *)&a7;
    }
    *(_DWORD *)v11 = *(_DWORD *)v11;
  }
  if ( CpuPartitionInformationClass )
  {
    v12 = STATUS_INVALID_INFO_CLASS;
LABEL_41:
    **(_DWORD **)&a7 = 0;
    return v12;
  }
  if ( CpuPartitionInformationLength >= 0x20 && (CpuPartitionInformationLength & 0xF) == 0 )
  {
    Pool2 = (unsigned __int16 *)ExAllocatePool2(
                                  POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED,
                                  CpuPartitionInformationLength,
                                  'PpsP');
    v14 = Pool2;
    v27[2] = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, CpuPartitionInformation, v7);
      v15 = v14[6];
      if ( (unsigned int)(v7 - 16) >> 4 < v15 || *((_DWORD *)v14 + 2) )
      {
        goto LABEL_19;
      }
      v16 = 0;
      if ( (_WORD)v15 )
      {
        v17 = v14 + 12;
        v18 = v14[6];
        do
        {
          v19 = *v17;
          if ( *v17 <= v16 )
          {
            v19 = v16;
          }
          v16 = v19;
          v17 += 8;
          --v18;
        }
        while ( v18 );
      }
      if ( v16 >= KeQueryActiveGroupCount() )
      {
LABEL_19:
        v12 = STATUS_INVALID_PARAMETER;
        goto LABEL_33;
      }
      v20 = (unsigned __int16)(v16 + 1);
      v21 = (struct _KAFFINITY_EX *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 8 * v20 + 8, 'PpsP');
      v9 = v21;
      if ( v21 )
      {
        v21->Count = 1;
        v21->Size = v20;
        v21->Reserved = 0;
        memset_0(&v21->8, 0, 8 * v20);
        for ( i = 0; i < v14[6]; ++i )
        {
          KeAddGroupAffinityEx(&v9->Count, v14[8 * i + 12], *(_QWORD *)&v14[8 * i + 8]);
        }
        v12 = PspReferenceCpuPartitionByHandle(*(_QWORD *)v14, 2, PreviousMode, v22, v27);
        if ( v12 >= 0 )
        {
          v12 = PspReferenceCpuPartitionByHandle((ULONG_PTR)CpuPartitionHandle, 2, PreviousMode, v24, &Object);
          if ( v12 >= 0 )
          {
            v12 = KeCpuPartitionMoveCpus(*(_QWORD *)Object, *(_QWORD *)v27[0], v9, 0);
          }
        }
        goto LABEL_33;
      }
    }
    v12 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_33:
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'PpsP');
    }
    if ( v27[0] )
    {
      ObfDereferenceObjectWithTag(v27[0], 'PpsP');
    }
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'PpsP');
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'PpsP');
    }
    goto LABEL_41;
  }
  return STATUS_INFO_LENGTH_MISMATCH;
}
