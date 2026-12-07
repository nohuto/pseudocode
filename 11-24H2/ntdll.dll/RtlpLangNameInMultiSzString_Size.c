/*
 * XREFs of RtlpLangNameInMultiSzString_Size
 * Callers:
 *     LdrpConvertLangFallbackListToMultiSz
 *     RtlGetThreadPreferredUILanguages
 *     RtlpMuiRegTryToAppendLanguageName
 * Callees:
 *     _wcsicmp
 *     Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline
 *     RtlStringCchLengthW
 *     wcsnlen
 */

char __fastcall RtlpLangNameInMultiSzString_Size(wchar_t *String1, wchar_t *String2, unsigned int a3)
{
  char v3; // bl
  unsigned __int64 v4; // rbp
  wchar_t *v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // rcx
  wchar_t *i; // rax
  __int64 v11; // rax
  size_t v12; // rax
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = a3;
  v6 = String1;
  v7 = 0LL;
  if ( String1 && String2 )
  {
    if ( (unsigned int)Feature_GetPreferredThreadLanguage_Watson_AccessViolation_BugFix__private_IsEnabledDeviceUsageNoInline() )
    {
      while ( v7 < v4 && v6 && *v6 && (int)RtlStringCchLengthW(v6, v4 - v7, &v13) >= 0 )
      {
        if ( !wcsicmp(v6, String2) )
        {
          return 1;
        }
        v12 = wcsnlen(v6, v4 - v7);
        v7 += v12 + 1;
        v6 += v12 + 1;
      }
    }
    else if ( v4 <= 0x7FFFFFFF )
    {
      v9 = v4;
      for ( i = v6; v9; --v9 )
      {
        if ( !*i )
        {
          break;
        }
        ++i;
      }
      if ( v9 )
      {
        while ( v7 < v4 && v6 && *v6 )
        {
          if ( !wcsicmp(v6, String2) )
          {
            return 1;
          }
          v11 = -1LL;
          do
          {
            ++v11;
          }
          while ( v6[v11] );
          v7 += v11 + 1;
          v6 += v11 + 1;
        }
      }
    }
  }
  return v3;
}
