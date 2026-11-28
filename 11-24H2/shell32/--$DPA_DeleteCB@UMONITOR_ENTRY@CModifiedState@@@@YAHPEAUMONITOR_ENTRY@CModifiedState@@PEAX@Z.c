/*
 * XREFs of ??$DPA_DeleteCB@UMONITOR_ENTRY@CModifiedState@@@@YAHPEAUMONITOR_ENTRY@CModifiedState@@PEAX@Z @ 0x1804FA970
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CModifiedState::MONITOR_ENTRY>(void *p, void *pData)
{
  operator delete(p, (const struct std::nothrow_t *)0x110);
  return 1LL;
}
