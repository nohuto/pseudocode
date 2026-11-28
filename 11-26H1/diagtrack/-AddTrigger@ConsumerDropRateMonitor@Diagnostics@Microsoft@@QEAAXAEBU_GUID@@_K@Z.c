/*
 * XREFs of ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004D140
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18004C0D0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004BE04 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x18004CF40 (--$-0AEBU_GUID@@$$Z$$V@-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x18004D098 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@std@.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x18004D0EC (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@std@.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004D5C4 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004D664 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B1CB0 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        const struct _GUID *a2,
        __int64 a3)
{
  Microsoft::Diagnostics::ConsumerDropRateMonitor *v5; // rbx
  ULONGLONG v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r11
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rbp
  __int64 v13; // r15
  int v14; // r12d
  __int64 v15; // rdi
  __int64 v16; // r14
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 *v21; // r10
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 *v25; // rcx
  __int64 v26; // rax
  unsigned __int64 v27; // rdi
  int v28; // ebp
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  Microsoft::Diagnostics::ConsumerEventRateInfo *v31; // rdi
  Microsoft::Diagnostics::ConsumerEventRateInfo *v32; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  const struct _GUID *v34; // [rsp+20h] [rbp-78h] BYREF
  _QWORD *v35; // [rsp+28h] [rbp-70h]
  __int64 v36; // [rsp+30h] [rbp-68h]
  _QWORD *v37; // [rsp+38h] [rbp-60h]
  __int64 v38; // [rsp+40h] [rbp-58h]
  int v39; // [rsp+54h] [rbp-44h]
  ULONGLONG v42; // [rsp+B8h] [rbp+20h] BYREF

  v5 = this;
  v42 = 0LL;
  QueryUnbiasedInterruptTime(&v42);
  v6 = v42 / 0x2710;
  v7 = *((_QWORD *)v5 + 43);
  v8 = 0LL;
  if ( !v7 )
  {
    v32 = (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v5 + 24 * *((unsigned int *)v5 + 88));
    goto LABEL_48;
  }
  v9 = (v6 - v7) / 0xEA60;
  if ( v9 )
  {
    if ( v9 < 5 )
    {
      v27 = v9 - 1;
      v28 = 0;
      if ( v9 != 1 )
      {
        do
        {
          v30 = (*((_DWORD *)v5 + 88) + 1) % 5u;
          *((_DWORD *)v5 + 88) = v30;
          Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v5 + 24 * v30));
          *((_QWORD *)v5 + 43) += 60000LL;
          ++v28;
        }
        while ( v28 < v27 );
      }
      if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(v5) )
      {
        ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        SetEvent(*((HANDLE *)ScenarioManager + 11));
      }
      v29 = (*((_DWORD *)v5 + 88) + 1) % 5u;
      *((_DWORD *)v5 + 88) = v29;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v5 + 24 * v29));
      Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v5 + 24 * *((unsigned int *)v5 + 88)),
        a2,
        a3);
      *((_QWORD *)v5 + 43) += 60000LL;
      return;
    }
    v31 = v5;
    do
    {
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v31);
      v31 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v31 + 24);
    }
    while ( v31 != (Microsoft::Diagnostics::ConsumerDropRateMonitor *)((char *)v5 + 120) );
    *((_DWORD *)v5 + 88) = 0;
    v32 = v5;
LABEL_48:
    *((_QWORD *)v5 + 43) = v6;
    Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v32, a2, a3);
    return;
  }
  v10 = *((unsigned int *)v5 + 88);
  v11 = 3 * v10;
  v36 = 3 * v10;
  if ( a3 )
  {
    v12 = (_QWORD *)((char *)v5 + 24 * v10 + 8);
    do
    {
      LOBYTE(v42) = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (a3 & (unsigned __int64)-a3)) >> 58];
      v35 = (_QWORD *)*v12;
      v13 = v35[1];
      v14 = v8;
      v39 = 0;
      v15 = (__int64)v35;
      v16 = v13;
      if ( *(_BYTE *)(v13 + 25) == (_BYTE)v8 )
      {
        do
        {
          v13 = v16;
          v17 = memcmp_0((const void *)(v16 + 28), a2, 0x10uLL);
          v8 = 0LL;
          if ( v17 < 0 )
          {
            v14 = 0;
            v16 += 16LL;
          }
          else
          {
            v14 = 1;
            v15 = v16;
          }
          v16 = *(_QWORD *)v16;
        }
        while ( !*(_BYTE *)(v16 + 25) );
        v5 = this;
      }
      if ( *(_BYTE *)(v15 + 25) != (_BYTE)v8
        || (v18 = memcmp_0(a2, (const void *)(v15 + 28), 0x10uLL), v8 = 0LL, v18 < 0) )
      {
        if ( v12[1] == 0x1745D1745D1745DLL )
          std::_Throw_tree_length_error();
        v37 = v12;
        v38 = v8;
        v15 = std::_Allocate<16,std::_Default_allocate_traits>(176LL);
        v34 = a2;
        ____0AEBU_GUID____Z__V___pair___CBU_GUID__V__array_G_0EA__std___std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBU_GUID___1_V__tuple___V_1__Z(
          v15 + 28,
          v19,
          (__int64)&v34);
        v20 = v35;
        *(_QWORD *)v15 = v35;
        *(_QWORD *)(v15 + 8) = v20;
        *(_QWORD *)(v15 + 16) = v20;
        v8 = 0LL;
        *(_WORD *)(v15 + 24) = 0;
        v38 = 0LL;
        ++v12[1];
        v21 = (__int64 *)*v12;
        *(_QWORD *)(v15 + 8) = v13;
        if ( (__int64 *)v13 != v21 )
        {
          if ( v14 )
          {
            *(_QWORD *)v13 = v15;
            if ( v13 == *v21 )
              *v21 = v15;
          }
          else
          {
            *(_QWORD *)(v13 + 16) = v15;
            if ( v13 == v21[2] )
              v21[2] = v15;
          }
          v22 = v15;
          v23 = *(_QWORD *)(v15 + 8);
          while ( 2 )
          {
            if ( *(_BYTE *)(v23 + 24) != (_BYTE)v8 )
            {
              *(_BYTE *)(v21[1] + 24) = 1;
              goto LABEL_20;
            }
            v24 = *(_QWORD *)(v22 + 8);
            v25 = *(__int64 **)(v24 + 8);
            v26 = *v25;
            if ( v24 == *v25 )
            {
              v26 = v25[2];
              if ( *(_BYTE *)(v26 + 24) != (_BYTE)v8 )
              {
                if ( v22 == *(_QWORD *)(v24 + 16) )
                  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Lrotate(
                    (__int64)v12,
                    v24);
                *(_BYTE *)(*(_QWORD *)(v22 + 8) + 24LL) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL) + 24LL) = v8;
                std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Rrotate(
                  (__int64)v12,
                  *(_QWORD **)(*(_QWORD *)(v22 + 8) + 8LL));
                goto LABEL_31;
              }
            }
            else if ( *(_BYTE *)(v26 + 24) != (_BYTE)v8 )
            {
              if ( v22 == *(_QWORD *)v24 )
                std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Rrotate(
                  (__int64)v12,
                  (_QWORD *)v24);
              *(_BYTE *)(*(_QWORD *)(v22 + 8) + 24LL) = 1;
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL) + 24LL) = v8;
              std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Lrotate(
                (__int64)v12,
                *(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL));
              goto LABEL_31;
            }
            *(_BYTE *)(v24 + 24) = 1;
            *(_BYTE *)(v26 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL) + 24LL) = v8;
            v22 = *(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL);
LABEL_31:
            v23 = *(_QWORD *)(v22 + 8);
            continue;
          }
        }
        *v21 = v15;
        v21[1] = v15;
        v21[2] = v15;
        *(_BYTE *)(v15 + 24) = 1;
      }
LABEL_20:
      ++*(_WORD *)(v15 + 2LL * (unsigned __int8)v42 + 44);
      a3 &= a3 - 1;
    }
    while ( a3 );
    v11 = v36;
  }
  ++*((_QWORD *)v5 + v11);
}
