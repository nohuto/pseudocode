/*
 * XREFs of ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 * Callers:
 *     ??2CAPONode@@SAPEAX_K@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTZoneAllocate@@YAPEAX_KPEAX@Z
 *     ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ?IncreaseProcessWorkingSet@@YAJ_K@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

void __fastcall AERTAddMemoryToHeap(PVOID MemoryBlockLookaside, __int64 a2)
{
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // si
  int v9; // [rsp+40h] [rbp-28h]

  v4 = RtlExtendMemoryBlockLookaside(MemoryBlockLookaside, a2);
  v8 = v4;
  if ( v4 == STATUS_WORKING_SET_QUOTA && (int)IncreaseProcessWorkingSet(a2) >= 0 )
  {
    v8 = RtlExtendMemoryBlockLookaside(MemoryBlockLookaside, a2);
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v6, v5, v7, 5, (char)MemoryBlockLookaside, a2, 0, 0, v9, 0, v8);
  }
}
