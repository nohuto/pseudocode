/*
 * XREFs of RtlpIsCustomLocale
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlGetNeutralFallback
 *     RtlGetParentLocaleName
 *     RtlIsValidLocaleName
 *     RtlLocaleNameToLcid
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     __security_check_cookie
 *     NtQueryValueKey
 *     RtlpGetCustomCultureRegKey
 *     wcslen
 */

bool __fastcall RtlpIsCustomLocale(wchar_t *String)
{
  void *CustomCultureRegKey; // rdi
  size_t v3; // rax
  ULONG v5; // [rsp+50h] [rbp+0h] BYREF

  *(_DWORD *)((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL) = 0;
  CustomCultureRegKey = (void *)RtlpGetCustomCultureRegKey();
  if ( !CustomCultureRegKey || !*String )
  {
    return 0;
  }
  *(_DWORD *)(((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL) + 0xC) = 0;
  *(_QWORD *)(((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = String;
  v3 = 2 * wcslen(String);
  if ( v3 >= 0xFFFE )
  {
    LOWORD(v3) = -4;
  }
  *(_WORD *)(((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v3;
  *(_WORD *)(((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL) + 0xA) = v3 + 2;
  return NtQueryValueKey(
           CustomCultureRegKey,
           (PCUNICODE_STRING)(((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL) + 8),
           KeyValuePartialInformation,
           (PVOID)(((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL) + 32),
           0x78u,
           (PULONG)((unsigned __int64)&v5 & 0xFFFFFFFFFFFFFFE0uLL)) >= 0;
}
