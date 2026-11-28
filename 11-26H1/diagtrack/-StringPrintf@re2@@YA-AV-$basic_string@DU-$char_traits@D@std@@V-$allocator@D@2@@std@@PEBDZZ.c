/*
 * XREFs of ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x180206760
 * Callers:
 *     re2::AppendCCChar @ 0x180225BD0 (re2--AppendCCChar.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x180225E90 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18011AD64 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __local_stdio_printf_options @ 0x1801FE454 (__local_stdio_printf_options.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *re2::StringPrintf(_QWORD *Src, char *Format, ...)
{
  unsigned __int64 *v4; // r15
  int v5; // edi
  int v6; // ebx
  char *v8; // rsi
  const struct std::nothrow_t *v9; // rdx
  const struct std::nothrow_t *v10; // rdx
  char Buffer[1024]; // [rsp+50h] [rbp-458h] BYREF
  va_list va; // [rsp+4C0h] [rbp+18h] BYREF

  va_start(va, Format);
  *(_OWORD *)Src = 0LL;
  Src[2] = 0LL;
  Src[3] = 15LL;
  *(_BYTE *)Src = 0;
  v4 = _local_stdio_printf_options();
  v5 = 1024;
  v6 = __stdio_common_vsprintf(*v4 | 1, Buffer, 0x400uLL, Format, 0LL, va);
  if ( v6 < 0 )
    v6 = -1;
  if ( v6 < 0 || (unsigned __int64)v6 >= 0x400 )
  {
    while ( 1 )
    {
      v5 *= 2;
      if ( v6 >= 0 )
        v5 = v6 + 1;
      v8 = (char *)operator new[](v5);
      v6 = __stdio_common_vsprintf(*v4 | 1, v8, v5, Format, 0LL, va);
      if ( v6 < 0 )
        v6 = -1;
      if ( v6 >= 0 && v6 < v5 )
        break;
      operator delete(v8, v9);
    }
    std::string::append(Src, v8, v6);
    operator delete(v8, v10);
    return Src;
  }
  else
  {
    std::string::append(Src, Buffer, v6);
    return Src;
  }
}
