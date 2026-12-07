/*
 * XREFs of ?OnPointerCursorOperation@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 *     _anonymous_namespace_::RenderCursor
 */

void OnPointerCursorOperation(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rdx
  unsigned int *v3; // rdi
  __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  const size_t **v6; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v6, (const size_t *)"PointerCursorOperation", 0LL);
  anonymous_namespace_::HandlePointerCursorSideOp(v0);
  v3 = (unsigned int *)_InterlockedExchange64(*(volatile __int64 **)(W32GetUserSessionState(v1) + 37504), 0LL);
  if ( v3 )
  {
    anonymous_namespace_::RenderCursor(v3);
    v5 = (unsigned __int64)v3 - *(_QWORD *)(W32GetUserSessionState(v4) + 37504) - 8;
    _InterlockedCompareExchange64(
      (volatile signed __int64 *)(*(_QWORD *)(W32GetUserSessionState(v5) + 37504) + 8 * (v5 / 0xC) + 48),
      (signed __int64)v3,
      0LL);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v6, v2);
}
