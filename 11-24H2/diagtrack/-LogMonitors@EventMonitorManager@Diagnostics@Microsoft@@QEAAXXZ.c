/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180142018
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D0B24 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002BF10 (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801422B0 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x180142904 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_180142904.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18015CADC (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18018E034 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 *     ??$_Emplace_back_with_unused_capacity@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAAEAV?$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@U?$default_delete@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18018F710 (--$_Emplace_back_with_unused_capacity@V-$unique_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Mi.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180198598 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$def.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x18030DED0 (--$_Emplace_reallocate@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_del.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  struct _Mtx_internal_imp_t *v2; // r14
  ULONGLONG TickCount64; // rax
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 **v7; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v10; // rbx
  char *v11; // rsi
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 **v15; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  _QWORD *v18; // rbx
  Microsoft::Diagnostics::IAsimovEvent **v19; // rdi
  Microsoft::Diagnostics::IAsimovEvent **v20; // rbx
  char *v21; // [rsp+20h] [rbp-30h] BYREF
  char *v22; // [rsp+28h] [rbp-28h]
  __int128 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+80h] [rbp+30h] BYREF
  int v26; // [rsp+88h] [rbp+38h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  v2 = (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1040);
  v21 = (char *)this + 1040;
  std::_Mutex_base::lock((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1040));
  LOBYTE(v22) = 1;
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 129);
  if ( !v4 || TickCount64 - v4 > 0x1499700 )
  {
    *((_QWORD *)this + 129) = TickCount64;
    v5 = **(__int64 ***)this;
    while ( !*((_BYTE *)v5 + 25) )
    {
      v6 = (**(__int64 (__fastcall ***)(__int64, __int64 *))v5[8])(v5[8], &v25);
      if ( *((_QWORD *)&v23 + 1) == v24 )
        std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
          &v23,
          *((_QWORD *)&v23 + 1),
          v6);
      else
        std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::_Emplace_back_with_unused_capacity<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
          &v23,
          v6);
      std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v25);
      v7 = (__int64 **)v5[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        for ( j = *v7; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v5 = j;
      }
    }
    v10 = *(_QWORD **)this;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      this,
      this,
      *(_QWORD *)(*(_QWORD *)this + 8LL));
    v10[1] = v10;
    *v10 = v10;
    v10[2] = v10;
    *((_QWORD *)this + 1) = 0LL;
    v11 = (char *)this + 16;
    v12 = (__int64 *)**((_QWORD **)this + 2);
    while ( !*((_BYTE *)v12 + 25) )
    {
      v13 = (**(__int64 (__fastcall ***)(__int64, __int64 *))v12[8])(v12[8], &v25);
      if ( *((_QWORD *)&v23 + 1) == v24 )
        std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
          &v23,
          *((_QWORD *)&v23 + 1),
          v13);
      else
        std::vector<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>::_Emplace_back_with_unused_capacity<std::unique_ptr<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>>(
          &v23,
          v13);
      if ( v25 )
        std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v14, v25);
      v15 = (__int64 **)v12[2];
      if ( *((_BYTE *)v15 + 25) )
      {
        for ( k = (__int64 *)v12[1]; !*((_BYTE *)k + 25) && v12 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v12 = k;
        v12 = k;
      }
      else
      {
        v12 = (__int64 *)v12[2];
        for ( m = *v15; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v12 = m;
      }
    }
    v18 = *(_QWORD **)v11;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      (char *)this + 16,
      (char *)this + 16,
      *(_QWORD *)(*(_QWORD *)v11 + 8LL));
    v18[1] = v18;
    *v18 = v18;
    v18[2] = v18;
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  }
  _Mtx_unlock(v2);
  v19 = (Microsoft::Diagnostics::IAsimovEvent **)*((_QWORD *)&v23 + 1);
  v20 = (Microsoft::Diagnostics::IAsimovEvent **)v23;
  if ( (_QWORD)v23 != *((_QWORD *)&v23 + 1) )
  {
    do
    {
      if ( *v20 )
      {
        LOBYTE(v25) = 0;
        v21 = (char *)&v25;
        v22 = (char *)&v25 + 1;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v26,
          (unsigned __int64)&v21);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(*v20);
      }
      ++v20;
    }
    while ( v20 != v19 );
    v19 = (Microsoft::Diagnostics::IAsimovEvent **)*((_QWORD *)&v23 + 1);
    v20 = (Microsoft::Diagnostics::IAsimovEvent **)v23;
  }
  if ( v20 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>>(v20, v19);
    std::_Deallocate<16,0>((char *)v23, (const struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFF8uLL));
  }
}
