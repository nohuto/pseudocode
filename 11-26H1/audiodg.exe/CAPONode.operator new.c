/*
 * XREFs of ??2CAPONode@@SAPEAX_K@Z
 * Callers:
 *     ?CopyAPOList@CProcessingData@@AEAAXAEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEBV23@@Z
 *     _lambda_043be2237d662bae6d0d65b9d6014db1_::operator()
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

PVOID __fastcall CAPONode::operator new(void *a1)
{
  void *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  void *v5; // rdi
  NTSTATUS v6; // eax
  int v8; // [rsp+40h] [rbp-28h]
  PVOID Block; // [rsp+70h] [rbp+8h] BYREF

  Block = a1;
  v1 = (void *)AERTGetDLLRTHeap();
  v5 = v1;
  if ( g_bSkipRTHeap )
  {
    return operator new[](448LL);
  }
  Block = 0LL;
  if ( v1 )
  {
    v6 = RtlAllocateMemoryBlockLookaside(v1, 0x1C0u, &Block);
    if ( v6 == STATUS_INSUFFICIENT_RESOURCES )
    {
      AERTAddMemoryToHeap(v5, 0x100000LL);
      LOBYTE(v6) = RtlAllocateMemoryBlockLookaside(v5, 0x1C0u, &Block);
    }
  }
  else
  {
    LOBYTE(v6) = -102;
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v3, v2, v4, 6, (char)v5, 192, 0, 0, v8, 0, v6);
  }
  return Block;
}
