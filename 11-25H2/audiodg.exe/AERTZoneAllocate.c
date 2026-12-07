/*
 * XREFs of ?AERTZoneAllocate@@YAPEAX_KPEAX@Z
 * Callers:
 *     ?Initialize@?$CCrossProcessBaseServerEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJPEAUtWAVEFORMATEX@@IIIKI_J1W4__MIDL___MIDL_itf_audioengineendpointp_0000_0001_0001@@PEAUICrossProcessMemoryManager@@PEAUICrossProcessEventManager@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@@Z
 *     ?SetMapSize@CSparseIndexMapRT@@QEAAJI@Z
 * Callees:
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

PVOID __fastcall AERTZoneAllocate(SIZE_T BlockSize, PVOID MemoryBlockLookaside)
{
  char v4; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  SIZE_T v9; // rdx
  int v10; // [rsp+40h] [rbp-28h]
  PVOID Block; // [rsp+80h] [rbp+18h] BYREF

  Block = 0LL;
  v4 = RtlAllocateMemoryZone(MemoryBlockLookaside, BlockSize, &Block);
  if ( !Block )
  {
    v9 = 0x100000LL;
    if ( BlockSize > 0x100000 )
    {
      v9 = (BlockSize + 0x2000) & 0xFFFFFFFFFFFFE000uLL;
    }
    AERTAddMemoryToHeap(MemoryBlockLookaside, v9);
    v4 = RtlAllocateMemoryZone(MemoryBlockLookaside, BlockSize, &Block);
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v6, v5, v7, 6, (char)MemoryBlockLookaside, BlockSize, 0, 0, v10, 0, v4);
  }
  return Block;
}
