/*
 * XREFs of ??$construct@U?$pair@$$CB_K_K@std@@AEB_KAEA_K@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@std@@@1@QEAU?$pair@$$CB_K_K@1@AEB_KAEA_K@Z @ 0x1802B87A0
 * Callers:
 *     ??$_Emplace@AEB_KAEA_K@?$_Tree@V?$_Tmap_traits@_K_KU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_K_K@std@@PEAX@std@@_N@1@AEB_KAEA_K@Z @ 0x1802B8630 (--$_Emplace@AEB_KAEA_K@-$_Tree@V-$_Tmap_traits@_K_KU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_K.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,unsigned __int64>,void *>>>::construct<std::pair<unsigned __int64 const,unsigned __int64>,unsigned __int64 const &,unsigned __int64 &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 result; // rax

  *a2 = *a3;
  result = *a4;
  a2[1] = *a4;
  return result;
}
