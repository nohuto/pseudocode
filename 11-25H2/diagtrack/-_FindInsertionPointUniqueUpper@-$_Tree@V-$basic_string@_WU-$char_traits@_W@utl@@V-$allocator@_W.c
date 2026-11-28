/*
 * XREFs of ?_FindInsertionPointUniqueUpper@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@AEAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@2@@Z @ 0x1801853C0
 * Callers:
 *     ?_EmplaceImpl@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@0@Z @ 0x1800F2098 (-_EmplaceImpl@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$.c)
 * Callees:
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1800F2740 (--$-RV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_.c)
 */

__int64 __fastcall utl::_Tree<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>,tlx::istring_less_ordinal,utl::allocator<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>,0>::_FindInsertionPointUniqueUpper(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v6; // rbx
  unsigned __int8 v8; // al

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v6 = (_QWORD *)*a1;
  *(_BYTE *)(a2 + 8) = 0;
  do
  {
    if ( tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
           (__int64)a1,
           a4) )
    {
      v8 = 0;
    }
    else
    {
      v8 = 1;
      *a3 = v6;
    }
    *(_BYTE *)(a2 + 8) = v8;
    *(_QWORD *)a2 = v6;
    v6 = (_QWORD *)v6[v8 + 1];
  }
  while ( v6 != (_QWORD *)&utl::_TreeSentinel );
  if ( *a3
    && tlx::istring_less_ordinal::operator()<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t,wchar_t,0>(
         (__int64)a1,
         *a3 + 24LL) )
  {
    *a3 = 0LL;
  }
  return a2;
}
