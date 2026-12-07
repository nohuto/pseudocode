/*
 * XREFs of ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?GetInstance@DelayZonePalmRejection@@SAPEAV1@XZ
 *     ?PalmRejectTimerProc@DelayZonePalmRejection@@QEAAXXZ
 */

__int64 __fastcall CHidInput::OnDelayZonePalmRejectionTimerNotification(CHidInput *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  DelayZonePalmRejection *Instance; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  char v14; // [rsp+38h] [rbp+10h] BYREF
  void **v15; // [rsp+40h] [rbp+18h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
    &v15,
    "OnDelayZonePalmRejectionTimerNotification",
    0LL);
  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v14, v1, v2, v3);
  Instance = DelayZonePalmRejection::GetInstance(v5, v4, v6);
  DelayZonePalmRejection::PalmRejectTimerProc(Instance, v8, v9);
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v14, v10, v11, v12);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v15);
  return 0LL;
}
