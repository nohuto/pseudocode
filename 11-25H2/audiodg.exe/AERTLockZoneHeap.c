/*
 * XREFs of ?AERTLockZoneHeap@@YAJPEAX@Z
 * Callers:
 *     ?SetMapSize@CSparseIndexMapRT@@QEAAJI@Z
 *     ?Start@?$CCrossProcessControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAJXZ
 * Callees:
 *     ?IncreaseProcessWorkingSet@@YAJ_K@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 __fastcall AERTLockZoneHeap(PVOID MemoryZone, __int64 a2, __int64 a3)
{
  NTSTATUS v4; // ebx
  int v6; // [rsp+40h] [rbp-28h]

  if ( MemoryZone )
  {
    v4 = RtlLockMemoryZone(MemoryZone);
    if ( v4 == STATUS_WORKING_SET_QUOTA && (int)IncreaseProcessWorkingSet(0x100000LL) >= 0 )
    {
      v4 = RtlLockMemoryZone(MemoryZone);
    }
  }
  else
  {
    v4 = 0;
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer((__int64)MemoryZone, a2, a3, 8, (char)MemoryZone, 0, 0, 0, v6, 0, v4);
  }
  return v4 | 0x10000000u;
}
