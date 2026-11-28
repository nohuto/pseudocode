/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x18010F20C
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x18010E23C (-HRESULTFromLastErrorError@@YAJXZ.c)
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
