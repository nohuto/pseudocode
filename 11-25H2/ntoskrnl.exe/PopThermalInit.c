/*
 * XREFs of PopThermalInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KiInitializeTimer2
 *     PopInitializeTimer
 *     PopInitializeWorkItem
 */

__int64 PopThermalInit()
{
  _BYTE *v0; // r8
  unsigned int i; // ecx
  unsigned int v2; // kr00_4
  __int64 result; // rax

  LOBYTE(word_140F0BF10) = 1;
  qword_140F0D428 = 0LL;
  PopThermalLock = 0LL;
  qword_140F0C028 = 0LL;
  PopThermalTelemetryLock = 0LL;
  qword_140F0BF08 = 0LL;
  PopSystemThermalInfo = 0LL;
  PopInitializeTimer(
    (unsigned __int64)&PopThermalTelemetryTimer,
    (__int64)PopThermalTelemetryCallback,
    0LL,
    (__int64)PopThermalTelemetryWorker,
    0LL);
  if ( PopThermalPollingMode )
  {
    PopThermalPollingWakesAllowed = 1;
  }
  v0 = PopThermalTrackingThresholds;
  for ( i = 0; i < 0x834; i += 100 )
  {
    v2 = i;
    *v0++ = v2 / 0x14;
  }
  word_140F0BE12 = 0;
  KiInitializeTimer2((unsigned __int64)&unk_140F0BE10, (__int64)PopThermalEventTransitionTimerCallback, 0LL, 0);
  dword_140F0BE0C = -1;
  byte_140F0BE08 = 1;
  result = PopInitializeWorkItem(
             (__int64)&PopThermalStateTransitionWorkItem,
             (__int64)PopThermalStateTransitionWorker,
             0LL);
  qword_140F0BEE8 = 0LL;
  PopThermalStateTransitionContext = 0LL;
  byte_140F0BEF0 = 1;
  return result;
}
