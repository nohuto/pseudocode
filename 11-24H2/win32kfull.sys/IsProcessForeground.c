/*
 * XREFs of IsProcessForeground
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IsProcessForeground(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 UserSessionState; // rax

  v1 = a1;
  v3 = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1) + 20080) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v2);
  LOBYTE(v3) = v1 == ((unsigned int)PsGetThreadProcessId(**(PETHREAD **)(UserSessionState + 20080)) & 0xFFFFFFFC);
  return v3;
}
