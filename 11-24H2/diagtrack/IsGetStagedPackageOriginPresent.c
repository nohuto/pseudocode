/*
 * XREFs of IsGetStagedPackageOriginPresent @ 0x18019CD94
 * Callers:
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x1802E9DA8 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18019F40A (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetStagedPackageOriginPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804732B4 == 1 )
    return 1;
  if ( dword_1804732B4 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804732B4 = 2 - (v1 != 0);
  return result;
}
