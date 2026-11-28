/*
 * XREFs of ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180087424
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180086EE0 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Emplace@U?$pair@U_GUID@@F@std@@G@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@F@1@$$QEAG@Z @ 0x180085BF8 (--$_Emplace@U-$pair@U_GUID@@F@std@@G@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGu.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180085D4C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUTriggeredAssert@Diagnostics@Microsoft@@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Find_lower_bound@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@std@@@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180191F5C (--$_Find_lower_bound@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULe.c)
 *     ??$_Lower_bound_duplicate@U?$pair@U_GUID@@G@std@@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@AEBU?$pair@U_GUID@@G@1@@Z @ 0x180192038 (--$_Lower_bound_duplicate@U-$pair@U_GUID@@G@std@@@-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x180270928 (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 *     ?_Xran@?$array@G$0EA@@std@@CAXXZ @ 0x1803174F4 (-_Xran@-$array@G$0EA@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this)
{
  _QWORD *v2; // rax
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned __int64 i; // r15
  char v8; // di
  __int64 *v9; // rbx
  __int64 *v11; // rbx
  __int16 j; // si
  __int64 **v13; // rax
  __int64 *m; // rcx
  __int64 *k; // rax
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // rcx
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 **v20; // rax
  __int64 *n; // rax
  __int64 *ii; // rcx
  __int16 v23; // [rsp+28h] [rbp-59h] BYREF
  __int128 v24; // [rsp+30h] [rbp-51h] BYREF
  __int128 v25; // [rsp+40h] [rbp-41h] BYREF
  __int16 v26; // [rsp+50h] [rbp-31h]
  __int128 v27; // [rsp+58h] [rbp-29h] BYREF
  __int16 v28; // [rsp+68h] [rbp-19h]
  _BYTE v29[16]; // [rsp+70h] [rbp-11h] BYREF
  __int64 v30; // [rsp+80h] [rbp-1h]
  _BYTE v31[16]; // [rsp+88h] [rbp+7h] BYREF
  struct _GUID v32; // [rsp+98h] [rbp+17h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+27h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475000, 0LL, 0LL) )
    return 0;
  v24 = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)&v24 = v2;
  v3 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120);
  for ( i = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((char *)this + 120);
        this != v3;
        this = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24) )
  {
    if ( *(_QWORD *)this > i )
    {
      v11 = (__int64 *)**((_QWORD **)this + 1);
      while ( !*((_BYTE *)v11 + 25) )
      {
        for ( j = 0; j < 64; ++j )
        {
          if ( (unsigned __int64)j >= 0x40 )
          {
            std::array<unsigned short,64>::_Xran(1LL);
            __debugbreak();
          }
          if ( *((unsigned __int16 *)v11 + j + 22) > (unsigned int)i )
          {
            v25 = *(_OWORD *)((char *)v11 + 28);
            v26 = j;
            std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Find_lower_bound<std::pair<_GUID,unsigned short>>(
              &v24,
              v29,
              &v25);
            v17 = std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Lower_bound_duplicate<std::pair<_GUID,unsigned short>>(
                    v16,
                    v30,
                    &v25);
            v18 = v24;
            if ( v17 )
              v18 = v30;
            if ( v18 == (_QWORD)v24 )
            {
              v23 = 1;
              v27 = *(_OWORD *)((char *)v11 + 28);
              v28 = j;
              std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Emplace<std::pair<_GUID,short>,unsigned short>(
                (__int64 *)&v24,
                (__int64)v31,
                (__int64)&v27,
                (__int64)&v23);
            }
            else
            {
              ++*(_WORD *)(v18 + 48);
            }
          }
        }
        v13 = (__int64 **)v11[2];
        if ( *((_BYTE *)v13 + 25) )
        {
          for ( k = (__int64 *)v11[1]; !*((_BYTE *)k + 25) && v11 == (__int64 *)k[2]; k = (__int64 *)k[1] )
            v11 = k;
          v11 = k;
        }
        else
        {
          v11 = (__int64 *)v11[2];
          for ( m = *v13; !*((_BYTE *)m + 25); m = (__int64 *)*m )
            v11 = m;
        }
      }
    }
  }
  v8 = 0;
  v9 = *(__int64 **)v24;
  while ( !*((_BYTE *)v9 + 25) )
  {
    v32 = *(struct _GUID *)((char *)v9 + 28);
    v33 = *(__int64 *)((char *)v9 + 44);
    if ( WORD2(v33) >= 2u )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v4,
                          v5,
                          v6);
      Microsoft::Diagnostics::ScenarioManager::AddToScenarioThrottledMap(ScenarioManager, &v32, v33, i);
      v8 = 1;
    }
    v20 = (__int64 **)v9[2];
    if ( *((_BYTE *)v20 + 25) )
    {
      for ( n = (__int64 *)v9[1]; !*((_BYTE *)n + 25) && v9 == (__int64 *)n[2]; n = (__int64 *)n[1] )
        v9 = n;
      v9 = n;
    }
    else
    {
      v9 = (__int64 *)v9[2];
      for ( ii = *v20; !*((_BYTE *)ii + 25); ii = (__int64 *)*ii )
        v9 = ii;
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggeredAssert>,void *>>>(
    (__int64)&v24,
    (__int64)&v24,
    *(char **)(v24 + 8));
  std::_Deallocate<16,0>((char *)v24, (const struct std::nothrow_t *)0x38);
  return v8;
}
