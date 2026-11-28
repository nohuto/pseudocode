/*
 * XREFs of ?clear@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@QEAAXXZ @ 0x180137300
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180134F90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18013597C (--1CTpArgumentSet@@UEAA@XZ.c)
 * Callees:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@QEAA@XZ @ 0x180137478 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@V12@@utl@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::clear(
        char *a1)
{
  char *v1; // rsi
  char *v3; // rax
  char *v4; // rbx

  v1 = (char *)*((_QWORD *)a1 + 2);
  if ( v1 == a1 )
    return;
  while ( 1 )
  {
    v3 = (char *)*((_QWORD *)v1 + 1);
    if ( v3 != (char *)&utl::_TreeSentinel )
      goto LABEL_4;
LABEL_3:
    v3 = (char *)*((_QWORD *)v1 + 2);
    if ( v3 == (char *)&utl::_TreeSentinel )
      break;
LABEL_4:
    v1 = v3;
  }
  while ( 1 )
  {
    v4 = v1;
    v1 = (char *)(*(_QWORD *)v1 & 0xFFFFFFFFFFFFFFFEuLL);
    utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>::~pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>(v4 + 24);
    operator delete(v4, (const struct std::nothrow_t *)&std::nothrow);
    if ( v1 == a1 )
      break;
    if ( *((_UNKNOWN **)v1 + 1) != &utl::_TreeSentinel )
    {
      *((_QWORD *)v1 + 1) = &utl::_TreeSentinel;
      goto LABEL_3;
    }
  }
  *(_QWORD *)a1 = a1;
  *((_QWORD *)a1 + 1) = a1;
  *((_QWORD *)a1 + 2) = a1;
  *((_QWORD *)a1 + 3) = 0LL;
}
