/*
 * XREFs of InitSMSLookaside
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InitSMSLookaside()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rcx

  v0 = Win32AllocPagedLookasideList(136LL, 1634497365LL, 1836282709LL, 8LL);
  *(_QWORD *)(W32GetUserSessionState(v1) + 56672) = v0;
  return *(_QWORD *)(W32GetUserSessionState(v2) + 56672) == 0LL ? 0xC0000017 : 0;
}
