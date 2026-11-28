/*
 * XREFs of ?OnScenarioScriptDataRemoved@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x1802BD9F4
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6254 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800E05F8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataRemoved(
        Microsoft::Diagnostics::DTraceManager *this,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int64 v6; // rax
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+60h] [rbp+18h] BYREF
  const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *v9; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
  {
    v7 = *((_QWORD *)a2 + 3);
    v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3);
    v9 = a2;
    v8 = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      0xCCCCCCCCCCCCCCCDuLL,
      (__int64)&unk_180416029,
      v4,
      v5,
      &v9,
      (__int64)&v8,
      (__int64)&v7);
  }
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData,std::list<std::pair<unsigned long,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::TerminateProcessOnClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>>,std::less<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData>,std::allocator<std::pair<Microsoft::Diagnostics::DTraceManager::ScenarioScriptData const,std::list<std::pair<unsigned long,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::TerminateProcessOnClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>>>>,0>>::erase(
    (char *)this + 264,
    a2);
}
