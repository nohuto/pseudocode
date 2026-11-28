/*
 * XREFs of IsUserTokenAssignedAccessConfigured @ 0x180018548
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x1800181B4 (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 * Callees:
 *     GetSidStringFromToken @ 0x180019328 (GetSidStringFromToken.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetAssignedAccessTypeForUser_0 @ 0x18001E480 (GetAssignedAccessTypeForUser_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsUserTokenAssignedAccessConfigured(void *a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int SidStringFromToken; // eax
  __int64 v6; // rdx
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  if ( !a1 )
  {
    v3 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (unsigned int)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x80004003LL,
      (int)hMem[0]);
    return v3;
  }
  memset(hMem, 0, 24);
  SidStringFromToken = GetSidStringFromToken(a1, (LPWSTR *)hMem);
  v3 = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v6 = 190LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken,
      (int)hMem[0]);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(hMem);
    return v3;
  }
  SidStringFromToken = GetAssignedAccessTypeForUser_0((unsigned __int16 *)hMem[0]);
  v3 = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v6 = 192LL;
    goto LABEL_8;
  }
  *a2 = 0;
  if ( hMem[0] )
    LocalFree(hMem[0]);
  return 0LL;
}
