/*
 * XREFs of ??$construct@U?$pair@$$CB_KVJsonConstIterator@@@std@@AEA_KAEAVJsonIterator@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@QEAU?$pair@$$CB_KVJsonConstIterator@@@1@AEA_KAEAVJsonIterator@@@Z @ 0x1802BA5E4
 * Callers:
 *     ??$_Emplace@AEA_KAEAVJsonIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonIterator@@@Z @ 0x1802B9F44 (--$_Emplace@AEA_KAEAVJsonIterator@@@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_K@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::construct<std::pair<unsigned __int64 const,JsonConstIterator>,unsigned __int64 &,JsonIterator &>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        _OWORD *a4)
{
  __int64 result; // rax

  result = *a3;
  *(_QWORD *)a2 = *a3;
  *(_OWORD *)(a2 + 8) = *a4;
  return result;
}
