/*
 * XREFs of ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x18027E39C
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027DEAC (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18006A210 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180155154 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x18027CB98 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 *     ?BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEBU_GUID@@UScenarioDbLookupPair@23@@Z @ 0x18027D064 (-BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027D714 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LookupScript@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UScenarioDbLookupPair@23@@Z @ 0x18027DE2C (-LookupScript@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x18027F0C4 (-ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@1.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataAdded(
        __int64 **this,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2,
        __int64 a3)
{
  __int64 v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  __int64 v9; // rbx
  int v10[4]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v12; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v13[4]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v14[32]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 8LL) )
  {
    v11[0] = *((_QWORD *)a2 + 3);
    *(_QWORD *)&v12 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3);
    *(_QWORD *)v10 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      0xCCCCCCCCCCCCCCCDuLL,
      byte_18040529A,
      a3,
      v5,
      v10,
      (__int64)&v12,
      (__int64)v11);
  }
  if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 )
  {
    *(_OWORD *)v10 = *((_OWORD *)a2 + 1);
    v12 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(this + 10));
    Microsoft::Diagnostics::DTraceManager::BuildScriptFilePath((__int64)v14, &v12, (__int64)a2, (__int64)v10);
    *(_OWORD *)v10 = *((_OWORD *)a2 + 1);
    Microsoft::Diagnostics::DTraceManager::LookupScript((__int64)v13, v10, v6, v7);
    *(_OWORD *)v10 = *(_OWORD *)std::string::operator std::string_view(v13, v11);
    v12 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v14);
    v8 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64 *)&v12, (__int64)v10);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x324,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)(unsigned int)v8);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  }
  if ( *((_QWORD *)a2 + 4) == *((_QWORD *)a2 + 5) )
  {
    Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(
      (Microsoft::Diagnostics::DTraceManager *)this,
      a2,
      0);
  }
  else
  {
    if ( !this[30] )
      Microsoft::Diagnostics::DTraceManager::InitializeProcessMap(
        (Microsoft::Diagnostics::DTraceManager *)this,
        (__int64)a2,
        a3);
    v9 = *this[29];
    v11[0] = v9;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      if ( Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
             (const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *)(v9 + 40),
             a2) )
      {
        Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(
          (Microsoft::Diagnostics::DTraceManager *)this,
          a2,
          *(_DWORD *)(v9 + 32));
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v11);
      v9 = v11[0];
    }
  }
}
