/*
 * XREFs of ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180293C0C
 * Callers:
 *     ?TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180293FB0 (-TimerCallback@TimeTriggerScheduler@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEA.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x180025CD0 (-RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18003F11C (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA2A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18010BF70 (-GetGroupInfo@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUProviderGroupInfo@Dia.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x18012E0EC (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18018A0AC (--$_Freenode@V-$allocator@U-$_List_node@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802DB0F0 (-InitializeJsonState@TimeTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  char v24; // bl
  __int64 v25; // rcx
  unsigned int v26; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-75h] BYREF
  const WCHAR *v28; // [rsp+40h] [rbp-71h] BYREF
  __int64 v29; // [rsp+48h] [rbp-69h]
  volatile signed __int32 *v30; // [rsp+50h] [rbp-61h]
  _QWORD v31[2]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v32; // [rsp+68h] [rbp-49h] BYREF
  std::_Ref_count_base *v33; // [rsp+70h] [rbp-41h]
  __int128 v34; // [rsp+78h] [rbp-39h] BYREF
  __int64 v35; // [rsp+88h] [rbp-29h] BYREF
  std::_Ref_count_base *v36; // [rsp+90h] [rbp-21h]
  _BYTE v37[16]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v38[32]; // [rsp+B8h] [rbp+7h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v37,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 2LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_180407516);
  i = *((_QWORD *)this + 5);
LABEL_5:
  for ( i = *(_QWORD *)i; i != *((_QWORD *)this + 5); i = v7 )
  {
    v26 = -1;
    Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(
      *(Microsoft::Diagnostics::TimeTriggerInst **)(i + 16),
      &v26,
      &v27);
    if ( v26 )
      goto LABEL_5;
    v4 = *(_QWORD *)(i + 24);
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v29 = *(_QWORD *)(i + 16);
    v5 = v29;
    v6 = *(volatile signed __int32 **)(i + 24);
    v30 = v6;
    v7 = *(_QWORD *)i;
    **(_QWORD **)(i + 8) = *(_QWORD *)i;
    v8 = *(_QWORD *)i;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(i + 8);
    --*((_QWORD *)this + 6);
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
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, &v32, v13);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)(v5 + 576), CachedGroupInfo);
    if ( v33 )
      std::_Ref_count_base::_Decref(v33);
    GroupInfo = Microsoft::Diagnostics::IAsimovEvent::GetGroupInfo(v5, &v35);
    v34 = *(_OWORD *)std::wstring::operator std::wstring_view(*GroupInfo + 80LL);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)(v5 + 368), &v34, v16);
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 2LL) )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 136LL))(v5, v38);
      v28 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v20);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_180466348,
        byte_1804073C9,
        v21,
        v22,
        &v28);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    }
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v17,
                        v18,
                        v19);
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 2);
      v6 = v30;
    }
    v31[0] = v5;
    v31[1] = v6;
    v24 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger((__int64)TriggerListener + 56, v31);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    if ( !v24 && (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v25,
        byte_180407414);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  }
  Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v37);
}
