/*
 * XREFs of ?CheckProcessForeground@ForegroundManagement@@YA_NK@Z
 * Callers:
 *     NtUserConfigureActivationObject
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

bool __fastcall ForegroundManagement::CheckProcessForeground(ForegroundManagement *this, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdi
  unsigned __int64 *v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // edi

  v2 = (int)this;
  v3 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 20040);
  v4 = (unsigned __int64 *)(v3 + 16);
  RIMLockShared((PULONG_PTR)(v3 + 16));
  v5 = *(_QWORD *)(v3 + 32);
  if ( v5 )
  {
    v6 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v5 + 24)) & 0xFFFFFFFC;
  }
  else
  {
    v6 = 0;
  }
  CPushLock::ReleaseLock(v4);
  return v2 == v6;
}
