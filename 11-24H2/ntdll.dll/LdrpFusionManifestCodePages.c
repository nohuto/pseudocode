/*
 * XREFs of LdrpFusionManifestCodePages
 * Callers:
 *     LdrpInitializeNlsInfo
 * Callees:
 *     __security_check_cookie
 *     MayBeLocaleName
 *     RtlpGetProcessCodepagesForLocale
 *     RtlQueryActivationContextApplicationSettings
 *     wcscmp
 */

bool __fastcall LdrpFusionManifestCodePages(_DWORD *a1, _DWORD *a2)
{
  bool v4; // zf
  ULONG *v6; // r9
  ULONG *v7; // r9
  wchar_t String1[16]; // [rsp+40h] [rbp-38h] BYREF

  *a1 = 0;
  *a2 = 0;
  if ( RtlQueryActivationContextApplicationSettings(
         0,
         0LL,
         L"http://schemas.microsoft.com/SMI/2019/WindowsSettings",
         L"activeCodePage",
         String1,
         0xFuLL,
         0LL) < 0 )
  {
    goto LABEL_2;
  }
  if ( !wcscmp(String1, L"UTF-8") )
  {
LABEL_8:
    *a1 = 65001;
    *a2 = 65001;
LABEL_2:
    v4 = *a1 == 0;
    return !v4;
  }
  if ( wcscmp(String1, L"Legacy") )
  {
    if ( !MayBeLocaleName(String1) || (int)RtlpGetProcessCodepagesForLocale((__int64)String1, a1, a2, v7) >= 0 )
    {
      goto LABEL_2;
    }
    goto LABEL_8;
  }
  RtlpGetProcessCodepagesForLocale(0LL, a1, a2, v6);
  if ( *a1 == 65001 || (v4 = *a1 == 0, !*a1) )
  {
    *a1 = 1252;
    *a2 = 437;
    goto LABEL_2;
  }
  return !v4;
}
