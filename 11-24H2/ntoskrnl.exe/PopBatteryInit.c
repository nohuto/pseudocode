/*
 * XREFs of PopBatteryInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     <none>
 */

LIST_ENTRY *PopBatteryInit()
{
  _DWORD *v0; // rax
  __int64 v1; // rcx
  LIST_ENTRY *result; // rax

  qword_140F0C548 = (__int64)&qword_140F0C540;
  qword_140F0C540 = (__int64)&qword_140F0C540;
  dword_140F0C70C = -1;
  qword_140F0C558 = (__int64)&qword_140F0C550;
  qword_140F0C550 = (__int64)&qword_140F0C550;
  qword_140F0C7D0 = (__int64)&qword_140F0C7C8;
  qword_140F0C7C8 = (__int64)&qword_140F0C7C8;
  PopBatteryWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopBatteryWorker;
  v0 = &unk_140F0C688;
  xmmword_140F0C738 = 0LL;
  *(_QWORD *)&xmmword_140F0C768 = -1LL;
  xmmword_140F0C748 = 0LL;
  *((_QWORD *)&xmmword_140F0C768 + 1) = -1LL;
  *(_QWORD *)&xmmword_140F0C778 = -1LL;
  DWORD2(xmmword_140F0C778) = -1;
  PopWeakChargerNotificationBatteryMiniport = -1;
  PopWeakChargerNotificationUsbStack = -1;
  v1 = 4LL;
  qword_140F0C528 = 0LL;
  *(_QWORD *)&PopCB = 0LL;
  *(_QWORD *)&xmmword_140F0C738 = 0LL;
  qword_140F09508 = 0LL;
  PopWeakChargerLock = 0LL;
  xmmword_140F0C758 = 0LL;
  qword_140F0C71C = 0LL;
  byte_140F0C708 = 0;
  LOBYTE(xmmword_140F0C748) = 1;
  qword_140F0C728 = 0LL;
  dword_140F0C718 = 0;
  PopWeakChargerCompositeState = 0;
  PopBatteryWorkItem.Parameter = 0LL;
  PopBatteryWorkItem.List.Flink = 0LL;
  do
  {
    *v0 = 2;
    v0 += 8;
    --v1;
  }
  while ( v1 );
  *(_QWORD *)&stru_140F0C5C8.Header.Lock = 8LL;
  stru_140F0C648.Header.WaitListHead.Blink = &stru_140F0C648.Header.WaitListHead;
  stru_140F0C648.Header.WaitListHead.Flink = &stru_140F0C648.Header.WaitListHead;
  qword_140F0C620 = (__int64)PopBatteryWakeDpc;
  stru_140F0C5C8.Header.WaitListHead.Blink = &stru_140F0C5C8.Header.WaitListHead;
  stru_140F0C5C8.Header.WaitListHead.Flink = &stru_140F0C5C8.Header.WaitListHead;
  stru_140F0C660.WorkerRoutine = (void (__fastcall *)(void *))PopBootBatteryStatusWorker;
  LOWORD(stru_140F0C648.Header.Lock) = 1;
  stru_140F0C648.Header.Size = 6;
  stru_140F0C648.Header.SignalState = 0;
  qword_140F0C730 = 0LL;
  dword_140F0C608 = 275;
  qword_140F0C628 = 0LL;
  qword_140F0C640 = 0LL;
  qword_140F0C618 = 0LL;
  stru_140F0C5C8.DueTime.QuadPart = 0LL;
  stru_140F0C5C8.Period = 0;
  stru_140F0C5C8.Processor = 0;
  stru_140F0C660.Parameter = 0LL;
  stru_140F0C660.List.Flink = 0LL;
  byte_140F0C538 = 0;
  dword_140F0C5B8 = 0;
  *(_QWORD *)&stru_140F09260.Header.Lock = 8LL;
  PopEstimateSpoiledUntilTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
  qword_140F09238 = (__int64)PopRefreshEstimateAfterSpoilingDpc;
  result = &stru_140F09260.Header.WaitListHead;
  stru_140F09260.Header.WaitListHead.Blink = &stru_140F09260.Header.WaitListHead;
  stru_140F09260.Header.WaitListHead.Flink = &stru_140F09260.Header.WaitListHead;
  PopPostSpoilingRefresh = 275;
  qword_140F09240 = 0LL;
  qword_140F09258 = 0LL;
  qword_140F09230 = 0LL;
  stru_140F09260.DueTime.QuadPart = 0LL;
  stru_140F09260.Period = 0;
  stru_140F09260.Processor = 0;
  byte_140F0C680 = 1;
  PopBatteryInitiateIgnoreStatusDuringBoot = 1;
  return result;
}
