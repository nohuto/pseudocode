/*
 * XREFs of ?IsEqualByLuid@CDesktopInputSink@@SA_NPEBU_LUID@@@Z
 * Callers:
 *     NtUserAddVisualIdentifier
 *     NtUserRemoveVisualIdentifier
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

bool __fastcall CDesktopInputSink::IsEqualByLuid(const struct _LUID *a1, __int64 a2)
{
  unsigned __int64 *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx

  v3 = *(unsigned __int64 **)(W32GetUserSessionState(a1, a2) + 20304);
  RIMLockShared(v3);
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 20304) + 24LL);
  CPushLock::ReleaseLock(v3);
  return v6 == *a1;
}
