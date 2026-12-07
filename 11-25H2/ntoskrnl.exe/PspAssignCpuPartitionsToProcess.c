/*
 * XREFs of PspAssignCpuPartitionsToProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAssignCpuPartitionsToProcess
 *     KeRecomputeCpuSetAffinityProcess
 *     ObfDereferenceObjectWithTag
 *     PspReferenceCpuPartitionByHandle
 */

__int64 __fastcall PspAssignCpuPartitionsToProcess(__int64 a1, char a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v6; // rdi
  PVOID *Pool2; // r15
  _QWORD *v9; // rax
  __int64 v10; // r9
  _QWORD *v11; // rsi
  int v12; // ebx
  PVOID *v13; // r14

  v6 = 0LL;
  if ( a4 - 1 > 0x7FF )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a4, 'PpsP');
  v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * a4, 'PpsP');
  v11 = v9;
  if ( Pool2 && v9 )
  {
    while ( (unsigned int)v6 < a4 )
    {
      v12 = PspReferenceCpuPartitionByHandle(*(_QWORD *)(a3 + 8 * v6), 4, a2, v10, &Pool2[v6]);
      if ( v12 < 0 )
      {
        goto LABEL_11;
      }
      v11[v6] = *(_QWORD *)Pool2[v6];
      v6 = (unsigned int)(v6 + 1);
    }
    v12 = KeAssignCpuPartitionsToProcess((__int64)v11, a4, a1, a5);
    if ( v12 >= 0 && (*(_DWORD *)(a1 + 496) & 0x8000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 496), 0x8000000u);
      KeRecomputeCpuSetAffinityProcess(a1);
    }
    goto LABEL_11;
  }
  v12 = -1073741670;
  if ( Pool2 )
  {
LABEL_11:
    if ( (_DWORD)v6 )
    {
      v13 = Pool2;
      do
      {
        ObfDereferenceObjectWithTag(*v13++, 'PpsP');
        --v6;
      }
      while ( v6 );
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)v12;
}
