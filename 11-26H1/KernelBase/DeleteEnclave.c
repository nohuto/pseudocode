/*
 * XREFs of DeleteEnclave @ 0x18018B0D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeleteEnclave(LPVOID lpAddress)
{
  int v1; // eax

  v1 = LdrDeleteEnclave(lpAddress);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
