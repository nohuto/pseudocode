/*
 * XREFs of PspSetProcessPriorityByClass
 * Callers:
 *     PspApplyJobLimitsToProcess
 *     PspSetProcessForegroundBackgroundRequest
 *     PsSetProcessPriorityByClass
 * Callees:
 *     KeSetPriorityAndQuantumProcess
 *     PspComputeQuantumAndPriority
 *     PspEnqueueProcessQosChangeNotification
 */

void __fastcall PspSetProcessPriorityByClass(__int64 a1, int a2)
{
  unsigned int v3; // eax
  char v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  v4 = 0;
  v6 = 0;
  v3 = PspComputeQuantumAndPriority(a1, a2, &v4, &v6, &v5);
  KeSetPriorityAndQuantumProcess(a1, v3, v4, v6, v5);
  PspEnqueueProcessQosChangeNotification(a1);
}
