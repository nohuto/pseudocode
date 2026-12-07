/*
 * XREFs of CmFcpManagerDrainUsageNotifications
 * Callers:
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcpManagerDrainUsageNotificationsWorker
 *     CmFcpManagerRetryUsageNotificationsWorker
 *     CmFcpManagerSoftwareHiveReady
 * Callees:
 *     CmFcpManagerArmFeatureUsageRetryTimer
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcBufferManagerReferenceBuffers
 *     RtlpFcDrainDelayedUsageReportBuffer
 *     RtlUpdateSwapReference
 */

void __fastcall CmFcpManagerDrainUsageNotifications(__int64 a1, char a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // [rsp+60h] [rbp+8h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  char v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0;
  v4 = (_QWORD *)(a1 + 376);
  v5 = *v4 & 1LL;
  RtlUpdateSwapReference((__int64)v4, (v5 - 1) & 1);
  RtlpFcBufferManagerReferenceBuffers(a1 + 136, (__int64)&v9, &v8);
  v6 = v8;
  RtlpFcDrainDelayedUsageReportBuffer(
    *(_DWORD **)(a1 + 8 * v5 + 416),
    a2,
    *(unsigned int **)(v8 + 56),
    *(_QWORD *)(v8 + 64),
    &v7);
  RtlpFcBufferManagerDereferenceBuffers((volatile signed __int64 *)(a1 + 136), v6);
  if ( v7 )
  {
    CmFcpManagerArmFeatureUsageRetryTimer(a1);
  }
}
