/*
 * XREFs of ?_HeadInsertNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N0@Z @ 0x180137964
 * Callers:
 *     ?_EmplaceImpl@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_TreeIt@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@_N@2@PEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@0@Z @ 0x180137724 (-_EmplaceImpl@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@U-$pair@$.c)
 * Callees:
 *     ?_NodeRotate@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x180137C10 (-_NodeRotate@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator.c)
 *     ?_NodeRotateNonRoot@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x180137DA8 (-_NodeRotateNonRoot@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$al.c)
 */

__int64 __fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_HeadInsertNode(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int8 a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  __int64 v5; // rdx
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  _BOOL8 v8; // rdi

  *a4 = a2;
  a4[1] = &utl::_TreeSentinel;
  v4 = a2;
  a4[2] = &utl::_TreeSentinel;
  v5 = a3;
  result = a3 ^ 1LL;
  v4[a3 + 1] = a4;
  if ( (_QWORD *)a1[result + 1] == v4 )
  {
    v5 = a3 ^ 1LL;
    a1[v5 + 1] = a4;
  }
  while ( (*v4 & 1) == 0 )
  {
    v7 = *v4 & 0xFFFFFFFFFFFFFFFEuLL;
    v8 = *(_QWORD *)(v7 + 16) != (_QWORD)v4;
    if ( (**(_BYTE **)(v7 + 8 * v8 + 8) & 1) != 0 )
    {
      if ( (*(_BYTE *)v4[v8 + 1] & 1) == 0 )
      {
        LOBYTE(v5) = *(_QWORD *)(v7 + 16) == (_QWORD)v4;
        utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotateNonRoot(
          v4,
          v5,
          0LL,
          0LL);
      }
      LOBYTE(a4) = 1;
      LOBYTE(v5) = v8;
      return utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotate(
               v7,
               v5,
               0LL,
               a4);
    }
    **(_QWORD **)(v7 + 8) |= 1uLL;
    result = *(_QWORD *)(v7 + 16);
    *(_QWORD *)result |= 1uLL;
    v4 = (_QWORD *)(*(_QWORD *)v7 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( a1 == v4 )
      return result;
    *(_QWORD *)v7 = v4;
  }
  return result;
}
