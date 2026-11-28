/*
 * XREFs of SHGetUserSidStringFallbackForImpersonation @ 0x18058AF10
 * Callers:
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1803ACFEC (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800B2570 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall SHGetUserSidStringFallbackForImpersonation(WCHAR *a1, char **a2)
{
  int Error; // ebx
  HLOCAL v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  LPWSTR StringSid; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  StringSid = a1;
  *a2 = 0LL;
  hMem = 0LL;
  Error = SHQueryToken<_TOKEN_USER>(a1, (DWORD)a2, 1, &hMem);
  if ( Error >= 0 )
  {
    StringSid = 0LL;
    v4 = hMem;
    if ( ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      Error = _AllocString<CTCoAllocPolicy>(v6, v5, StringSid, a2);
      LocalFree(StringSid);
    }
    LocalFree(v4);
  }
  return (unsigned int)Error;
}
