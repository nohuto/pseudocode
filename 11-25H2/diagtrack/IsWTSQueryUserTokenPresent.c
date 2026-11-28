/*
 * XREFs of IsWTSQueryUserTokenPresent @ 0x18019C01C
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x180143AF0 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801FB28C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18019F2AA (ApiSetQueryApiSetPresence_0.c)
 */

char IsWTSQueryUserTokenPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180471210 == 1 )
    return 1;
  if ( dword_180471210 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180471210 = 2 - (v1 != 0);
  return result;
}
