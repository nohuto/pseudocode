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

  v0 = _InterlockedExchange(&dword_140F0C5C0, 0);
  if ( v0 )
  {
    LOBYTE(v0) = KeCancelTimer(&stru_140F0C5C8);
    if ( !(_BYTE)v0 )
    {
      LOBYTE(v0) = KeWaitForSingleObject(&stru_140F0C648, Executive, 0, 0, 0LL);
    }
  }
  byte_140F0C680 = 1;
  return v0;
}
