/*
 * XREFs of ?AERTUnlockZoneHeap@@YAJPEAX@Z
 * Callers:
 *     ?Stop@?$CCrossProcessControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJXZ
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 __fastcall AERTUnlockZoneHeap(void *a1, __int64 a2, __int64 a3)
{
  char v3; // di
  NTSTATUS v4; // ebx
  int v6; // [rsp+40h] [rbp-28h]

  v3 = (char)a1;
  if ( a1 )
  {
    v4 = RtlUnlockMemoryZone(a1);
  }
  else
  {
    v4 = 0;
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer((__int64)a1, a2, a3, 9, v3, 0, 0, 0, v6, 0, v4);
  }
  return v4 | 0x10000000u;
}
