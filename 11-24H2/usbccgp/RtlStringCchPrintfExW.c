/*
 * XREFs of RtlStringCchPrintfExW @ 0x14000B618
 * Callers:
 *     PnpLocationInterfaceGetLocationStrings @ 0x14000B4F0 (PnpLocationInterfaceGetLocationStrings.c)
 * Callees:
 *     RtlStringExValidateDestW @ 0x14000B884 (RtlStringExValidateDestW.c)
 *     RtlStringVPrintfWorkerW @ 0x14000B910 (RtlStringVPrintfWorkerW.c)
 *     RtlStringExHandleFillBehindNullW @ 0x14000B9A0 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x140013048 (RtlStringExHandleOtherFlagsW.c)
 */

NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  int v9; // ebx
  size_t v10; // r8
  size_t v11; // rax
  size_t v12; // rsi
  wchar_t *v13; // r12
  const wchar_t *v15; // r9
  NTSTRSAFE_PWSTR ppszDestEnda; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchNewDestLength[2]; // [rsp+38h] [rbp-10h] BYREF
  va_list va; // [rsp+C0h] [rbp+78h] BYREF

  va_start(va, pszFormat);
  v9 = RtlStringExValidateDestW(pszDest, cchDest, (const size_t)ppszDestEnd, dwFlags);
  if ( v9 < 0 )
  {
    if ( cchDest )
      *pszDest = 0;
    return v9;
  }
  v15 = pszFormat;
  v13 = pszDest;
  ppszDestEnda = pszDest;
  v12 = cchDest;
  pcchNewDestLength[0] = cchDest;
  if ( (dwFlags & 0x100) != 0 && !pszFormat )
    v15 = &word_140018004;
  v9 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v9 = -1073741811;
    if ( cchDest )
      *pszDest = 0;
  }
  else if ( cchDest )
  {
    pcchNewDestLength[0] = 0LL;
    v9 = RtlStringVPrintfWorkerW(pszDest, cchDest, pcchNewDestLength, v15, va);
    v11 = pcchNewDestLength[0];
    v12 = cchDest - pcchNewDestLength[0];
    pcchNewDestLength[0] = cchDest - pcchNewDestLength[0];
    v13 = &pszDest[v11];
    ppszDestEnda = v13;
    if ( v9 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v12 > 1 )
        RtlStringExHandleFillBehindNullW(&pszDest[v11], 2 * v12, dwFlags);
      goto LABEL_10;
    }
  }
  else
  {
    if ( !*v15 )
    {
LABEL_10:
      if ( ppszDestEnd )
        *ppszDestEnd = v13;
      if ( pcchRemaining )
        *pcchRemaining = v12;
      return v9;
    }
    v9 = pszDest != 0LL ? -2147483643 : -1073741811;
  }
  if ( (dwFlags & 0x1C00) != 0 && cchDest )
  {
    RtlStringExHandleOtherFlagsW(pszDest, 2 * cchDest, v10, &ppszDestEnda, pcchNewDestLength, dwFlags);
    v13 = ppszDestEnda;
    v12 = pcchNewDestLength[0];
  }
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147483643 )
    goto LABEL_10;
  return v9;
}
