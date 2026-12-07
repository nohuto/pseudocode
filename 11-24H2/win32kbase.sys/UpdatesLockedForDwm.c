/*
 * XREFs of UpdatesLockedForDwm
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatesLockedForDwm(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // edi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v4 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 58052) )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 58040);
    return PsGetCurrentProcess(v8, v7, v9, v10) != v6;
  }
  return v4;
}
