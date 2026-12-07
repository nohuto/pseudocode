/*
 * XREFs of SHGetUserSid
 * Callers:
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 *     ?MigrateBeforeDefaultAssociationsOnCreate@HashRotationV2@AppDefaults@@YAJPEBG@Z
 *     ?SHIsAccountGuest@@YAHPEBG@Z
 *     ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z
 *     _anonymous_namespace_::EnsureUserSid
 *     _anonymous_namespace_::GetEffectiveUserSid
 *     QueryUserAssocAndVerifyHash
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2)
{
  int Error; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, (DWORD)a2, 0, &hMem);
  if ( Error >= 0 )
  {
    v5 = a2;
    v6 = hMem;
    if ( !ConvertSidToStringSidW(*(PSID *)hMem, v5) )
    {
      Error = ResultFromKnownLastError();
    }
    LocalFree(v6);
  }
  return (unsigned int)Error;
}
