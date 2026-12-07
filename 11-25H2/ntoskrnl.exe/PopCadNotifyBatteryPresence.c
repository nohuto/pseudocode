/*
 * XREFs of PopCadNotifyBatteryPresence
 * Callers:
 *     PopBatteryAdd
 *     PopBatteryUpdateTestExempt
 * Callees:
 *     ExQueueWorkItem
 */

void PopCadNotifyBatteryPresence()
{
  signed __int32 v0; // eax
  signed __int32 v1; // ett

  _m_prefetchw(&PopCadLoadReason);
  v0 = PopCadLoadReason;
  do
  {
    v1 = v0;
    v0 = _InterlockedCompareExchange(&PopCadLoadReason, v0 | 1, v0);
  }
  while ( v1 != v0 );
  if ( !v0 )
  {
    ExQueueWorkItem(&PopCadTriggerDriverLoadWorkItem, DelayedWorkQueue);
  }
}
