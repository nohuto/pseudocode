/*
 * XREFs of SHGetUserSid @ 0x1800D6D48
 * Callers:
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1801DA7FC (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x180295324 (-TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z.c)
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z @ 0x180520BB4 (-DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18052FFA4 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     _anonymous_namespace_::GetEffectiveUserSid @ 0x1805470F0 (_anonymous_namespace_--GetEffectiveUserSid.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x1805493FC (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 *     _anonymous_namespace_::EnsureUserSid @ 0x1805D73C4 (_anonymous_namespace_--EnsureUserSid.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1805DE6DC (TryToResetToRecommendedApp.c)
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z @ 0x1805E182C (-MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800D6DC0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSid(__int64 a1, LPWSTR *a2)
{
  signed int Error; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, a2, 0LL, &hMem);
  if ( Error >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
      Error = ResultFromKnownLastError();
    LocalFree(v6);
  }
  return (unsigned int)Error;
}
