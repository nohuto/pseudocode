/*
 * XREFs of RtlStringCbPrintfW @ 0x1400BEB28
 * Callers:
 *     VerifyAccessToExclusion @ 0x1400BB008 (VerifyAccessToExclusion.c)
 *     IsReusableAssignment @ 0x1400BE2B8 (IsReusableAssignment.c)
 *     EQoSOpenUserPolicyRootKey @ 0x14026253C (EQoSOpenUserPolicyRootKey.c)
 * Callees:
 *     RtlStringVPrintfWorkerW @ 0x1400BEB78 (RtlStringVPrintfWorkerW.c)
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return RtlStringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  result = -1073741811;
  if ( v3 )
    *pszDest = 0;
  return result;
}
