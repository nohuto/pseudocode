/*
 * XREFs of TcpGetLowestEfficiencyClassMask
 * Callers:
 *     TcpStartPartitionModule
 * Callees:
 *     <none>
 */

__int64 TcpGetLowestEfficiencyClassMask()
{
  __int64 v0; // rdi
  int v1; // esi
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *Pool2; // rax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v3; // rbx
  NTSTATUS LogicalProcessorRelationship; // eax
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v5; // rcx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *v7; // rdx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v0 = 0LL;
  v1 = 0;
  KeQueryLogicalProcessorRelationship(0LL, RelationProcessorCore, 0LL, (PULONG)&NumberOfBytes);
  Pool2 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)ExAllocatePool2(
                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                                        (unsigned int)NumberOfBytes,
                                                        'tpcT');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  LogicalProcessorRelationship = KeQueryLogicalProcessorRelationship(
                                   0LL,
                                   RelationProcessorCore,
                                   Pool2,
                                   (PULONG)&NumberOfBytes);
  v5 = v3;
  if ( LogicalProcessorRelationship < 0 )
  {
    ExFreePoolWithTag(v3, 0);
    return 0LL;
  }
  v7 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v3 + (unsigned int)NumberOfBytes);
  if ( v3 < v7 )
  {
    do
    {
      if ( v5->Relationship == RelationProcessorCore && !v5->Processor.GroupMask[0].Group )
      {
        if ( v5->Processor.EfficiencyClass )
        {
          v1 = 1;
        }
        else
        {
          v0 |= v5->Processor.GroupMask[0].Mask;
        }
      }
      v5 = (_SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX *)((char *)v5 + v5->Size);
    }
    while ( v5 < v7 );
  }
  ExFreePoolWithTag(v3, 0);
  return v0 & -(__int64)(v1 != 0);
}
