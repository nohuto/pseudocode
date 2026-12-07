/*
 * XREFs of _vscprintf
 * Callers:
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ?Print@DwmDbg@@YAXQEBDZZ
 * Callees:
 *     __local_stdio_printf_options
 *     __stdio_common_vsprintf_0
 */

int __cdecl vscprintf(const char *const Format, va_list ArgList)
{
  unsigned __int64 *v4; // rax
  int result; // eax

  v4 = _local_stdio_printf_options();
  result = _stdio_common_vsprintf_0(*v4 | 2, 0LL, 0LL, Format, 0LL, ArgList);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
