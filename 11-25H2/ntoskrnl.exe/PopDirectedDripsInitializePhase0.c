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
  qword_140F0EFE0 = 0LL;
  stru_140F0EF58.Header.SignalState = 0;
  dword_140F0F020 = 0;
  qword_140F0F178 = -1LL;
  unk_140F0EFE8 = 0;
  dword_140F0EFEC = 0;
  stru_140F0EF58.Header.WaitListHead.Blink = &stru_140F0EF58.Header.WaitListHead;
  stru_140F0EF58.Header.WaitListHead.Flink = &stru_140F0EF58.Header.WaitListHead;
  LOWORD(stru_140F0EF58.Header.Lock) = 1;
  stru_140F0EF58.Header.Size = 6;
  dword_140F0EF78[0] = -1946157056;
  byte_140F0EFF0 = 0;
  PopInitializeWorkItem(
    (__int64)&unk_140F0EFF8,
    (__int64)PopDirectedDripsNotifyResiliencyCompletionWorker,
    (__int64)&PopDirectedDripsState);
  PopDirectedDripsInitializeDisengageTimer((__int64)&unk_140F0F028, 2, PopDirectedDripsWaitWakeTimeoutSeconds);
  PopDirectedDripsInitializeDisengageTimer((__int64)&unk_140F0F0C8, 3, PopDirectedDripsSurprisePowerOnTimeoutSeconds);
  qword_140F0F180 = 0LL;
  dword_140F0F188 = 0;
  PopDirectedDripsDiagInitialize(0);
  PopDirectedDripsUmInitialize();
}
