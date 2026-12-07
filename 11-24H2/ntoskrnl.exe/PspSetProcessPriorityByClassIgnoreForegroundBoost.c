/*
 * XREFs of PspSetProcessPriorityByClassIgnoreForegroundBoost
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     KeSetPriorityAndQuantumProcess
 *     PspEnqueueProcessQosChangeNotification
 */

void __fastcall PspSetProcessPriorityByClassIgnoreForegroundBoost(__int64 a1)
{
  KeSetPriorityAndQuantumProcess(a1, *(_DWORD *)&PspPriorityTable[2 * *(unsigned __int8 *)(a1 + 839)], 0, 0, 0);
  PspEnqueueProcessQosChangeNotification(a1);
}
