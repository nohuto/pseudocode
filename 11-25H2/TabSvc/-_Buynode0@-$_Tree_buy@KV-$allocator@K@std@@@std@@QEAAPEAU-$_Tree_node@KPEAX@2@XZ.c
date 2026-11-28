/*
 * XREFs of ?_Buynode0@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ @ 0x180028580
 * Callers:
 *     ??$_Buynode@AEBK@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@1@AEBK@Z @ 0x18001A370 (--$_Buynode@AEBK@-$_Tree_buy@KV-$allocator@K@std@@@std@@QEAAPEAU-$_Tree_node@KPEAX@1@AEBK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180017128 (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::_Tree_buy<unsigned long>::_Buynode0(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
    std::_Xbad_alloc();
  *result = *a1;
  result[1] = *a1;
  result[2] = *a1;
  return result;
}
