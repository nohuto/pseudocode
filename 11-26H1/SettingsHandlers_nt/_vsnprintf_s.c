/*
 * XREFs of _vsnprintf_s @ 0x18000DC5C
 * Callers:
 *     ?WilStringVPrintfWorkerA@details@wil@@YAJPEAD_KPEA_KPEBD0@Z @ 0x18005ECE4 (-WilStringVPrintfWorkerA@details@wil@@YAJPEAD_KPEA_KPEBD0@Z.c)
 * Callees:
 *     _o___stdio_common_vsnprintf_s_0 @ 0x18000D936 (_o___stdio_common_vsnprintf_s_0.c)
 *     __local_stdio_printf_options @ 0x180116064 (__local_stdio_printf_options.c)
 */

int __cdecl vsnprintf_s(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        va_list ArgList)
{
  int result; // eax

  _local_stdio_printf_options();
  result = o___stdio_common_vsnprintf_s_0();
  if ( result < 0 )
    return -1;
  return result;
}
