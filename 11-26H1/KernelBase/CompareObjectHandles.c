/*
 * XREFs of CompareObjectHandles @ 0x180107DA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CompareObjectHandles(HANDLE hFirstObjectHandle, HANDLE hSecondObjectHandle)
{
  int v2; // eax

  v2 = NtCompareObjects(hFirstObjectHandle, hSecondObjectHandle);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
