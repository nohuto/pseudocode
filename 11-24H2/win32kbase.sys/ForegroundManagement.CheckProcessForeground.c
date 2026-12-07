/*
 * XREFs of ?CheckProcessForeground@ForegroundManagement@@YA_NK@Z
 * Callers:
 *     NtUserConfigureActivationObject
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

bool __fastcall ForegroundManagement::CheckProcessForeground(ForegroundManagement *this, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v4; // rdi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // edi

  v3 = (int)this;
  v4 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 20040);
  v5 = (unsigned __int64 *)(v4 + 16);
  RIMLockShared((PULONG_PTR)(v4 + 16));
  v6 = *(_QWORD *)(v4 + 32);
  if ( v6 )
  {
    v7 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v6 + 24)) & 0xFFFFFFFC;
  }
  else
  {
    v7 = 0;
  }
  CPushLock::ReleaseLock(v5);
  return v3 == v7;
}
