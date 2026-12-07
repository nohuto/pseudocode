/*
 * XREFs of NtfsInitializeTelemetry
 * Callers:
 *     DriverEntry
 * Callees:
 *     memset
 *     TlgRegisterAggregateProvider
 */

__int64 NtfsInitializeTelemetry()
{
  ULONGLONG UnbiasedInterruptTime; // rax

  memset(&TelemetryGlobalData, 0, 0x118uLL);
  qword_1400994C8 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  qword_1400994E0 = SharedUserData.TickCountQuad;
  qword_1400994D0 = KeQueryUnbiasedInterruptTime();
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  stru_1400995A0.Owner = 0LL;
  stru_1400995A0.Contention = 0;
  qword_1400994D8 = UnbiasedInterruptTime;
  stru_1400995A0.Count = 1;
  qword_1400994F0 = 9000000000LL;
  qword_1400994F8 = 36000000000LL;
  qword_140099500 = 36000000000LL;
  KeInitializeEvent(&stru_1400995A0.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_140099520 = 288000000000LL;
  xmmword_140099508 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  return TlgRegisterAggregateProvider((char *)&dword_1400961B8);
}
