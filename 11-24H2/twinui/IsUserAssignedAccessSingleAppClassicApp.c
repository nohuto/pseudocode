/*
 * XREFs of IsUserAssignedAccessSingleAppClassicApp @ 0x180018E38
 * Callers:
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180018C64 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 * Callees:
 *     GetSidStringFromToken @ 0x180019328 (GetSidStringFromToken.c)
 *     GetAssignedAccessTypeForUser_0 @ 0x18001E480 (GetAssignedAccessTypeForUser_0.c)
 */

__int64 __fastcall IsUserAssignedAccessSingleAppClassicApp(void *a1)
{
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(hMem, 0, 24);
  if ( (int)GetSidStringFromToken(a1, (LPWSTR *)hMem) >= 0 )
  {
    GetAssignedAccessTypeForUser_0((unsigned __int16 *)hMem[0]);
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return 0LL;
  }
  else
  {
    if ( hMem[0] )
      LocalFree(hMem[0]);
    return 0LL;
  }
}
