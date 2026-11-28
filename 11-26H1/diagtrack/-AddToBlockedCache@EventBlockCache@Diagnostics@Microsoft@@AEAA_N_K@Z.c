/*
 * XREFs of ?AddToBlockedCache@EventBlockCache@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18002806C
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAPEAU?$_Tree_node@_KPEAX@2@U?$_Tree_id@PEAU?$_Tree_node@_KPEAX@std@@@2@QEAU32@@Z @ 0x1800281C8 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@_K@std@@@std@@QEAAPEAU-$_Tree_node@_KPEAX@2@U-$_.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAXXZ @ 0x180028438 (-_Check_grow_by_1@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@JKU?$less@J@std@@V?$allocator@U?$pair@$$CBJK@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18025D57C (-clear@-$_Tree@V-$_Tmap_traits@JKU-$less@J@std@@V-$allocator@U-$pair@$$CBJK@std@@@2@$0A@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventBlockCache::AddToBlockedCache(
        Microsoft::Diagnostics::EventBlockCache *this,
        unsigned __int64 a2)
{
  ULONGLONG TickCount64; // rdi
  struct _Mtx_internal_imp_t *v5; // r14
  char *v6; // rsi
  __int64 *v7; // rcx
  __int64 *v8; // rax
  char v9; // di
  __int64 v10; // rbx
  __int64 v11; // rax
  char *v13; // [rsp+20h] [rbp-40h] BYREF
  char v14; // [rsp+28h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h]

  TickCount64 = GetTickCount64();
  v5 = (Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536);
  v13 = (char *)this + 536;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventBlockCache *)((char *)this + 536));
  v14 = 1;
  v6 = (char *)this + 616;
  if ( TickCount64 > *((_QWORD *)this + 79) + 86400000LL )
  {
    std::_Tree<std::_Tmap_traits<long,unsigned long,std::less<long>,std::allocator<std::pair<long const,unsigned long>>,0>>::clear((char *)this + 616);
    *((_QWORD *)this + 79) = TickCount64;
  }
  if ( *((_QWORD *)this + 78) >= 0x186A0uLL )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v13);
    return 0;
  }
  else
  {
    v7 = *(__int64 **)v6;
    v8 = *(__int64 **)(*(_QWORD *)v6 + 8LL);
    v16 = (unsigned __int64)v8;
    v9 = 0;
    while ( !*((_BYTE *)v8 + 25) )
    {
      *(_QWORD *)&v16 = v8;
      if ( v8[4] < a2 )
      {
        DWORD2(v16) = 0;
        v8 += 2;
      }
      else
      {
        DWORD2(v16) = 1;
        v7 = v8;
      }
      v8 = (__int64 *)*v8;
    }
    if ( *((_BYTE *)v7 + 25) || a2 < v7[4] )
    {
      std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Check_grow_by_1((char *)this + 616);
      v10 = *(_QWORD *)v6;
      v11 = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
      *(_QWORD *)(v11 + 32) = a2;
      *(_QWORD *)v11 = v10;
      *(_QWORD *)(v11 + 8) = v10;
      *(_QWORD *)(v11 + 16) = v10;
      *(_WORD *)(v11 + 24) = 0;
      v15 = v16;
      std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Insert_node(v6, &v15, v11);
      v9 = 1;
    }
    _Mtx_unlock(v5);
    return v9;
  }
}
