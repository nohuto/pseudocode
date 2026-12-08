/*
 * XREFs of xxxCleanupThreadPointerInputInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxCleanupThreadPointerData@@YAXPEAUtagTHREADINFO@@@Z
 */

void __fastcall xxxCleanupThreadPointerInputInfo(struct tagTHREADINFO *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(a1, a2) + 20000) )
  {
    *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20000) = 0LL;
  }
  xxxCleanupThreadPointerData(a1, v3);
}
