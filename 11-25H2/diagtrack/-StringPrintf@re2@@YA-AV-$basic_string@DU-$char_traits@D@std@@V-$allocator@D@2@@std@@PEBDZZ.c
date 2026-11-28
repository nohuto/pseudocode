/*
 * XREFs of ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1801A29D0
 * Callers:
 *     re2::AppendCCChar @ 0x1801C1FE0 (re2--AppendCCChar.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2430 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029240 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __local_stdio_printf_options @ 0x18019A004 (__local_stdio_printf_options.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@Z @ 0x18019F6D0 (--$_Reallocate_grow_by@V_lambda_65e615be2a453ca0576c979606f46740_@@PEBD_K@-$basic_string@DU-$cha.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *re2::StringPrintf(_QWORD *Src, char *Format, ...)
{
  unsigned __int64 *v4; // r15
  int v5; // ebp
  int v6; // ebx
  size_t v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx
  char *v11; // rbx
  int v13; // edi
  char *v14; // rbp
  const struct std::nothrow_t *v15; // rdx
  const struct std::nothrow_t *v16; // rdx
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
  if ( v6 < 0 || (v7 = v6, (unsigned __int64)v6 >= 0x400) )
  {
    while ( 1 )
    {
      v13 = 2 * v5;
      if ( v6 >= 0 )
        v13 = v6 + 1;
      v14 = (char *)operator new[](v13);
      v6 = __stdio_common_vsprintf(*v4 | 1, v14, v13, Format, 0LL, va);
      if ( v6 < 0 )
        v6 = -1;
      if ( v6 >= 0 && v6 < v13 )
        break;
      operator delete(v14, v15);
      v5 = v13;
    }
    std::string::append(Src, v14, v6);
    operator delete(v14, v16);
    return Src;
  }
  else
  {
    v8 = Src[2];
    v9 = Src[3];
    if ( v6 > v9 - v8 )
    {
      std::string::_Reallocate_grow_by<_lambda_65e615be2a453ca0576c979606f46740_,char const *,unsigned __int64>(
        Src,
        v6,
        0LL,
        Buffer,
        v6);
      return Src;
    }
    else
    {
      Src[2] = v8 + v6;
      v10 = Src;
      if ( v9 > 0xF )
        v10 = (_QWORD *)*Src;
      v11 = (char *)v10 + v8;
      memmove_0((char *)v10 + v8, Buffer, v7);
      v11[v7] = 0;
      return Src;
    }
  }
}
