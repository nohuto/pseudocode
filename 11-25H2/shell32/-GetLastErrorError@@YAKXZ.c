/*
 * XREFs of ?GetLastErrorError@@YAKXZ @ 0x180229EFC
 * Callers:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x18021EE70 (-HRESULTFromLastErrorError@@YAJXZ.c)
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
