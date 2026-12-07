/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@KV?$allocator@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 * Callers:
 *     ??0?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<unsigned long>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = operator new(0x20uLL);
  if ( !result )
  {
    std::_Xbad_alloc();
  }
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
