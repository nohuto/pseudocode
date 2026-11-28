/*
 * XREFs of SetLocaleInfoW @ 0x18008EB70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180038030 (NlsValidateLocale.c)
 *     CheckGroupPolicyEnabled @ 0x18008EC60 (CheckGroupPolicyEnabled.c)
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 */

BOOL __stdcall SetLocaleInfoW(LCID Locale, LCTYPE LCType, LPCWSTR lpLCData)
{
  LCID *v4; // rdi
  __int64 v5; // rdx
  DWORD v7; // ecx
  LCID v8; // [rsp+40h] [rbp+8h] BYREF
  LCTYPE Buffer; // [rsp+48h] [rbp+10h] BYREF

  Buffer = LCType;
  v8 = Locale;
  v4 = NlsValidateLocale(&v8, 0LL);
  if ( !v4 || !lpLCData )
  {
    v7 = 87;
    goto LABEL_9;
  }
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventUserOverrides", 1LL) )
  {
    v7 = 1260;
LABEL_9:
    SetLastError_0(v7);
    return 0;
  }
  v5 = Buffer;
  Buffer &= ~0x40000000u;
  LODWORD(v5) = Buffer;
  if ( !(unsigned int)SetLocaleInfoHelper(v4, v5, lpLCData) )
    return 0;
  RtlPublishWnfStateData(WNF_NLS_LOCALE_INFO_CHANGED, 0LL, &Buffer, 4u, 0LL);
  RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
  return 1;
}
