/*
 * XREFs of FlsFree @ 0x1800FFEC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlsFree(DWORD dwFlsIndex)
{
  int v1; // eax

  v1 = RtlFlsFree(dwFlsIndex);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
