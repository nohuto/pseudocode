/*
 * XREFs of RtlpWow64SuspendLocalProcess
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpWow64SuspendLocalProcess(unsigned __int64 ThreadParameter, __int64 a2)
{
  if ( !g_LdrpWow64SuspendLocalProcess )
  {
    return 3221225485LL;
  }
  LOBYTE(a2) = ThreadParameter & 3;
  return g_LdrpWow64SuspendLocalProcess(ThreadParameter & 0xFFFFFFFFFFFFFFFCuLL, a2);
}
