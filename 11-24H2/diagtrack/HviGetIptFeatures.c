/*
 * XREFs of HviGetIptFeatures @ 0x1802E9588
 * Callers:
 *     CheckIptCapability @ 0x1800EF068 (CheckIptCapability.c)
 * Callees:
 *     HviGetHypervisorVendorAndMaxFunction @ 0x18015386C (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x180181A54 (HviIsHypervisorMicrosoftCompatible.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

char HviGetIptFeatures()
{
  char result; // al
  _DWORD *v1; // r11

  result = HviIsHypervisorMicrosoftCompatible();
  if ( result )
    result = HviGetHypervisorVendorAndMaxFunction();
  *v1 = 0;
  v1[1] = 0;
  v1[2] = 0;
  v1[3] = 0;
  return result;
}
