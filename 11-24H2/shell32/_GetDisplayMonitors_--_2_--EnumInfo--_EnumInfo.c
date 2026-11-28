/*
 * XREFs of _GetDisplayMonitors_::_2_::EnumInfo::_EnumInfo @ 0x180232168
 * Callers:
 *     _GetDisplayMonitors_::_1_::dtor$0 @ 0x1805EB9DF (_GetDisplayMonitors_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall GetDisplayMonitors_::_2_::EnumInfo::_EnumInfo(__int64 a1)
{
  __ExceptionPtrDestroy((void *)(a1 + 64));
  std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::~_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>(a1);
}
