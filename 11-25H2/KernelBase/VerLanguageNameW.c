/*
 * XREFs of VerLanguageNameW @ 0x180091410
 * Callers:
 *     VerLanguageNameA @ 0x180134130 (VerLanguageNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180040690 (NlsValidateLocale.c)
 *     StringCchCopyNW @ 0x180091390 (StringCchCopyNW.c)
 *     GetConstructedLocaleName @ 0x1800915C8 (GetConstructedLocaleName.c)
 *     GetStringTableEntry @ 0x180091970 (GetStringTableEntry.c)
 *     GetFallbackDisplayName @ 0x1800BAA60 (GetFallbackDisplayName.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall VerLanguageNameW(DWORD wLang, LPWSTR szLang, DWORD cchLang)
{
  size_t v3; // rdi
  wchar_t *v5; // rbx
  unsigned int StringTableEntry; // eax
  unsigned int v7; // r10d
  DWORD v8; // r10d
  LCID *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int16 *FallbackDisplayName; // rax
  ULONG LastErrorValue; // eax
  LCID v15[4]; // [rsp+20h] [rbp-D8h] BYREF
  wchar_t pszSrc[80]; // [rsp+30h] [rbp-C8h] BYREF

  v3 = cchLang;
  v15[0] = wLang;
  v5 = pszSrc;
  if ( !cchLang || !szLang )
    return 0;
  pszSrc[0] = 0;
  if ( wLang == 4096 || (StringTableEntry = GetStringTableEntry(wLang, pszSrc, 80LL, 0LL)) == 0 )
  {
    v10 = NlsValidateLocale(v15, 0);
    if ( !v10
      || ((v10[19] & 0x10000) == 0
        ? (FallbackDisplayName = (unsigned __int16 *)GetFallbackDisplayName(v10, v11, v12),
           v5 = FallbackDisplayName + 1,
           StringTableEntry = *FallbackDisplayName)
        : (StringTableEntry = GetConstructedLocaleName(pszSrc)),
          !StringTableEntry) )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      if ( LastErrorValue == 1814 || LastErrorValue == 15105 )
        SetLastError_0(0);
      v5 = pszSrc;
      StringTableEntry = GetStringTableEntry(0LL, pszSrc, 80LL, 0LL);
    }
  }
  v7 = v3 - 1;
  if ( StringTableEntry < (unsigned int)v3 )
    v7 = StringTableEntry;
  if ( v7 && StringCchCopyNW(szLang, v3, v5, v7) >= 0 )
    return v8;
  else
    return 0;
}
