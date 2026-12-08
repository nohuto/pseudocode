/*
 * XREFs of PsReferencePartitionByHandle
 * Callers:
 *     EtwpSetPartitionContext
 *     IopSetFileMemoryPartitionInformation
 *     MiAllocateVirtualMemoryCommon
 *     MiInitializeCreateSectionPacket
 *     MiInitializePartitionSpecialPurposeMemory
 *     MmAllocateUserStack
 *     NtAllocateVirtualMemory
 *     NtManagePartition
 *     PfpPartitionFindByHandle
 *     PfSetSuperfetchInformation
 *     PsCreatePartition
 *     PspSetJobMemoryPartition
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessConfigRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmProcessSystemStoreTrimRequest
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PsReferencePartitionByHandle(ULONG_PTR a1, __int64 a2, __int64 a3, ULONG Tag, _QWORD *a5)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  struct _LIST_ENTRY *Blink; // r8
  void *v10; // r8
  struct _LIST_ENTRY *v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v11 = 0LL;
  if ( a1 == -1LL )
  {
    Blink = KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Blink;
  }
  else if ( a1 == -2LL )
  {
    Blink = (struct _LIST_ENTRY *)PspSystemPartition;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(a1, a2, (__int64)PsPartitionType, a3, Tag, &v11, 0LL, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    Blink = v11;
  }
  if ( PsReferencePartitionSafe((__int64)Blink) )
  {
    *a5 = v10;
  }
  else
  {
    v5 = -1073740640;
  }
  if ( a1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    ObfDereferenceObjectWithTag(v10, Tag);
  }
  return v5;
}
