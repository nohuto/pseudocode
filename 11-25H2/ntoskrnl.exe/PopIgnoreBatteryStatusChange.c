/*
 * XREFs of PopIgnoreBatteryStatusChange
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeCancelTimer
 *     KeWaitForSingleObject
 */

char PopIgnoreBatteryStatusChange()
{
  __int32 v0; // eax

  v0 = _InterlockedExchange(&dword_140F0C5E0, 0);
  if ( v0 )
  {
    LOBYTE(v0) = KeCancelTimer(&stru_140F0C5E8);
    if ( !(_BYTE)v0 )
    {
      LOBYTE(v0) = KeWaitForSingleObject(&stru_140F0C668, Executive, 0, 0, 0LL);
    }
  }
  byte_140F0C6A0 = 1;
  return v0;
}
