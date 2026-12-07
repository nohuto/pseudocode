/*
 * XREFs of ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 * Callers:
 *     RIMConfigureDeviceFeedback
 *     RIMConfigureTouchpadClickForceSensitivity
 *     RIMDeliverConfigRequest
 *     RIMGetMaxCountFeatureDetails
 *     RIMHidGetPreparsedData
 *     RIMLoadDeviceLegacyInfo
 *     RIMSetDeviceIdleTimeout
 * Callees:
 *     <none>
 */

RimTelemetryScopedIoctlObserver *__fastcall RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
        RimTelemetryScopedIoctlObserver *this,
        const char *a2,
        struct RIMDEV *const a3,
        int *a4,
        unsigned int a5)
{
  *(_QWORD *)this = -1LL;
  *((_DWORD *)this + 6) = a5;
  *((_QWORD *)this + 1) = a3;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 4) = a4;
  *(LARGE_INTEGER *)this = KeQueryPerformanceCounter(0LL);
  return this;
}
