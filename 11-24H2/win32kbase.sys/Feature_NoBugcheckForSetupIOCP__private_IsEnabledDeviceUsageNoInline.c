/*
 * XREFs of Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?RegisterInputDispatcherObjects@IOCPDispatcher@@UEAAJPEAXIPEAUInputDispatcherObject@@@Z
 *     ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAJPEAX@Z
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAJPEAXP6AX0@Z0@Z
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     NtMITDispatchCompletion
 *     UserKSTInitialize
 * Callees:
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledFallback
 */

__int64 Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_NoBugcheckForSetupIOCP__private_featureState & 0x10) != 0 )
  {
    return Feature_NoBugcheckForSetupIOCP__private_featureState & 1;
  }
  else
  {
    return Feature_NoBugcheckForSetupIOCP__private_IsEnabledFallback(
             (unsigned int)Feature_NoBugcheckForSetupIOCP__private_featureState,
             3);
  }
}
