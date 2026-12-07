/*
 * XREFs of ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 * Callers:
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(
        NamespaceRestrictionHelper *this,
        HKEY a2,
        bool *a3)
{
  LSTATUS DWORD; // eax
  unsigned int v5; // ebx
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0;
  *a3 = 0;
  DWORD = SHRegGetDWORD(a2, 0LL, L"AllowedStorageLocations", &v7);
  v5 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1127LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      return v5;
    }
    if ( (v7 & 0x100) != 0 )
    {
      *a3 = 1;
    }
  }
  return 0LL;
}
