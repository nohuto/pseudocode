/*
 * XREFs of IsForegroundLocked
 * Callers:
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     xxxActiveWindowTracking
 * Callees:
 *     <none>
 */

__int64 __fastcall IsForegroundLocked(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx

  v2 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 20024) || *(_QWORD *)(W32GetUserSessionState(v1) + 20016) )
  {
    return 1;
  }
  return v2;
}
