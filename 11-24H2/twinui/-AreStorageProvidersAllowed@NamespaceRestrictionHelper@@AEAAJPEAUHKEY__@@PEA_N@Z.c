/*
 * XREFs of ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18028AC40
 * Callers:
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180294170 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     ?RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x1802BE318 (-RestrictionAppliesToStorageProvider@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB458 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18028ABC4 (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 */

LSTATUS __fastcall NamespaceRestrictionHelper::AreStorageProvidersAllowed(
        NamespaceRestrictionHelper *this,
        HKEY a2,
        bool *a3)
{
  int v5; // eax
  int v6; // edi
  LSTATUS result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  NamespaceRestrictionHelper *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  *a3 = 0;
  v5 = NamespaceRestrictionHelper::AreAllStorageLocationsAllowed(this, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42F,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( *a3 )
    return 0;
  LODWORD(v9) = 0;
  result = SHRegGetDWORD(a2, 0LL, (const WCHAR *)L"AllowedStorageLocations", (unsigned int *)&v9);
  if ( result >= 0 )
  {
    if ( ((unsigned __int8)v9 & 0x40) != 0 )
      *a3 = 1;
    return 0;
  }
  if ( result == -2147024894 )
    return 0;
  return result;
}
