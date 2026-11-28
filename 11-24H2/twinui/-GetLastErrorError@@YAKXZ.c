/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x18010F4FC
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x18010E52C (-HRESULTFromLastErrorError@@YAJXZ.c)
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
