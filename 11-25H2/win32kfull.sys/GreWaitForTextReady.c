/*
 * XREFs of GreWaitForTextReady
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 */

NTSTATUS __fastcall GreWaitForTextReady(__int64 a1, __int64 a2)
{
  return UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(a1, a2);
}
