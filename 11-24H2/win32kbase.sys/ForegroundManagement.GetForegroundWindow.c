/*
 * XREFs of ?GetForegroundWindow@ForegroundManagement@@YAPEAUHWND__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

__int64 __fastcall ForegroundManagement::GetForegroundWindow(ForegroundManagement *this, __int64 a2)
{
  __int64 v2; // rdi
  unsigned __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi

  v2 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 20040);
  v3 = (unsigned __int64 *)(v2 + 16);
  RIMLockShared((PULONG_PTR)(v2 + 16));
  v4 = *(_QWORD *)(v2 + 32);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 72);
  }
  CPushLock::ReleaseLock(v3);
  return v5;
}
