/*
 * XREFs of ??0?$set@KU?$less@K@std@@V?$allocator@K@2@@std@@QEAA@XZ
 * Callers:
 *     ??0CServiceModule@@QEAA@XZ
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@KV?$allocator@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 */

_QWORD *__fastcall std::set<unsigned long>::set<unsigned long>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = std::_Tree_alloc<0,std::_Tree_base_types<unsigned long>>::_Buyheadnode();
  return a1;
}
