/*
 * XREFs of ??$?0AEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@AEBU?$pair@$$CBUhstring@winrt@@U12@@1@@Z @ 0x180149A78
 * Callers:
 *     ??$_Emplace_hint@AEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@QEAU21@AEBU?$pair@$$CBUhstring@winrt@@U12@@1@@Z @ 0x18014BD68 (--$_Emplace_hint@AEBU-$pair@$$CBUhstring@winrt@@U12@@std@@@-$_Tree@V-$_Tmap_traits@Uhstring@winr.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180119E98 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        winrt::impl **a4)
{
  char *v7; // rax
  char *v8; // rbx
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  v7 = (char *)operator new(0x30uLL);
  a1[1] = v7;
  v8 = v7 + 32;
  winrt::hstring::hstring((winrt::hstring *)(v7 + 32), a4);
  winrt::hstring::hstring((winrt::hstring *)(v8 + 8), a4 + 1);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
