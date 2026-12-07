/*
 * XREFs of InitializeEnumerationContext
 * Callers:
 *     CpcHighestNotifyWorker
 *     GetPerfDomain
 *     InitializeEnergyEstimationForEfficiencyClass
 *     ProcLibTraceControlCallback
 *     RetrieveEfficiencyClassInformation
 * Callees:
 *     <none>
 */

void __fastcall InitializeEnumerationContext(__int64 a1, int a2, __int64 a3)
{
  *(_QWORD *)a3 = a1;
  *(_QWORD *)(a3 + 8) = a1;
  *(_DWORD *)(a3 + 24) = a2;
  *(_QWORD *)(a3 + 16) = 0LL;
}
