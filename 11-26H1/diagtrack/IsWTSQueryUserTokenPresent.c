/*
 * XREFs of IsWTSQueryUserTokenPresent @ 0x1802006A4
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18018C738 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180197304 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1802034DA (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSQueryUserTokenPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180485F90 == 1 )
    return 1;
  if ( dword_180485F90 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180485F90 = 2 - (v1 != 0);
  return result;
}
