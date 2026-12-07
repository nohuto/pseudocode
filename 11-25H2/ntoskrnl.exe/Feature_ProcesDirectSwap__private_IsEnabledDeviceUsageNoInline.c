/*
 * XREFs of Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PspApplyJobChainLimitsToProcess
 *     PspAssignProcessToJob
 *     PspExecuteJobFreezeThawCallback
 *     PspInsertThread
 *     PspRemoveProcessFromJobChain
 *     PspSetProcessFreezeStateCallback
 *     PsSwapProcessWorkingSet
 * Callees:
 *     Feature_ProcesDirectSwap__private_IsEnabledFallback
 */

__int64 Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ProcesDirectSwap__private_featureState & 0x10) != 0 )
  {
    return Feature_ProcesDirectSwap__private_featureState & 1;
  }
  else
  {
    return Feature_ProcesDirectSwap__private_IsEnabledFallback(
             (unsigned int)Feature_ProcesDirectSwap__private_featureState,
             3LL);
  }
}
