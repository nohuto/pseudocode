/*
 * XREFs of IpmiLibpHandleErrorInterrupt
 * Callers:
 *     IpmiLibpKcsHandleError
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 IpmiLibpHandleErrorInterrupt()
{
  int v1; // eax
  unsigned int v2; // ecx

  if ( (dword_140EFA2E0 & 1) == 0 )
  {
    return 3221225474LL;
  }
  if ( !qword_140EFA2F0 )
  {
    return 3221225485LL;
  }
  v1 = guard_dispatch_icall_no_overrides(qword_140EFA2F8);
  v2 = -1073741811;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return v2;
}
