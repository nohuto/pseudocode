/*
 * XREFs of WheapAttemptPhysicalPageOfflineWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     WheapAttemptPhysicalPageOffline
 */

LONG __fastcall WheapAttemptPhysicalPageOfflineWorker(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = WheapAttemptPhysicalPageOffline(
                           *(LARGE_INTEGER *)a1,
                           *(_QWORD *)(a1 + 8),
                           0LL,
                           *(_BYTE *)(a1 + 16),
                           *(_BYTE *)(a1 + 17),
                           *(_BYTE *)(a1 + 18),
                           *(_BYTE *)(a1 + 19),
                           *(_WHEA_RECOVERY_CONTEXT **)(a1 + 48));
  return KeSetEvent((PRKEVENT)(a1 + 24), 0, 0);
}
