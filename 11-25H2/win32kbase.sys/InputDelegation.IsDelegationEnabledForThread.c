/*
 * XREFs of ?IsDelegationEnabledForThread@InputDelegation@@YA_NPEBUtagTHREADINFO@@@Z
 * Callers:
 *     IsKeyboardDelegationEnabledForThread
 *     IsSpatialDelegationEnabledForThread
 * Callees:
 *     <none>
 */

bool __fastcall InputDelegation::IsDelegationEnabledForThread(PETHREAD *this, const struct tagTHREADINFO *a2)
{
  unsigned int ThreadProcessId; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  ThreadProcessId = (unsigned int)PsGetThreadProcessId(*this);
  return (ThreadProcessId & 0xFFFFFFFC) == **(_DWORD **)(W32GetUserSessionState(v4, v3, v5) + 20784);
}
