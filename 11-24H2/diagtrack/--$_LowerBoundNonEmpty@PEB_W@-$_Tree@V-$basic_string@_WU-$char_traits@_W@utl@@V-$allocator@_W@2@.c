/*
 * XREFs of ??$_LowerBoundNonEmpty@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEBAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x1800F2530
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800F10E0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1800F1EC8 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ??$?0$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@$0A@@?$_CharSpan@$$CB_W@tlx@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802E8770 (--$-0$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@$0A@@-$_CharSpan@$$CB_.c)
 *     ??0?$_CharSpan@$$CB_W@tlx@@QEAA@PEB_W@Z @ 0x1802E88DC (--0-$_CharSpan@$$CB_W@tlx@@QEAA@PEB_W@Z.c)
 */

void **__fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_LowerBoundNonEmpty<wchar_t const *>(
        void **a1,
        _QWORD *a2)
{
  void **v2; // rbx
  void **v4; // rdi
  const WCHAR *v5; // r8
  const WCHAR *v6; // rcx
  __int64 v7; // rax
  LPCWCH lpString2; // [rsp+30h] [rbp-28h] BYREF
  int cchCount2[2]; // [rsp+38h] [rbp-20h]
  LPCWCH lpString1; // [rsp+40h] [rbp-18h] BYREF
  int cchCount1[4]; // [rsp+48h] [rbp-10h]

  v2 = (void **)*a1;
  v4 = a1;
  do
  {
    tlx::_CharSpan<wchar_t const>::_CharSpan<wchar_t const>(&lpString1, v2 + 3);
    tlx::_CharSpan<wchar_t const>::_CharSpan<wchar_t const>(&lpString2, *a2);
    if ( (*(_QWORD *)cchCount2 | *(_QWORD *)cchCount1) > 0x7FFFFFFFLL )
      __int2c();
    v5 = (const WCHAR *)2;
    v6 = (const WCHAR *)2;
    if ( lpString2 )
      v5 = lpString2;
    if ( lpString1 )
      v6 = lpString1;
    if ( CompareStringOrdinal(v6, cchCount1[0], v5, cchCount2[0], 1) == 1 )
    {
      v7 = 2LL;
    }
    else
    {
      v4 = v2;
      v7 = 1LL;
    }
    v2 = (void **)v2[v7];
  }
  while ( v2 != (void **)&utl::_TreeSentinel );
  return v4;
}
