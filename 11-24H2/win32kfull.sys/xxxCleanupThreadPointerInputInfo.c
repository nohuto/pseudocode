/*
 * XREFs of xxxCleanupThreadPointerInputInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxCleanupThreadPointerData@@YAXPEAUtagTHREADINFO@@@Z
 */

void __fastcall xxxCleanupThreadPointerInputInfo(struct tagTHREADINFO *a1)
{
  __int64 v2; // rcx

  if ( a1 == *(struct tagTHREADINFO **)(W32GetUserSessionState(a1) + 20000) )
  {
    *(_QWORD *)(W32GetUserSessionState(v2) + 20000) = 0LL;
  }
  xxxCleanupThreadPointerData(a1);
}
