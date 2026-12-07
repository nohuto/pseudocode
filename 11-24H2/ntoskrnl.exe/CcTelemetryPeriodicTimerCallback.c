/*
 * XREFs of CcTelemetryPeriodicTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CcForEachPartition
 *     CcHasGlobalTelemetryChanged
 *     CcPostVolumeTelemetry
 *     KeSetCoalescableTimer
 */

void CcTelemetryPeriodicTimerCallback()
{
  char HasGlobalTelemetryChanged; // di
  char v1; // r8

  if ( CcTelemetryGlobalData )
  {
    _InterlockedExchange(&dword_140F8F728, 0);
    if ( _InterlockedIncrement(&dword_140F8F720) == 1 && !_InterlockedCompareExchange(&dword_140F8F724, 1, 0) )
    {
      ++qword_140F8F610;
      qword_140F8F618 += (unsigned int)CcNumberOfMappedVacbs;
      HasGlobalTelemetryChanged = CcHasGlobalTelemetryChanged();
      CcForEachPartition((__int64)CcPartitionTelemetryCallback, 0LL, v1, v1);
      CcPostVolumeTelemetry();
      if ( byte_140F8F601 || !HasGlobalTelemetryChanged )
      {
        _InterlockedExchange(&dword_140F8F724, 0);
      }
      else
      {
        KeSetCoalescableTimer(&Timer, DueTime, 0, 0x3A98u, &stru_140F8F730);
      }
    }
    _InterlockedDecrement(&dword_140F8F720);
  }
}
