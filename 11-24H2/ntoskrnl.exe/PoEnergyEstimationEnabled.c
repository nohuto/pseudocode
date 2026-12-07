/*
 * XREFs of PoEnergyEstimationEnabled
 * Callers:
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     ExpQuerySystemInformation
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtCreateJobObject
 *     PpmCheckReInit
 *     PpmEventTraceControlCallback
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspFoldProcessAccountingIntoJob
 *     PspQueryProcessAccountingInformationCallback
 *     PsQueryProcessEnergyValues
 * Callees:
 *     <none>
 */

char PoEnergyEstimationEnabled()
{
  return PopEnergyEstimationEnabled;
}
