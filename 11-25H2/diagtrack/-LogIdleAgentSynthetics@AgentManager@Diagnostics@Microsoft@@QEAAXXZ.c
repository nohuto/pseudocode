/*
 * XREFs of ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180150CE8
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000178C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x180232DB4 (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(
        Microsoft::Diagnostics::AgentManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 *v9; // rax
  void *v10; // rdx
  Microsoft::Diagnostics::AgentManager *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  __int16 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  __int16 v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  __int16 v22; // [rsp+68h] [rbp-18h]
  _Mtx_t v23; // [rsp+70h] [rbp-10h]
  char v24; // [rsp+78h] [rbp-8h]
  __int64 v25; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int64 v26; // [rsp+B8h] [rbp+38h] BYREF

  v23 = (Microsoft::Diagnostics::AgentManager *)((char *)this + 80);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AgentManager *)((char *)this + 80));
  v24 = 1;
  v2 = **((_QWORD **)this + 14);
  v25 = v2;
  while ( !*(_BYTE *)(v2 + 25) )
  {
    v3 = *(_QWORD *)(v2 + 40);
    std::wstring::operator std::wstring_view(v3 + 168);
    v4 = *(_QWORD *)(v3 + 240);
    v5 = GetTickCount64() - v4;
    if ( *(_BYTE *)(v3 + 153) && v16 )
    {
      if ( *(_BYTE *)(v3 + 233) )
      {
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 32769LL) )
        {
          v17 = v15;
          v18 = 2 * v16;
          v9 = &v17;
          v10 = &unk_1803FCB25;
LABEL_9:
          v26 = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
            v6,
            (__int64)v10,
            v7,
            v8,
            v9,
            (__int64)&v26);
        }
      }
      else if ( v5 < (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 256) )
      {
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 32769LL) )
        {
          v19 = v15;
          v20 = 2 * v16;
          v9 = &v19;
          v10 = &unk_1803FCA7D;
          goto LABEL_9;
        }
      }
      else
      {
        *(_BYTE *)(v3 + 233) = 1;
        Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
          v11,
          (const struct Microsoft::Diagnostics::AgentTransport *)v3,
          1);
      }
    }
    else if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 32769LL) )
    {
      v21 = v15;
      v22 = 2 * v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v12,
        (__int64)&unk_1803FCAD0,
        v13,
        v14,
        &v21);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v25);
    v2 = v25;
  }
  _Mtx_unlock(v23);
}
