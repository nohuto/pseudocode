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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  unsigned int *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  const size_t **v9; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v9, (const size_t *)"PointerCursorOperation", 0LL);
  anonymous_namespace_::HandlePointerCursorSideOp(v1, v0);
  v5 = (unsigned int *)_InterlockedExchange64(*(volatile __int64 **)(W32GetUserSessionState(v3, v2) + 37504), 0LL);
  if ( v5 )
  {
    anonymous_namespace_::RenderCursor(v5, v4);
    v8 = (unsigned __int64)v5 - *(_QWORD *)(W32GetUserSessionState(v7, v6) + 37504) - 8;
    _InterlockedCompareExchange64(
      (volatile signed __int64 *)(*(_QWORD *)(W32GetUserSessionState(
                                                v8,
                                                (v8 * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64)
                                            + 37504)
                                + 8 * (v8 / 0xC)
                                + 48),
      (signed __int64)v5,
      0LL);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v9, v4);
}
