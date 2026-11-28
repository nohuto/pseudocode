/*
 * XREFs of ?_NodeRotateNonRoot@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x180137DA8
 * Callers:
 *     ?_HeadInsertNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N0@Z @ 0x180137964 (-_HeadInsertNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 *     ?_HeadUnlinkNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x180306B2C (-_HeadUnlinkNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotateNonRoot(
        unsigned __int64 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // r9
  unsigned __int64 result; // rax

  v5 = *a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v6 = v5 | a4;
  v7 = a2 ^ 1LL;
  v8 = a1[v7 + 1];
  v9 = 8LL;
  v10 = *(_QWORD **)(v8 + 8LL * a2 + 8);
  *(_QWORD *)v8 = v6;
  if ( *(unsigned __int64 **)(v5 + 16) == a1 )
    v9 = 16LL;
  result = v8;
  *(_QWORD *)(v9 + v5) = v8;
  *a1 = v8 | a3;
  *v10 &= 1uLL;
  *v10 |= (unsigned __int64)a1;
  a1[v7 + 1] = (unsigned __int64)v10;
  *(_QWORD *)(v8 + 8LL * a2 + 8) = a1;
  return result;
}
