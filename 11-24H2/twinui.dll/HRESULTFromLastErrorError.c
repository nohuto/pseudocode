/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ
 * Callers:
 *     GetModuleResourceData
 *     ResourceStringFindAndSizeEx
 * Callees:
 *     ?GetLastErrorError@@YAKXZ
 */

DWORD HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
  {
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  }
  else
  {
    return GetLastErrorError();
  }
}
