/*
 * XREFs of PopPowerAggregatorAllocateLogEntry
 * Callers:
 *     PopPowerAggregatorInvokeStateMachine
 *     PopPowerAggregatorRecordIntent
 *     PopPowerAggregatorSetCurrentState
 * Callees:
 *     KeQueryInterruptTimePrecise
 *     memset_0
 */

__int64 __fastcall PopPowerAggregatorAllocateLogEntry(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(unsigned int *)(a1 + 712);
  *(_DWORD *)(a1 + 712) = ((_BYTE)v2 + 1) & 0x1F;
  v5 = 152 * v2 + a1;
  memset_0((void *)(152 * v2 + a1 + 724), 0, 0x94uLL);
  *(_DWORD *)(v5 + 720) = a2;
  *(_QWORD *)(v5 + 728) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  result = v5 + 720;
  *(_QWORD *)(v5 + 736) = *(_QWORD *)a1;
  return result;
}
