/*
 * XREFs of ?_NodeRotateNonRoot@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@AEAAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N00@Z @ 0x1802E8D8C
 * Callers:
 *     ?_HeadInsertNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@_N0@Z @ 0x1800F2468 (-_HeadInsertNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 *     ?_HeadUnlinkNode@?$_TreeNodeHeader@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@utl@@QEAAXPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@@Z @ 0x1802E8ADC (-_HeadUnlinkNode@-$_TreeNodeHeader@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@utl@@V-$alloc.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall utl::_TreeNodeHeader<utl::pair<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>> const,utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>>>::_NodeRotateNonRoot(
        unsigned __int64 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4)
{
  __int64 v5; // rbx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned __int64 *v9; // r11
  _QWORD *v10; // rdx
  unsigned __int64 *result; // rax

  v5 = a2;
  v6 = *a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v7 = a1[(a2 ^ 1LL) + 1];
  v8 = 8LL;
  v9 = (unsigned __int64 *)(v7 + 8LL * a2);
  v10 = (_QWORD *)v9[1];
  *(_QWORD *)v7 = v6 | a4;
  if ( *(unsigned __int64 **)(v6 + 16) == a1 )
    v8 = 16LL;
  result = (unsigned __int64 *)v7;
  *(_QWORD *)(v8 + v6) = v7;
  *a1 = v7 | a3;
  *v10 &= 1uLL;
  *v10 |= (unsigned __int64)a1;
  a1[(v5 ^ 1) + 1] = (unsigned __int64)v10;
  v9[1] = (unsigned __int64)a1;
  return result;
}
