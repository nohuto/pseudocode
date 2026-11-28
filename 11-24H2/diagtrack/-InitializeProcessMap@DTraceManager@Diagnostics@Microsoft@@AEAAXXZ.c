/*
 * XREFs of ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18027D714
 * Callers:
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x18027E39C (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010B434 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180128958 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@Z @ 0x18027C984 (--$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KUProc.c)
 *     ??1?$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x18027CA74 (--1-$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA?AV?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@K@Z @ 0x18027DB80 (-LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA-AV-$optional@UProcessInfo@DTraceManag.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::InitializeProcessMap(
        Microsoft::Diagnostics::DTraceManager *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  DWORD *v6; // rdi
  DWORD *v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  size_t v10; // rbx
  unsigned __int64 v11; // r15
  const char *v12; // r9
  size_t v13; // rbx
  DWORD *i; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  _BYTE v18[16]; // [rsp+30h] [rbp-29h] BYREF
  DWORD *lpidProcess[2]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+50h] [rbp-9h]
  _BYTE v21[56]; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  __int64 cbNeeded; // [rsp+C8h] [rbp+6Fh] BYREF

  *(_OWORD *)lpidProcess = 0LL;
  v4 = 0LL;
  v20 = 0LL;
  LODWORD(v5) = 256;
  v6 = 0LL;
  v7 = 0LL;
  do
  {
    v8 = (unsigned int)(2 * v5);
    v9 = v6 - v7;
    if ( (unsigned int)v8 >= v9 )
    {
      if ( (unsigned int)v8 <= v9 )
        goto LABEL_9;
      if ( (unsigned int)v8 > (unsigned __int64)((v4 - (__int64)v7) >> 2) )
      {
        std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>((__int64)lpidProcess, (unsigned int)v8, a3);
        v4 = v20;
        v6 = lpidProcess[1];
        v7 = lpidProcess[0];
        goto LABEL_9;
      }
      v10 = 4 * ((unsigned int)v8 - v9);
      memset_0(v6, 0, v10);
      v6 = (DWORD *)((char *)v6 + v10);
    }
    else
    {
      v6 = &v7[v8];
    }
    lpidProcess[1] = v6;
LABEL_9:
    LODWORD(cbNeeded) = 0;
    v11 = v6 - v7;
    if ( !K32EnumProcesses(v7, 4 * v11, (LPDWORD)&cbNeeded) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x177,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v12);
    v5 = (unsigned int)cbNeeded >> 2;
  }
  while ( v5 == v11 );
  if ( v5 < v11 )
  {
    v6 = &v7[v5];
    goto LABEL_17;
  }
  if ( v5 > v11 )
  {
    if ( v5 <= (v4 - (__int64)v7) >> 2 )
    {
      v13 = 4 * (v5 - v11);
      memset_0(v6, 0, v13);
      v6 = (DWORD *)((char *)v6 + v13);
LABEL_17:
      lpidProcess[1] = v6;
    }
    else
    {
      std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
        (__int64)lpidProcess,
        (unsigned int)cbNeeded >> 2,
        a3);
      v6 = lpidProcess[1];
      v7 = lpidProcess[0];
    }
  }
  for ( i = v7; i != v6; ++i )
  {
    LODWORD(cbNeeded) = *i;
    Microsoft::Diagnostics::DTraceManager::LookupProcessInfo(v21);
    if ( v21[40] )
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::emplace<unsigned long &,Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
        (_QWORD *)this + 29,
        (__int64)v18,
        (unsigned int *)&cbNeeded,
        (__int64)v21);
    std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 8LL) )
  {
    cbNeeded = v6 - v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v15,
      byte_18040541F,
      v16,
      v17,
      (__int64)&cbNeeded);
  }
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)lpidProcess);
}
