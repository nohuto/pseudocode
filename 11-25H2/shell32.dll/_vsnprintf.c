/*
 * XREFs of _vsnprintf
 * Callers:
 *     ?logf@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXPEBDZZ
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 * Callees:
 *     __local_stdio_printf_options
 *     _o___stdio_common_vsprintf_0
 */

int __cdecl vsnprintf(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
