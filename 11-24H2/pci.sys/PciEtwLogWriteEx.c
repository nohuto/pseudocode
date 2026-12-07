/*
 * XREFs of PciEtwLogWriteEx
 * Callers:
 *     ExpressBridgePcInterruptRoutine
 *     PciEtwLogPnpStateChange
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogWrite
 *     RtlStringCbVPrintfW
 */

void PciEtwLogWriteEx(int a1, size_t a2, int *a3, const wchar_t *a4, ...)
{
  NTSTATUS v7; // eax
  wchar_t *v8; // r9
  wchar_t pszDest[1024]; // [rsp+30h] [rbp-838h] BYREF
  va_list va; // [rsp+890h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = RtlStringCbVPrintfW(pszDest, a2, a4, va);
  v8 = pszDest;
  if ( v7 < 0 )
  {
    v8 = 0LL;
  }
  PciEtwLogWrite(a1, a2, a3, v8);
}
