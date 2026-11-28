/*
 * XREFs of ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x180086168
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEA_WPEA_WPEB_W1ZZ @ 0x180086114 (-LogStringPrintf@details@wil@@YAPEA_WPEA_WPEB_W1ZZ.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z @ 0x1801EBD90 (-PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x180087710 (StringVPrintfWorkerW.c)
 */

HRESULT __fastcall StringCchVPrintfW(wchar_t *a1, size_t a2, wchar_t *a3, va_list argList)
{
  HRESULT result; // eax

  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, (size_t *)a3, a3, argList);
  result = -2147024809;
  if ( a2 )
    *a1 = 0;
  return result;
}
