/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x18022D4BC
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180221DC0 (-HRESULTFromLastErrorError@@YAJXZ.c)
 * Callees:
 *     <none>
 */

DWORD GetLastErrorError(void)
{
  DWORD result; // eax

  result = GetLastError();
  if ( !result )
    return 1;
  return result;
}
