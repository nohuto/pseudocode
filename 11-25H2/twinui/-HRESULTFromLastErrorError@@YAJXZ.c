/*
 * XREFs of ?HRESULTFromLastErrorError@@YAJXZ @ 0x18010E23C
 * Callers:
 *     ResourceStringFindAndSizeEx @ 0x1800D28B4 (ResourceStringFindAndSizeEx.c)
 *     GetModuleResourceData @ 0x18037FE4C (GetModuleResourceData.c)
 * Callees:
 *     ?GetLastErrorError@@YAKXZ @ 0x18010F20C (-GetLastErrorError@@YAKXZ.c)
 */

unsigned int HRESULTFromLastErrorError(void)
{
  if ( (int)GetLastErrorError() > 0 )
    return (unsigned __int16)GetLastErrorError() | 0x80070000;
  else
    return GetLastErrorError();
}
