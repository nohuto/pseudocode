/*
 * XREFs of CheckDiskSpace
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 CheckDiskSpace()
{
  unsigned int v0; // ebx
  __int64 v2; // [rsp+30h] [rbp-18h]

  v0 = 0;
  LODWORD(v2) = 0;
  if ( !(unsigned int)SHQueueUserWorkItem((__int64)CheckDiskSpaceThreadProc, 0LL, 0LL, 0LL, 0LL, 0LL, v2) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v0;
}
