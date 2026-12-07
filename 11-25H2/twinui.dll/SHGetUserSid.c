/*
 * XREFs of SHGetUserSid
 * Callers:
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUHKEY__@@@Z
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 *     ?DoesCurrentUserOwnLibrary@@YAHPEAUILibraryDescription@@@Z
 *     ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     _anonymous_namespace_::GetEffectiveUserSid
 *     _lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator()
 * Callees:
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall SHGetUserSid(void *a1, LPWSTR *a2, DWORD a3)
{
  int Error; // ebx
  LPWSTR *v5; // rdx
  HLOCAL v6; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  hMem = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, (__int64)a2, a3, &hMem);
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
