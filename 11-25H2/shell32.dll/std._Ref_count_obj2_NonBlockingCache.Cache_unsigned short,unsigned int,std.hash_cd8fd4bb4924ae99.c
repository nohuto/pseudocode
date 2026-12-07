/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UState@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1State@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@QEAA@XZ
 */

__int64 __fastcall std::_Ref_count_obj2<NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State>::_Destroy(
        __int64 a1)
{
  return NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State::~State(a1 + 16);
}
