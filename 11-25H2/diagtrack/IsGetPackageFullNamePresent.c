/*
 * XREFs of IsGetPackageFullNamePresent @ 0x18019CBE0
 * Callers:
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x18024A770 (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x1802E88E8 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18019F2AA (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetPackageFullNamePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804712B0 == 1 )
    return 1;
  if ( dword_1804712B0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804712B0 = 2 - (v1 != 0);
  return result;
}
