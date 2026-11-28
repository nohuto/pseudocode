/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014EF88
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180160E58 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180017828 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801227FC (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18014F29C (--$_Destroy_range@V-$allocator@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$def.c)
 *     ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014F2D4 (--1-$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U-$default_delete@VStop.c)
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18014F2F4 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014F320 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x18014FB18 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18014FB18.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18032ABC8 (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  ULONGLONG TickCount64; // rax
  __int64 v3; // rdx
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 **v6; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v9; // rbx
  char *v10; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 **v14; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  _QWORD *v17; // rbx
  Microsoft::Diagnostics::AsimovSyntheticEvent **v18; // rbx
  Microsoft::Diagnostics::AsimovSyntheticEvent **v19; // rdi
  _DWORD *v20; // rax
  _Mtx_t v21; // [rsp+20h] [rbp-30h] BYREF
  char *v22; // [rsp+28h] [rbp-28h]
  __int128 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+40h] [rbp-10h]
  __int64 v25; // [rsp+70h] [rbp+20h] BYREF
  int v26; // [rsp+78h] [rbp+28h] BYREF

  v23 = 0LL;
  v24 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v21, (__int64)this + 1280);
  TickCount64 = GetTickCount64();
  v3 = *((_QWORD *)this + 159);
  if ( !v3 || TickCount64 - v3 > 0x1499700 )
  {
    *((_QWORD *)this + 159) = TickCount64;
    v4 = **(__int64 ***)this;
    while ( !*((_BYTE *)v4 + 25) )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, __int64 *))v4[8])(v4[8], &v25);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        &v23,
        v5);
      std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(&v25);
      v6 = (__int64 **)v4[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        v4 = (__int64 *)v4[2];
        for ( j = *v6; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v4 = j;
      }
    }
    v9 = *(_QWORD **)this;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      this,
      this,
      *(_QWORD *)(*(_QWORD *)this + 8LL));
    v9[1] = v9;
    *v9 = v9;
    v9[2] = v9;
    *((_QWORD *)this + 1) = 0LL;
    v10 = (char *)this + 16;
    v11 = (__int64 *)**((_QWORD **)this + 2);
    while ( !*((_BYTE *)v11 + 25) )
    {
      v12 = (**(__int64 (__fastcall ***)(__int64, __int64 *))v11[8])(v11[8], &v25);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        &v23,
        v12);
      if ( v25 )
        std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v13, v25);
      v14 = (__int64 **)v11[2];
      if ( *((_BYTE *)v14 + 25) )
      {
        for ( k = (__int64 *)v11[1]; !*((_BYTE *)k + 25) && v11 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v11 = k;
        v11 = k;
      }
      else
      {
        v11 = (__int64 *)v11[2];
        for ( m = *v14; !*((_BYTE *)m + 25); m = (__int64 *)*m )
          v11 = m;
      }
    }
    v17 = *(_QWORD **)v10;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *>>>(
      (char *)this + 16,
      (char *)this + 16,
      *(_QWORD *)(*(_QWORD *)v10 + 8LL));
    v17[1] = v17;
    *v17 = v17;
    v17[2] = v17;
    *((_QWORD *)this + 3) = 0LL;
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  }
  if ( (_BYTE)v22 )
    _Mtx_unlock(v21);
  v19 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)*((_QWORD *)&v23 + 1);
  v18 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)v23;
  if ( (_QWORD)v23 != *((_QWORD *)&v23 + 1) )
  {
    do
    {
      if ( *v18 )
      {
        LOBYTE(v25) = 0;
        v21 = (_Mtx_t)&v25;
        v22 = (char *)&v25 + 1;
        v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v26,
                (__int64)&v21);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(*v18, *v20);
      }
      ++v18;
    }
    while ( v18 != v19 );
    v19 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)*((_QWORD *)&v23 + 1);
    v18 = (Microsoft::Diagnostics::AsimovSyntheticEvent **)v23;
  }
  if ( v18 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>>(v18, v19);
    std::_Deallocate<16>(v23, (v24 - v23) & 0xFFFFFFFFFFFFFFF8uLL);
  }
}
