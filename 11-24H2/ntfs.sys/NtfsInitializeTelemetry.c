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
  qword_140099508 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  qword_140099520 = SharedUserData.TickCountQuad;
  qword_140099510 = KeQueryUnbiasedInterruptTime();
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  stru_1400995E0.Owner = 0LL;
  stru_1400995E0.Contention = 0;
  qword_140099518 = UnbiasedInterruptTime;
  stru_1400995E0.Count = 1;
  qword_140099530 = 9000000000LL;
  qword_140099538 = 36000000000LL;
  qword_140099540 = 36000000000LL;
  KeInitializeEvent(&stru_1400995E0.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_140099560 = 288000000000LL;
  xmmword_140099548 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  return TlgRegisterAggregateProvider((char *)&dword_1400961B8);
}
