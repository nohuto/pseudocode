/*
 * XREFs of TtmCleanupCurrentSession
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     PoUnregisterPowerSettingCallback
 *     PsGetSessionIdEx
 *     TtmiLogCleanupCurrentSessionStart
 *     TtmiLogCleanupCurrentSessionStop
 *     TtmpAcquireSessionLock
 *     TtmpCleanupPowerRequestsTrackingFromCurrentSession
 *     TtmpDereferenceSessionMaybeLast
 */

void TtmCleanupCurrentSession()
{
  int SessionId; // edi
  __int64 v1; // rbx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  TtmiLogCleanupCurrentSessionStart();
  SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  TtmpAcquireSessionLock();
  v1 = TtmpSession;
  if ( !TtmpSession || *(_DWORD *)TtmpSession == SessionId )
  {
    TtmpCleanupPowerRequestsTrackingFromCurrentSession(TtmpSession);
    ObfDereferenceObject(*(PVOID *)(v1 + 32));
    v2 = *(void **)(v1 + 24);
    *(_QWORD *)(v1 + 32) = 0LL;
    ObCloseHandle(v2, 0);
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_DWORD *)(v1 + 4) |= 4u;
    TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)v1);
    TtmpSession = 0LL;
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
    v3 = *(void **)(v1 + 248);
    if ( v3 )
    {
      PoUnregisterPowerSettingCallback(v3);
      *(_QWORD *)(v1 + 248) = 0LL;
      TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)v1);
    }
    v4 = *(void **)(v1 + 256);
    if ( v4 )
    {
      PoUnregisterPowerSettingCallback(v4);
      *(_QWORD *)(v1 + 256) = 0LL;
      TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)v1);
    }
  }
  else
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  TtmiLogCleanupCurrentSessionStop();
}
