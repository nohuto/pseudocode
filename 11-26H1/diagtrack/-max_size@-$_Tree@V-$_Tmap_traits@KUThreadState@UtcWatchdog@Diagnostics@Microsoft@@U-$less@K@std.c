/*
 * XREFs of ?max_size@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEBA_KXZ @ 0x18026924C
 * Callers:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180267764 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$le.c)
 * Callees:
 *     ??$min@_K@std@@YAAEB_KAEB_K0@Z @ 0x1801322F8 (--$min@_K@std@@YAAEB_KAEB_K0@Z.c)
 *     ??$_Max_limit@_J@std@@YA_JXZ @ 0x18022A0D8 (--$_Max_limit@_J@std@@YA_JXZ.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::max_size(
        __int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v3[4]; // [rsp+38h] [rbp-20h] BYREF

  v3[1] = a1;
  v2 = 0x666666666666666LL;
  v3[0] = std::_Max_limit<__int64>();
  return *std::min<unsigned __int64>(v3, &v2);
}
