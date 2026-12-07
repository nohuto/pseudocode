/*
 * XREFs of ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ
 * Callees:
 *     ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall DoesKeyNameContain(HANDLE KeyHandle, __int64 a2)
{
  WCHAR *v4; // rbx
  bool v5; // di
  ULONG Length; // [rsp+30h] [rbp-28h] BYREF
  PVOID KeyInformation; // [rsp+38h] [rbp-20h] BYREF

  Length = 0;
  if ( NtQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
  {
    wil::make_unique_hlocal_nothrow<unsigned char [0]>((char **)&KeyInformation, Length + 2LL);
    v4 = (WCHAR *)KeyInformation;
    if ( KeyInformation && NtQueryKey(KeyHandle, KeyNameInformation, KeyInformation, Length, &Length) >= 0 )
    {
      v5 = FindStringOrdinal(0x400000u, v4 + 2, *(_DWORD *)v4 >> 1, *(LPCWSTR *)a2, *(_DWORD *)(a2 + 8), 1) != -1;
      LocalFree(v4);
      return v5;
    }
    if ( v4 )
    {
      LocalFree(v4);
    }
  }
  return 0;
}
