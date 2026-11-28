/*
 * XREFs of ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ @ 0x180014BE0
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x1800136C0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180014D48 (__local_stdio_printf_options.c)
 */

unsigned __int16 *wil::details::LogStringPrintf(
        wchar_t *Buffer,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int64 v7; // rax
  size_t v8; // rbp
  unsigned __int64 *v9; // rax
  int v10; // eax
  __int64 v11; // rax
  const unsigned __int16 *ArgList; // [rsp+98h] [rbp+20h] BYREF

  ArgList = a4;
  v7 = a2 - Buffer;
  if ( v7 )
  {
    if ( v7 > 0x7FFFFFFF )
    {
      *Buffer = 0;
    }
    else
    {
      v8 = v7 - 1;
      v9 = _local_stdio_printf_options();
      v10 = __stdio_common_vswprintf(*v9 | 1, Buffer, v8, a3, 0LL, (va_list)&ArgList);
      if ( v10 < 0 || v10 > v8 || v10 == v8 )
        Buffer[v8] = 0;
    }
  }
  if ( a2 == Buffer )
    return Buffer;
  v11 = -1LL;
  while ( Buffer[++v11] != 0 )
    ;
  return &Buffer[v11];
}
