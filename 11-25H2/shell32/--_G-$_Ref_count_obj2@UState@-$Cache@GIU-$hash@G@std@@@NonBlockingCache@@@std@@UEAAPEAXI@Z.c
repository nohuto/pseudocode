/*
 * XREFs of ??_G?$_Ref_count_obj2@UState@?$Cache@GIU?$hash@G@std@@@NonBlockingCache@@@std@@UEAAPEAXI@Z @ 0x1802DC740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<NonBlockingCache::Cache<unsigned short,unsigned int,std::hash<unsigned short>>::State>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0xA8);
  return a1;
}
