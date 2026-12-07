/*
 * XREFs of ?AERTLockCurrentThread@@YAJXZ
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     ?IncreaseProcessWorkingSet@@YAJ_K@Z
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 AERTLockCurrentThread(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  NTSTATUS v2; // ebx
  __int64 v3; // r8
  int v5; // [rsp+40h] [rbp-28h]

  v2 = RtlLockCurrentThread();
  if ( v2 == STATUS_WORKING_SET_QUOTA && (int)IncreaseProcessWorkingSet(0x100000LL) >= 0 )
  {
    v2 = RtlLockCurrentThread();
  }
  if ( (byte_1400C4641 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v1, v0, v3, 12, 0, 0, 0, 0, v5, 0, v2);
  }
  return v2 | 0x10000000u;
}
