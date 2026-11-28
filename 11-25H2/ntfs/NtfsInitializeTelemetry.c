/*
 * XREFs of NtfsInitializeTelemetry @ 0x1402E8258
 * Callers:
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x1401314FC (TlgRegisterAggregateProvider.c)
 */

__int64 NtfsInitializeTelemetry()
{
  ULONGLONG UnbiasedInterruptTime; // rax

  memset(&TelemetryGlobalData, 0, 0x118uLL);
  qword_1400994C8 = MEMORY[0xFFFFF78000000014];
  qword_1400994E0 = MEMORY[0xFFFFF78000000320];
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
  return TlgRegisterAggregateProvider(&dword_1400961B8);
}
