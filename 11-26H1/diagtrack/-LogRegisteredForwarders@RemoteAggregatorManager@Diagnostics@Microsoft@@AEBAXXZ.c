/*
 * XREFs of ?LogRegisteredForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801FAD30
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180103780 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802753A0 (-DoCaptureState@RemoteAggregatorManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006B10 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplat.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800AA8A8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800AA8A8.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18015D3A4 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 */

void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::LogRegisteredForwarders(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  _QWORD *v2; // rbx
  const wchar_t *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // r9
  _QWORD *v9; // rax
  _Mtx_t v10; // [rsp+40h] [rbp-38h] BYREF
  char v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  std::_Ref_count_base *v13; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v15; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v16; // [rsp+88h] [rbp+10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  const wchar_t *v18; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v10, (__int64)this + 2104);
    v2 = (_QWORD *)*((_QWORD *)this + 273);
    v9 = (_QWORD *)*v2;
    v16 = (_QWORD *)*v2;
    while ( v9 != v2 )
    {
      v3 = (const wchar_t *)(v9 + 4);
      v4 = *std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
              &v12,
              v9 + 8);
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 0x80000LL) )
      {
        v15 = *(_BYTE *)(v4 + 80);
        v17 = *(_QWORD *)(v4 + 64);
        if ( *((_QWORD *)v3 + 3) > 7uLL )
          v3 = *(const wchar_t **)v3;
        v18 = v3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
          v5,
          (__int64)&unk_18040DA9F,
          v6,
          v7,
          &v18,
          (__int64)&v17,
          (__int64)&v15);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>,std::_Iterator_base0>::operator++(&v16);
      v9 = v16;
    }
    if ( v11 )
      _Mtx_unlock(v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4F9,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v8);
  }
}
