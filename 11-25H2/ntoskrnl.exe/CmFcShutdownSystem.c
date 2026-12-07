/*
 * XREFs of CmFcShutdownSystem
 * Callers:
 *     CmShutdownSystem0
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 * Callees:
 *     CmFcDebugUninitialize
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcpManagerPublishFeatureUsageData
 *     Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline
 *     TlgAggregateFlush
 */

void __fastcall CmFcShutdownSystem(int a1)
{
  if ( a1 == 1 )
  {
    CmFcManagerDrainAllFeatureUsageNotifications();
    if ( !PopShutdownCleanly )
    {
      CmFcpManagerPublishFeatureUsageData((__int64)CmFcSystemManager, 0);
    }
    TlgAggregateFlush((__int64)&dword_140E09FA0);
    if ( (unsigned int)Feature_CmFcCallback__private_IsEnabledDeviceUsageNoInline() )
    {
      CmFcDebugUninitialize();
    }
  }
}
