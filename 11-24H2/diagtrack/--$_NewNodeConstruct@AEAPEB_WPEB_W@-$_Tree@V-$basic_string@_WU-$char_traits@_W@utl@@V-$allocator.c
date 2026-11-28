/*
 * XREFs of ??$_NewNodeConstruct@AEAPEB_WPEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEAPEB_W$$QEAPEB_W@Z @ 0x1800F1FFC
 * Callers:
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA@XZ @ 0x1800F2284 (--0-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F22A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@QEAA@XZ @ 0x1800F2C88 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@V12@@utl@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019D7A8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char *__fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_NewNodeConstruct<wchar_t const * &,wchar_t const *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rbx
  char *v7; // rbp
  char v8; // si
  char v9; // al
  char *v10; // rdi

  v5 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = v5 + 24;
  if ( v5 )
  {
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v5 + 24);
    v8 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(v7, *a2);
    utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(v7 + 32);
    v9 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(v7 + 32, *a3);
    if ( v8 )
    {
      if ( v9 )
        return v6;
    }
  }
  v10 = v6;
  if ( v6 )
  {
    utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>::~pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>(v7);
    v10 = 0LL;
    operator delete(v6, (const struct std::nothrow_t *)&std::nothrow);
  }
  return v10;
}
