/*
 * XREFs of GetThreadErrorMode @ 0x18010A7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetThreadErrorMode()
{
  char ThreadErrorMode; // al
  char v1; // r8
  __int64 v2; // rcx
  DWORD result; // eax

  ThreadErrorMode = RtlGetThreadErrorMode();
  v1 = ThreadErrorMode;
  v2 = (ThreadErrorMode & 0x10) != 0;
  if ( (ThreadErrorMode & 0x20) != 0 )
    LODWORD(v2) = ((ThreadErrorMode & 0x10) != 0) + 2;
  result = v2 | 0x8000;
  if ( (v1 & 0x40) == 0 )
    return v2;
  return result;
}
