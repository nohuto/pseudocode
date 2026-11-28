/*
 * XREFs of ??$construct@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@U?$pair@U_GUID@@F@2@G@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@QEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180185714
 * Callers:
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180085BF8 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *>>>::construct<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,std::pair<_GUID,short>,unsigned short>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_WORD *)(a2 + 16) = *(_WORD *)(a3 + 16);
  result = *a4;
  *(_WORD *)(a2 + 20) = result;
  return result;
}
