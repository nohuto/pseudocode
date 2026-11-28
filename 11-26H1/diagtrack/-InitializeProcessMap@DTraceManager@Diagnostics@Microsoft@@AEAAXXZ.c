/*
 * XREFs of ?InitializeProcessMap@DTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802BCCE4
 * Callers:
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x1802BD800 (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x18005B6A0 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18016A20C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@KV-$allocator@K@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAK$$QEAUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@Z @ 0x1802BBF44 (--$emplace@AEAKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@KUProc.c)
 *     ??1?$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1802BC0A8 (--1-$_Optional_destruct_base@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA?AV?$optional@UProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@K@Z @ 0x1802BD180 (-LookupProcessInfo@DTraceManager@Diagnostics@Microsoft@@CA-AV-$optional@UProcessInfo@DTraceManag.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::InitializeProcessMap(
        Microsoft::Diagnostics::DTraceManager *this)
{
  __int64 v2; // rdx
  unsigned __int64 v3; // rax
  DWORD *v4; // rdi
  DWORD *v5; // rbx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  size_t v8; // rbx
  const char *v9; // r9
  unsigned __int64 v10; // rdx
  size_t v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _BYTE v15[16]; // [rsp+38h] [rbp-9h] BYREF
  DWORD *lpidProcess[2]; // [rsp+48h] [rbp+7h] BYREF
  __int64 v17; // [rsp+58h] [rbp+17h]
  _BYTE v18[56]; // [rsp+60h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  __int64 cbNeeded; // [rsp+B0h] [rbp+6Fh] BYREF

  *(_OWORD *)lpidProcess = 0LL;
  v2 = 0LL;
  v17 = 0LL;
  LODWORD(v3) = 256;
  v4 = 0LL;
  v5 = 0LL;
  while ( 1 )
  {
    v6 = (unsigned int)(2 * v3);
    v7 = v4 - v5;
    if ( v6 >= v7 )
    {
      if ( v6 <= v7 )
        goto LABEL_9;
      if ( v6 > (v2 - (__int64)v5) >> 2 )
      {
        std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>((__int64 *)lpidProcess, v6);
        LODWORD(v4) = lpidProcess[1];
        v5 = lpidProcess[0];
        goto LABEL_9;
      }
      v8 = 4 * (v6 - v7);
      memset_0(v4, 0, v8);
      v4 = (DWORD *)((char *)v4 + v8);
      v5 = lpidProcess[0];
    }
    else
    {
      v4 = &v5[v6];
    }
    lpidProcess[1] = v4;
LABEL_9:
    LODWORD(cbNeeded) = 0;
    if ( !K32EnumProcesses(v5, ((_DWORD)v4 - (_DWORD)v5) & 0xFFFFFFFC, (LPDWORD)&cbNeeded) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x177,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v9);
    v3 = (unsigned int)cbNeeded >> 2;
    v4 = lpidProcess[1];
    v5 = lpidProcess[0];
    v10 = lpidProcess[1] - lpidProcess[0];
    if ( v3 != v10 )
      break;
    v2 = v17;
  }
  if ( v3 < v10 )
  {
    v4 = &lpidProcess[0][v3];
    goto LABEL_18;
  }
  if ( v3 > v10 )
  {
    if ( v3 <= (signed __int64)(v17 - (unsigned __int64)lpidProcess[0]) >> 2 )
    {
      v11 = 4 * (v3 - v10);
      memset_0(lpidProcess[1], 0, v11);
      v4 = (DWORD *)((char *)v4 + v11);
      v5 = lpidProcess[0];
LABEL_18:
      lpidProcess[1] = v4;
    }
    else
    {
      std::vector<unsigned long>::_Resize_reallocate<std::_Value_init_tag>(
        (__int64 *)lpidProcess,
        (unsigned int)cbNeeded >> 2);
      v4 = lpidProcess[1];
      v5 = lpidProcess[0];
    }
  }
  if ( v5 != v4 )
  {
    do
    {
      LODWORD(cbNeeded) = *v5;
      Microsoft::Diagnostics::DTraceManager::LookupProcessInfo(v18);
      if ( v18[40] )
        std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::emplace<unsigned long &,Microsoft::Diagnostics::DTraceManager::ProcessInfo>(
          (_QWORD *)this + 35,
          (__int64)v15,
          (unsigned int *)&cbNeeded,
          (__int64)v18);
      std::_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>::~_Optional_destruct_base<Microsoft::Diagnostics::DTraceManager::ProcessInfo,0>((__int64)v18);
      ++v5;
    }
    while ( v5 != v4 );
    v4 = lpidProcess[1];
    v5 = lpidProcess[0];
  }
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 8LL) )
  {
    cbNeeded = v4 - v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v12,
      byte_1804161BF,
      v13,
      v14,
      (__int64)&cbNeeded);
  }
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64 *)lpidProcess);
}
