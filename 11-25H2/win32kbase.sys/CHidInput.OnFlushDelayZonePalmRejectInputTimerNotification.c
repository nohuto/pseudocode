/*
 * XREFs of ?OnFlushDelayZonePalmRejectInputTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     ?PreProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ?Cleanup@ThreadLockedPerfRegion@InputTraceLogging@@AEAAXXZ
 *     ?FlushDelayZonePalmRejectInputTimerProc@DelayZonePalmRejection@@QEAAXXZ
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall CHidInput::OnFlushDelayZonePalmRejectInputTimerNotification(CHidInput *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  DelayZonePalmRejection *Instance; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  void **v7; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  void **v11; // [rsp+38h] [rbp+10h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
    &v11,
    "OnFlushDelayZonePalmRejectInputTimerNotification",
    0LL);
  Instance = DelayZonePalmRejection::GetInstance(v2, v1, v3);
  DelayZonePalmRejection::FlushDelayZonePalmRejectInputTimerProc(Instance, v5, v6);
  v7 = v11;
  if ( v11 )
  {
    *((_QWORD *)PtiCurrent() + 48) = v7[6];
    InputTraceLogging::ThreadLockedPerfRegion::Cleanup(&v11, v9, v10);
  }
  return 0LL;
}
