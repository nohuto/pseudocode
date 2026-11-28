/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802CBE80
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802CC120 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180034784 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800D9624 (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0148 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x18010ED88 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180152700 (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180184F6C (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802FA210 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::ProcessTimeTriggers(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  __int64 v2; // rcx
  __int64 i; // rbx
  __int64 v4; // rax
  __int64 v5; // r14
  volatile signed __int32 *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  __int128 *v13; // rax
  _QWORD *CachedGroupInfo; // rax
  _QWORD *GroupInfo; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  char v23; // bl
  __int64 v24; // rcx
  unsigned int v25[4]; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v26[4]; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v27[2]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v28; // [rsp+68h] [rbp-49h]
  volatile signed __int32 *v29; // [rsp+70h] [rbp-41h]
  __int64 v30; // [rsp+78h] [rbp-39h] BYREF
  std::_Ref_count_base *v31; // [rsp+80h] [rbp-31h]
  __int64 v32; // [rsp+88h] [rbp-29h] BYREF
  std::_Ref_count_base *v33; // [rsp+90h] [rbp-21h]
  _BYTE v34[16]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v36[32]; // [rsp+B8h] [rbp+7h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v34, (__int64)this + 8);
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1804191C8);
  i = *((_QWORD *)this + 11);
LABEL_5:
  for ( i = *(_QWORD *)i; i != *((_QWORD *)this + 11); i = v7 )
  {
    v25[0] = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
      *(Microsoft::Diagnostics::TimeTriggerInst **)(i + 16),
      v25,
      v26);
    if ( v25[0] )
      goto LABEL_5;
    v4 = *(_QWORD *)(i + 24);
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v28 = *(_QWORD *)(i + 16);
    v5 = v28;
    v6 = *(volatile signed __int32 **)(i + 24);
    v29 = v6;
    v7 = *(_QWORD *)i;
    **(_QWORD **)(i + 8) = *(_QWORD *)i;
    v8 = *(_QWORD *)i;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(i + 8);
    --*((_QWORD *)this + 12);
    std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>::_Freenode<std::allocator<std::_List_node<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>,void *>>>(
      v8,
      i);
    *(_FILETIME *)(v5 + 264) = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
    Microsoft::Diagnostics::TimeTriggerInst::InitializeJsonState((Microsoft::Diagnostics::TimeTriggerInst *)v5);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v9,
                        v10,
                        v11);
    v13 = (__int128 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 128LL))(v5);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, &v30, v13);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=((_QWORD *)(v5 + 576), CachedGroupInfo);
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    GroupInfo = Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo(v5, &v32);
    *(_OWORD *)v26 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(*GroupInfo + 80LL), &v35);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)(v5 + 368), (__int128 *)v26);
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
    if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
    {
      v19 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 136LL))(v5, v36);
      if ( v19[3] > 7uLL )
        v19 = (_QWORD *)*v19;
      *(_QWORD *)v26 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804793B8,
        byte_18041907B,
        v20,
        v21,
        (const wchar_t **)v26);
      std::wstring::_Tidy_deallocate((__int64)v36);
    }
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v16,
                        v17,
                        v18);
    if ( v6 )
      _InterlockedIncrement(v6 + 2);
    v27[0] = v5;
    v27[1] = v6;
    v23 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger((__int64)TriggerListener + 104, v27);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    if ( !v23 && (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v24,
        byte_1804190C6);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v34);
}
