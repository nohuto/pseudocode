/*
 * XREFs of ?EnumeratePenSessions@CServiceModule@@MEAAHPEAPEAU_WTS_SESSION_INFOW@@PEAK@Z @ 0x18001E280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CServiceModule::EnumeratePenSessions(
        CServiceModule *this,
        struct _WTS_SESSION_INFOW **a2,
        unsigned int *pCount)
{
  *a2 = 0LL;
  *pCount = 0;
  return WTSEnumerateSessionsW(0LL, 0, 1u, a2, pCount);
}
