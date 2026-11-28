/*
 * XREFs of ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180122344
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180164B64 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Emplace@AEB_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEB_K@Z @ 0x18017FC70 (--$_Emplace@AEB_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x180213FA0 (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(
        Microsoft::Diagnostics::EventBlockCache *this,
        __int64 a2)
{
  ULONGLONG TickCount64; // rbp
  char *v5; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+28h] [rbp-20h]
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  TickCount64 = GetTickCount64();
  v5 = (char *)this + 536;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
  v6 = 1;
  if ( TickCount64 > *((_QWORD *)this + 73) + 86400000LL )
  {
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear((char *)this + 568);
    *((_QWORD *)this + 73) = TickCount64;
  }
  if ( *((_QWORD *)this + 72) >= 0x186A0uLL )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v5);
    return 0;
  }
  else
  {
    std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Emplace<unsigned __int64 const &>(
      (char *)this + 568,
      v7,
      &v8);
    _Mtx_unlock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
    return v7[8];
  }
}
