/*
 * XREFs of GreWaitForTextReady
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 */

NTSTATUS __fastcall GreWaitForTextReady(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(a1, a2, a3, a4);
}
