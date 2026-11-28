/*
 * XREFs of _vsnwprintf @ 0x1801FFA10
 * Callers:
 *     StringVPrintfWorkerW @ 0x180087710 (StringVPrintfWorkerW.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x180143A20 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ @ 0x1801536A4 (-StringCchPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WZZ.c)
 *     ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x180299780 (-StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z.c)
 *     SiLogMessage @ 0x18035F0EC (SiLogMessage.c)
 *     RtlStringCbPrintfW @ 0x18035F184 (RtlStringCbPrintfW.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1801FE454 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x1801FF7DE (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, Args);
  if ( result < 0 )
    return -1;
  return result;
}
