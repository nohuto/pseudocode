/*
 * XREFs of ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180086EE0
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18008720C (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087384 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180087424 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180125710 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014445C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@s.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180317398 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_180317398.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        const struct _GUID *a2,
        unsigned __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rax
  ULONGLONG v8; // r14
  unsigned __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // r12
  __int64 inserted; // r14
  __int64 v13; // rbx
  int v14; // r14d
  unsigned __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v21; // rbx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v22; // rcx
  char *v23; // r14
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rbx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  _BYTE v28[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v29; // [rsp+40h] [rbp-20h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+A0h] [rbp+40h] BYREF
  const struct _GUID *v31; // [rsp+B8h] [rbp+58h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v7 = *((_QWORD *)this + 37);
  v8 = UnbiasedTime / 0x2710;
  if ( !v7 )
  {
    v22 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 76));
LABEL_24:
    *((_QWORD *)this + 37) = v8;
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v22, a2, a3);
    return;
  }
  v9 = (v8 - v7) / 0xEA60;
  if ( !v9 )
  {
    v10 = a3 == 0;
    v11 = 3LL * *((unsigned int *)this + 76);
    while ( !v10 )
    {
      LOBYTE(UnbiasedTime) = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (a3 & -(__int64)a3)) >> 58];
      inserted = *((_QWORD *)this + v11 + 1);
      v13 = *(_QWORD *)(inserted + 8);
      v29 = (unsigned __int64)v13;
      while ( !*(_BYTE *)(v13 + 25) )
      {
        *(_QWORD *)&v29 = v13;
        if ( memcmp_0((const void *)(v13 + 28), a2, 0x10uLL) >= 0 )
        {
          inserted = v13;
          DWORD2(v29) = 1;
          v13 = *(_QWORD *)v13;
        }
        else
        {
          DWORD2(v29) = 0;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(a2, (const void *)(inserted + 28), 0x10uLL) < 0 )
      {
        v23 = (char *)this + 8 * v11;
        if ( *((_QWORD *)v23 + 2) == 0x1745D1745D1745DLL )
          std::_Throw_tree_length_error();
        v24 = *((_QWORD *)v23 + 1);
        v31 = a2;
        v25 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
                (unsigned int)v28,
                (int)v23 + 8,
                v24,
                v6,
                (__int64)&v31);
        v26 = *(_QWORD *)(v25 + 8);
        *(_QWORD *)(v25 + 8) = 0LL;
        std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(v28);
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Insert_node(
                     v23 + 8,
                     &v29,
                     v26);
      }
      ++*(_WORD *)(inserted + 2LL * (unsigned __int8)UnbiasedTime + 44);
      a3 &= a3 - 1;
      v10 = a3 == 0;
    }
    ++*((_QWORD *)this + v11);
    return;
  }
  if ( v9 >= 5 )
  {
    v21 = this;
    do
    {
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v21);
      v21 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v21 + 24);
    }
    while ( v21 != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 120) );
    *((_DWORD *)this + 76) = 0;
    v22 = this;
    goto LABEL_24;
  }
  v14 = 0;
  v15 = v9 - 1;
  if ( v9 != 1 )
  {
    do
    {
      v20 = (*((_DWORD *)this + 76) + 1) % 5u;
      *((_DWORD *)this + 76) = v20;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v20));
      *((_QWORD *)this + 37) += 60000LL;
      ++v14;
    }
    while ( v14 < v15 );
  }
  if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(this) )
  {
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v16,
                        v17,
                        v18);
    SetEvent(*((HANDLE *)ScenarioManager + 11));
  }
  v19 = (*((_DWORD *)this + 76) + 1) % 5u;
  *((_DWORD *)this + 76) = v19;
  Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * v19));
  Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
    (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)this + 24 * *((unsigned int *)this + 76)),
    a2,
    a3);
  *((_QWORD *)this + 37) += 60000LL;
}
