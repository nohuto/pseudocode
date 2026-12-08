/*
 * XREFs of IsUserTokenAssignedAccessConfigured
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     GetAssignedAccessTypeForUser_0
 *     GetSidStringFromToken
 */

__int64 __fastcall IsUserTokenAssignedAccessConfigured(void *a1, _DWORD *a2)
{
  unsigned int v3; // ebx
  int SidStringFromToken; // eax
  __int64 v6; // rdx
  HSTRING_HEADER hMem; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0;
  if ( !a1 )
  {
    v3 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      188LL,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x80004003LL);
    return v3;
  }
  memset(&hMem, 0, sizeof(hMem));
  SidStringFromToken = GetSidStringFromToken(a1, (LPWSTR *)&hMem);
  v3 = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v6 = 190LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shellcommondesktopbase\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)SidStringFromToken);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&hMem);
    return v3;
  }
  v9 = 0;
  SidStringFromToken = GetAssignedAccessTypeForUser_0(
                         (unsigned __int16 *)hMem.Reserved.Reserved1,
                         0,
                         (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v9);
  v3 = SidStringFromToken;
  if ( SidStringFromToken < 0 )
  {
    v6 = 192LL;
    goto LABEL_8;
  }
  *a2 = (unsigned int)(v9 - 1) <= 2;
  if ( hMem.Reserved.Reserved1 )
  {
    LocalFree(hMem.Reserved.Reserved1);
  }
  return 0LL;
}
