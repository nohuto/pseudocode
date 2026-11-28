/*
 * XREFs of ??$_LowerBoundNonEmpty@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEBAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x180137664
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180134F90 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801371CC (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_LowerBoundNonEmpty<wchar_t const *>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // r10
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax

  v2 = (_QWORD *)*a1;
  v4 = a1;
  do
  {
    v5 = v2[3];
    v6 = *a2;
    v7 = (v2[4] - v5) >> 1;
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(v6 + 2 * v8) );
    if ( (v8 | (unsigned __int64)v7) > 0x7FFFFFFF )
      __int2c();
    v9 = 2LL;
    if ( v6 )
      v9 = *a2;
    v10 = 2LL;
    if ( v5 )
      v10 = v2[3];
    if ( CompareStringOrdinal((LPCWCH)v10, v7, (LPCWCH)v9, v8, 1) == 1 )
    {
      v11 = 2LL;
    }
    else
    {
      v4 = v2;
      v11 = 1LL;
    }
    v2 = (_QWORD *)v2[v11];
  }
  while ( v2 != (_QWORD *)&utl::_TreeSentinel );
  return v4;
}
