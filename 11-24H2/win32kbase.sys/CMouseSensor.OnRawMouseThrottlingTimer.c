/*
 * XREFs of ?OnRawMouseThrottlingTimer@CMouseSensor@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?RawMouseThrottlingTimerFired@Mouse@InputTraceLogging@@SAXXZ
 *     ApiSetEditionHandleRawInputThrottlingTimer
 */

__int64 __fastcall CMouseSensor::OnRawMouseThrottlingTimer(CMouseSensor *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  void **v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  void **v10; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v10, "OnRawMouseThrottlingTimer", 0LL);
  InputTraceLogging::Mouse::RawMouseThrottlingTimerFired();
  *((_BYTE *)this + 1344) = 0;
  ApiSetEditionHandleRawInputThrottlingTimer(v3, v2, v4, v5);
  v6 = v10;
  if ( v10 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v6[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v10, v8, v9);
  }
  return 0LL;
}
