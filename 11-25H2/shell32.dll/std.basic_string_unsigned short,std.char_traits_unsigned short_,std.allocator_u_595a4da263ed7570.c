/*
 * XREFs of ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 * Callers:
 *     ??$_Emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     IsImageInDesktopSpotlightLocationCommonCheck
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 */

char __fastcall std::wstring::compare(_QWORD *a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // rax

  v2 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) > 7uLL )
  {
    a2 = *(unsigned __int16 **)a2;
  }
  v3 = a1[2];
  if ( a1[3] > 7uLL )
  {
    a1 = (_QWORD *)*a1;
  }
  return std::_Traits_compare<std::char_traits<unsigned short>>((__int64)a1, v3, a2, v2);
}
