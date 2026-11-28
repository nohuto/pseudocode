/*
 * XREFs of PciEtwLogWriteEx @ 0x1400214DC
 * Callers:
 *     ExpressBridgePcInterruptRoutine @ 0x140006E8C (ExpressBridgePcInterruptRoutine.c)
 *     PciEtwLogPnpStateChange @ 0x140021430 (PciEtwLogPnpStateChange.c)
 * Callees:
 *     RtlStringCbVPrintfW @ 0x140026030 (RtlStringCbVPrintfW.c)
 *     PciEtwLogWrite @ 0x140028140 (PciEtwLogWrite.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 PciEtwLogWriteEx(unsigned int a1, size_t a2, __int64 a3, const wchar_t *a4, ...)
{
  NTSTATUS v7; // eax
  wchar_t *v8; // r9
  wchar_t pszDest[1024]; // [rsp+30h] [rbp-838h] BYREF
  va_list va; // [rsp+890h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = RtlStringCbVPrintfW(pszDest, a2, a4, va);
  v8 = pszDest;
  if ( v7 < 0 )
    v8 = 0LL;
  return PciEtwLogWrite(a1, a2, a3, v8);
}
