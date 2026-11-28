/*
 * XREFs of GetCurrentPackagePath @ 0x180157E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __stdcall GetCurrentPackagePath(UINT32 *pathLength, PWSTR path)
{
  return GetCurrentPackagePath2(0, (int *)pathLength, (const char *)path);
}
