/*
 * XREFs of KiInitializeAntiStarvationPolicies
 * Callers:
 *     KeInitSystem
 * Callees:
 *     Feature_AntiStarvationReadyPeriodVariable__private_GetVariant
 *     Feature_AntiStarvationReadyPeriodVariable__private_IsEnabledDeviceUsageNoInline
 *     Feature_AntiStarvationScanPeriodVariable__private_GetVariant
 *     Feature_AntiStarvationScanPeriodVariable__private_IsEnabledDeviceUsageNoInline
 *     Feature_AntiStarvationThreadBoostCountVariable__private_GetVariant
 *     Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledDeviceUsageNoInline
 *     Feature_AntiStarvationThreadScanCountVariable__private_GetVariant
 *     Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledDeviceUsageNoInline
 */

__int64 KiInitializeAntiStarvationPolicies()
{
  int v0; // eax
  int v1; // eax
  __int64 result; // rax

  if ( (unsigned int)Feature_AntiStarvationScanPeriodVariable__private_IsEnabledDeviceUsageNoInline() )
  {
    v0 = Feature_AntiStarvationScanPeriodVariable__private_GetVariant() - 1;
    if ( v0 )
    {
      if ( v0 == 1 )
      {
        KiPriorityBoostScanLatencyTicks = (unsigned int)KiPriorityBoostScanLatencyTicks >> 2;
      }
    }
    else
    {
      KiPriorityBoostScanLatencyTicks = (unsigned int)KiPriorityBoostScanLatencyTicks >> 1;
    }
  }
  if ( (unsigned int)Feature_AntiStarvationReadyPeriodVariable__private_IsEnabledDeviceUsageNoInline() )
  {
    v1 = Feature_AntiStarvationReadyPeriodVariable__private_GetVariant() - 1;
    if ( v1 )
    {
      if ( v1 == 1 )
      {
        KiPriorityBoostReadyTimeTicks = (unsigned int)KiPriorityBoostReadyTimeTicks >> 2;
      }
    }
    else
    {
      KiPriorityBoostReadyTimeTicks = (unsigned int)KiPriorityBoostReadyTimeTicks >> 1;
    }
  }
  if ( (unsigned int)Feature_AntiStarvationThreadScanCountVariable__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)Feature_AntiStarvationThreadScanCountVariable__private_GetVariant() == 1 )
  {
    KiPriorityBoostMaximumThreadScanCount *= 2;
  }
  result = Feature_AntiStarvationThreadBoostCountVariable__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    result = Feature_AntiStarvationThreadBoostCountVariable__private_GetVariant();
    if ( (_DWORD)result == 1 )
    {
      result = (unsigned int)(2 * KiPriorityBoostMaximumThreadReadyCount);
      KiPriorityBoostMaximumThreadReadyCount *= 2;
    }
  }
  return result;
}
