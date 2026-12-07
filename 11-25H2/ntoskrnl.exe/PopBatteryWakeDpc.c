/*
 * XREFs of PopBatteryWakeDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KeSetEvent
 *     PopBatteryQueueWork
 */

void PopBatteryWakeDpc()
{
  unsigned int v0; // edi

  byte_140F0C6A0 = 0;
  v0 = 1;
  if ( PopBatteryInitiateIgnoreStatusDuringBoot )
  {
    PopBatteryInitiateIgnoreStatusDuringBoot = 0;
    v0 = 17;
  }
  KeSetEvent(&stru_140F0C668, 0, 0);
  _InterlockedExchange(&dword_140F0C5E0, 0);
  PopBatteryQueueWork(v0);
  ExQueueWorkItem(&stru_140F0C680, DelayedWorkQueue);
}
