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

  qword_140F0C568 = (__int64)&qword_140F0C560;
  qword_140F0C560 = (__int64)&qword_140F0C560;
  dword_140F0C72C = -1;
  qword_140F0C578 = (__int64)&qword_140F0C570;
  qword_140F0C570 = (__int64)&qword_140F0C570;
  qword_140F0C7F0 = (__int64)&qword_140F0C7E8;
  qword_140F0C7E8 = (__int64)&qword_140F0C7E8;
  PopBatteryWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopBatteryWorker;
  v0 = &unk_140F0C6A8;
  xmmword_140F0C758 = 0LL;
  *(_QWORD *)&xmmword_140F0C788 = -1LL;
  xmmword_140F0C768 = 0LL;
  *((_QWORD *)&xmmword_140F0C788 + 1) = -1LL;
  *(_QWORD *)&xmmword_140F0C798 = -1LL;
  DWORD2(xmmword_140F0C798) = -1;
  PopWeakChargerNotificationBatteryMiniport = -1;
  PopWeakChargerNotificationUsbStack = -1;
  v1 = 4LL;
  qword_140F0C548 = 0LL;
  *(_QWORD *)&PopCB = 0LL;
  *(_QWORD *)&xmmword_140F0C758 = 0LL;
  qword_140F09238 = 0LL;
  PopWeakChargerLock = 0LL;
  xmmword_140F0C778 = 0LL;
  qword_140F0C73C = 0LL;
  byte_140F0C728 = 0;
  LOBYTE(xmmword_140F0C768) = 1;
  qword_140F0C748 = 0LL;
  dword_140F0C738 = 0;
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
  *(_QWORD *)&stru_140F0C5E8.Header.Lock = 8LL;
  stru_140F0C668.Header.WaitListHead.Blink = &stru_140F0C668.Header.WaitListHead;
  stru_140F0C668.Header.WaitListHead.Flink = &stru_140F0C668.Header.WaitListHead;
  qword_140F0C640 = (__int64)PopBatteryWakeDpc;
  stru_140F0C5E8.Header.WaitListHead.Blink = &stru_140F0C5E8.Header.WaitListHead;
  stru_140F0C5E8.Header.WaitListHead.Flink = &stru_140F0C5E8.Header.WaitListHead;
  stru_140F0C680.WorkerRoutine = (void (__fastcall *)(void *))PopBootBatteryStatusWorker;
  LOWORD(stru_140F0C668.Header.Lock) = 1;
  stru_140F0C668.Header.Size = 6;
  stru_140F0C668.Header.SignalState = 0;
  qword_140F0C750 = 0LL;
  dword_140F0C628 = 275;
  qword_140F0C648 = 0LL;
  qword_140F0C660 = 0LL;
  qword_140F0C638 = 0LL;
  stru_140F0C5E8.DueTime.QuadPart = 0LL;
  stru_140F0C5E8.Period = 0;
  stru_140F0C5E8.Processor = 0;
  stru_140F0C680.Parameter = 0LL;
  stru_140F0C680.List.Flink = 0LL;
  byte_140F0C558 = 0;
  dword_140F0C5D8 = 0;
  *(_QWORD *)&stru_140F092E0.Header.Lock = 8LL;
  PopEstimateSpoiledUntilTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + 300000000LL;
  qword_140F092B8 = (__int64)PopRefreshEstimateAfterSpoilingDpc;
  result = &stru_140F092E0.Header.WaitListHead;
  stru_140F092E0.Header.WaitListHead.Blink = &stru_140F092E0.Header.WaitListHead;
  stru_140F092E0.Header.WaitListHead.Flink = &stru_140F092E0.Header.WaitListHead;
  PopPostSpoilingRefresh = 275;
  qword_140F092C0 = 0LL;
  qword_140F092D8 = 0LL;
  qword_140F092B0 = 0LL;
  stru_140F092E0.DueTime.QuadPart = 0LL;
  stru_140F092E0.Period = 0;
  stru_140F092E0.Processor = 0;
  byte_140F0C6A0 = 1;
  PopBatteryInitiateIgnoreStatusDuringBoot = 1;
  return result;
}
