/*
 * XREFs of ?IsPenaltyBoxEmpty@VIDMM_GLOBAL@@QEAA_NW4VIDMM_PENALTY_BOX_BAND@@@Z
 * Callers:
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     VidMmWorkerThreadProc
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

bool __fastcall VIDMM_GLOBAL::IsPenaltyBoxEmpty(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d
  bool v6; // bl

  v1 = a1 + 44552;
  if ( a1 != -44552 && *(struct _KTHREAD **)(a1 + 44560) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[88])(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v1, 0) )
  {
    if ( bTracingEnabled )
    {
      v5 = *(_DWORD *)(v1 + 24);
      if ( v5 != -1 && (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v3, &EventBlockThread, v4, v5);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v1, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  v6 = *(_QWORD *)(a1 + 44584) == a1 + 44584;
  _InterlockedDecrement((volatile signed __int32 *)(v1 + 16));
  ExReleasePushLockSharedEx((PULONG_PTR)v1, 0);
  KeLeaveCriticalRegion();
  return v6;
}
