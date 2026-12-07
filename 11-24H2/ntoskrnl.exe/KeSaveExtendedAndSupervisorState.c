/*
 * XREFs of KeSaveExtendedAndSupervisorState
 * Callers:
 *     PnprQuiesceProcessorDpc
 *     PopHandleNextState
 * Callees:
 *     KiSaveExtendedAndSupervisorState
 */

__int64 __fastcall KeSaveExtendedAndSupervisorState(ULONG_PTR a1, __int64 a2)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  return KiSaveExtendedAndSupervisorState(a1, a2, retaddr);
}
