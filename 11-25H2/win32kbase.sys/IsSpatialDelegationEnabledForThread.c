/*
 * XREFs of IsSpatialDelegationEnabledForThread
 * Callers:
 *     _anonymous_namespace_::InMouseRawInputMode
 * Callees:
 *     ?IsDelegationEnabledForThread@InputDelegation@@YA_NPEBUtagTHREADINFO@@@Z
 */

bool __fastcall IsSpatialDelegationEnabledForThread(PETHREAD *this, __int64 a2, __int64 a3)
{
  const struct tagTHREADINFO *v4; // rdx

  v4 = *(const struct tagTHREADINFO **)(W32GetUserSessionState(this, a2, a3) + 20784);
  return (*((_DWORD *)v4 + 2) & 2) != 0 && InputDelegation::IsDelegationEnabledForThread(this, v4);
}
