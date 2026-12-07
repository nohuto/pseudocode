/*
 * XREFs of SHGetUserSid
 * Callers:
 *     ?_OnLockScreenChangedWnf@CLockScreenBackground@Personalization@SystemSettings@@AEAAXXZ
 *     ?_OnLockScreenChangedWnf@CLockScreenPreview@Personalization@SystemSettings@@AEAAXXZ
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
