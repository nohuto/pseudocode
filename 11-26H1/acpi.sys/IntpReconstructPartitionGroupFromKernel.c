/*
 * XREFs of IntpReconstructPartitionGroupFromKernel
 * Callers:
 *     IntPartArbInit
 * Callees:
 *     __security_check_cookie
 *     IntpAllocateGroupContext
 *     RtlNumberOfSetBitsUlongPtr_0
 */

__int64 __fastcall IntpReconstructPartitionGroupFromKernel(__int64 a1, _QWORD *a2)
{
  _BYTE *GroupContext; // rdi
  int InterruptPartitionCount; // eax
  __int64 v5; // rcx
  int InterruptPartitionInformation; // esi
  unsigned __int8 v7; // r14
  unsigned __int8 i; // bp
  int v10; // [rsp+20h] [rbp-58h] BYREF
  ULONG_PTR Target[2]; // [rsp+28h] [rbp-50h] BYREF

  v10 = 0;
  GroupContext = 0LL;
  *(_OWORD *)Target = 0LL;
  InterruptPartitionCount = KeQueryInterruptPartitionCount(0LL, (__int64)&v10);
  InterruptPartitionInformation = InterruptPartitionCount;
  if ( InterruptPartitionCount != 259 )
  {
    if ( InterruptPartitionCount < 0 )
    {
      return (unsigned int)InterruptPartitionInformation;
    }
    v7 = v10;
    GroupContext = IntpAllocateGroupContext(v5, v10);
    if ( !GroupContext )
    {
      return (unsigned int)-1073741670;
    }
    for ( i = 0; i < v7; ++i )
    {
      InterruptPartitionInformation = KeQueryInterruptPartitionInformation(0LL, i, (__int64)Target);
      if ( InterruptPartitionInformation < 0 )
      {
        goto LABEL_12;
      }
      *(_QWORD *)&GroupContext[16 * i + 16] = Target[0];
      GroupContext[16 * i + 9] = RtlNumberOfSetBitsUlongPtr_0(Target[0]);
    }
    *a2 = GroupContext;
  }
  if ( InterruptPartitionInformation < 0 && GroupContext )
  {
LABEL_12:
    ExFreePoolWithTag(GroupContext, 0);
  }
  return (unsigned int)InterruptPartitionInformation;
}
