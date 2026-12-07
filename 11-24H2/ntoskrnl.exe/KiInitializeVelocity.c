/*
 * XREFs of KiInitializeVelocity
 * Callers:
 *     KeInitSystem
 * Callees:
 *     Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledDeviceUsageNoInline
 *     Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledDeviceUsageNoInline
 *     Feature_EffectivePriorityNotAlwaysRankBiased__private_GetVariant
 *     Feature_EffectivePriorityNotAlwaysRankBiased__private_IsEnabledDeviceUsageNoInline
 *     Feature_HaltOnAddress_Barrier__private_ReportDeviceUsage
 *     Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage
 *     Feature_IldeLatencyAwareStandbyStealing__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_AvoidSmtGroupings__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_SharedReadyQueueLock__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShortThreadQuantum__private_ReportDeviceUsage
 */

__int64 KiInitializeVelocity()
{
  __int64 result; // rax

  Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage();
  KiVelocityFlags |= 0x10000u;
  Feature_HaltOnAddress_Barrier__private_ReportDeviceUsage();
  KiVelocityFlags |= 0x20000u;
  Feature_ShortThreadQuantum__private_ReportDeviceUsage();
  KiVelocityFlags |= 0x40000u;
  if ( (unsigned int)Feature_Servicing_SharedReadyQueueLock__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x200000u;
  }
  if ( (unsigned int)Feature_Servicing_AvoidSmtGroupings__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x800000u;
  }
  if ( (unsigned int)Feature_IldeLatencyAwareStandbyStealing__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x1000000u;
  }
  if ( (unsigned int)Feature_EffectivePriorityNotAlwaysRankBiased__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x2000000u;
    KiVelocityEffectivePriorityNotAlwaysRankBiasedVariant = Feature_EffectivePriorityNotAlwaysRankBiased__private_GetVariant();
  }
  if ( (unsigned int)Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x4000000u;
  }
  result = Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    KiVelocityFlags |= 0x8000000u;
  }
  return result;
}
