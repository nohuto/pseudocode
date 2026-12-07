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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v0 = Win32AllocPagedLookasideList(136LL, 1634497365LL, 1836282709LL, 8LL);
  *(_QWORD *)(W32GetUserSessionState(v2, v1) + 56672) = v0;
  return *(_QWORD *)(W32GetUserSessionState(v4, v3) + 56672) == 0LL ? 0xC0000017 : 0;
}
