/*
 * XREFs of ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 * Callers:
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     IsAdaptiveQueueDetachExempted
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 * Callees:
 *     <none>
 */

char __fastcall IsDebuggerAttached(const struct tagPROCESSINFO *a1)
{
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rax

  v2 = 0;
  v3 = *(_QWORD *)a1;
  if ( v3 && PsGetProcessDebugPort(v3) )
  {
    v4 = (__int64)a1 + 300;
    if ( !a1 )
    {
      v4 = 4LL;
    }
    if ( !*(_DWORD *)v4 || (unsigned __int8)ExQueryFastCacheDevLicense() )
    {
      return 1;
    }
  }
  return v2;
}
