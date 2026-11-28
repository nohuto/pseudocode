/*
 * XREFs of ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x1802BD800
 * Callers:
 *     ?OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A6254 (-OnEndScenarioParsing@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055E00 (-IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x1800E05F8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x18018AAB8 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@K@Z @ 0x1802BC210 (-AddNewDTraceProcessToScenarioScriptData@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioS.c)
 *     ?BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEBU_GUID@@UScenarioDbLookupPair@23@@Z @ 0x1802BC64C (-BuildScriptFilePath@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BCCE4 (-InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LookupScript@DTraceManager@Diagnostics@Microsoft@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UScenarioDbLookupPair@23@@Z @ 0x1802BD408 (-LookupScript@DTraceManager@Diagnostics@Microsoft@@CA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x1802BE430 (-ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@1.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnScenarioScriptDataAdded(
        Microsoft::Diagnostics::DTraceManager *this,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rdx
  int v11[4]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v13; // [rsp+60h] [rbp-29h] BYREF
  __int64 v14; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD Src[4]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
  {
    v12[0] = *((_QWORD *)a2 + 3);
    *(_QWORD *)&v13 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 5) - *((_QWORD *)a2 + 4)) >> 3);
    *(_QWORD *)v11 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      0xCCCCCCCCCCCCCCCDuLL,
      (__int64)&unk_180415FC7,
      v4,
      v5,
      v11,
      (__int64)&v13,
      (__int64)v12);
  }
  if ( !Microsoft::Diagnostics::LifetimeManager::IsAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    *(_OWORD *)v11 = *((_OWORD *)a2 + 1);
    v13 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 16, v12);
    Microsoft::Diagnostics::DTraceManager::BuildScriptFilePath(Src, &v13, (__int64)a2, (__int64)v11);
    *(_OWORD *)v11 = *((_OWORD *)a2 + 1);
    Microsoft::Diagnostics::DTraceManager::LookupScript(v15, (__int128 *)v11, v6, v7);
    *(_OWORD *)v11 = *(_OWORD *)std::string::operator std::string_view(v15, v12);
    v13 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, &v14);
    v8 = Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile((__int64)&v13, (__int64)v11);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x329,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)(unsigned int)v8);
    std::string::_Tidy_deallocate(v15);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( *((_QWORD *)a2 + 4) == *((_QWORD *)a2 + 5) )
  {
    Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(this, a2, 0);
  }
  else
  {
    if ( !*((_QWORD *)this + 36) )
      Microsoft::Diagnostics::DTraceManager::InitializeProcessMap(this);
    v9 = **((_QWORD **)this + 35);
    v12[0] = v9;
    while ( !*(_BYTE *)(v9 + 25) )
    {
      if ( Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
             (const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *)(v9 + 40),
             a2) )
      {
        Microsoft::Diagnostics::DTraceManager::AddNewDTraceProcessToScenarioScriptData(this, a2, *(_DWORD *)(v9 + 32));
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        v12,
        v10);
      v9 = v12[0];
    }
  }
}
