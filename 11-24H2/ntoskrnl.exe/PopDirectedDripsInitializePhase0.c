/*
 * XREFs of PopDirectedDripsInitializePhase0
 * Callers:
 *     PopInitializeDirectedDrips
 * Callees:
 *     PopDirectedDripsDiagInitialize
 *     PopDirectedDripsInitializeDisengageTimer
 *     PopDirectedDripsUmInitialize
 *     PopInitializeWorkItem
 */

void PopDirectedDripsInitializePhase0()
{
  qword_140F0EF80 = 0LL;
  stru_140F0EEF8.Header.SignalState = 0;
  dword_140F0EFC0 = 0;
  qword_140F0F118 = -1LL;
  unk_140F0EF88 = 0;
  dword_140F0EF8C = 0;
  stru_140F0EEF8.Header.WaitListHead.Blink = &stru_140F0EEF8.Header.WaitListHead;
  stru_140F0EEF8.Header.WaitListHead.Flink = &stru_140F0EEF8.Header.WaitListHead;
  LOWORD(stru_140F0EEF8.Header.Lock) = 1;
  stru_140F0EEF8.Header.Size = 6;
  dword_140F0EF18[0] = -1946157056;
  byte_140F0EF90 = 0;
  PopInitializeWorkItem(
    (__int64)&unk_140F0EF98,
    (__int64)PopDirectedDripsNotifyResiliencyCompletionWorker,
    (__int64)&PopDirectedDripsState);
  PopDirectedDripsInitializeDisengageTimer((__int64)&unk_140F0EFC8, 2, PopDirectedDripsWaitWakeTimeoutSeconds);
  PopDirectedDripsInitializeDisengageTimer((__int64)&unk_140F0F068, 3, PopDirectedDripsSurprisePowerOnTimeoutSeconds);
  qword_140F0F120 = 0LL;
  dword_140F0F128 = 0;
  PopDirectedDripsDiagInitialize(0);
  PopDirectedDripsUmInitialize();
}
