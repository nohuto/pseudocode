/*
 * XREFs of PopPdcIdleResiliencyCallback
 * Callers:
 *     PdcPoResiliencyClient
 * Callees:
 *     PopAccumulateNonActivatedCpuTime
 *     PopAcquirePolicyLock
 *     PopCheckResiliencyScenarios
 *     PopSetPowerSettingValue
 *     PpmQueryTime
 */

void __fastcall __noreturn PopPdcIdleResiliencyCallback(__int64 a1, unsigned __int8 a2)
{
  int v2; // edi
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  PopAcquirePolicyLock();
  PopPdcIdleResiliency = v2;
  v3 = v2;
  PopSetPowerSettingValue(&GUID_PDC_IDLE_RESILIENCY_ENGAGED, -1, 0, 4u, &v3);
  PopSetPowerSettingValue(&GUID_PDC_IDLE_RESILIENCY_ENGAGED, -1, 1, 4u, &v3);
  PopCheckResiliencyScenarios();
  PopAccumulateNonActivatedCpuTime(v2, &qword_140E27DE0, &qword_140E27DE8);
  PpmQueryTime();
}
