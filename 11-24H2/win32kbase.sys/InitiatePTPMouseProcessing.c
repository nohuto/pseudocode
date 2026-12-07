/*
 * XREFs of InitiatePTPMouseProcessing
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?OnPTPDeferredMouseInputTimer@CHidInput@@EEAAJXZ
 *     ?PostProcessInput@CHidInput@@EEAAJXZ
 * Callees:
 *     <none>
 */

LONG __fastcall InitiatePTPMouseProcessing(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  return KeSetEvent(*(PRKEVENT *)(UserSessionState + 17880), 1, 0);
}
