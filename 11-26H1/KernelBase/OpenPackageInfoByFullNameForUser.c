/*
 * XREFs of OpenPackageInfoByFullNameForUser @ 0x180047140
 * Callers:
 *     OpenPackageInfoByFullName @ 0x180113900 (OpenPackageInfoByFullName.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000A414 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180046E2C (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 */

LONG __stdcall OpenPackageInfoByFullNameForUser(
        PSID userSid,
        PCWSTR packageFullName,
        const UINT32 reserved,
        PACKAGE_INFO_REFERENCE *packageInfoReference)
{
  int v5; // eax
  LONG v6; // ebx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  if ( !packageFullName || !packageInfoReference )
    return 87;
  P = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
         (ARI::DependencyMiniRepository *)userSid,
         (unsigned __int16 *)packageFullName,
         (unsigned __int16 *)&P,
         (unsigned __int16 **)packageInfoReference);
  v6 = v5;
  if ( v5 < 0 )
  {
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v5;
  }
  else
  {
    v6 = ReservedForLocalUse::OpenPackageInfoByFile(
           (ARI::DependencyMiniRepository **)&P,
           (ARI::ProcessPackageGraphEntry **)packageInfoReference);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  return v6;
}
