/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x18010E52C
 * Callers:
 *     ResourceStringFindAndSizeEx @ 0x1800D2BE4 (ResourceStringFindAndSizeEx.c)
 *     GetModuleResourceData @ 0x180380B6C (GetModuleResourceData.c)
 * Callees:
 *     ?GetLastErrorError@@YAKXZ @ 0x18010F4FC (-GetLastErrorError@@YAKXZ.c)
 */

unsigned int HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  else
    return GetLastErrorError();
}
