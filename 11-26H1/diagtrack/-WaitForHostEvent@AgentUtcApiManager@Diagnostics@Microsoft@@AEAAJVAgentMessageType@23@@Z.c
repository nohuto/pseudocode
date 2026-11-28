/*
 * XREFs of ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x180298838
 * Callers:
 *     ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x180297190 (-RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180297760 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x1802985F0 (-UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@UHostApiResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802968D4 (--$-0$$V@-$_Ref_count_obj2@UHostApiResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x180296A50 (--$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV-$shared_ptr@UHostApiResult@Diagnost.c)
 *     _Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator() @ 0x180296D10 (_Microsoft--Diagnostics--AgentUtcApiManager--WaitForHostEvent_--_3_--_lambda_1_--operator().c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x180298D50 (-find@-$_Tree@V-$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V-$shared_ptr@UHostApiRes.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(__int64 a1, char a2)
{
  __int64 v3; // r14
  void **v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // edi
  _BYTE v8[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-48h] BYREF
  char v10; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  void *v12; // [rsp+90h] [rbp+8h] BYREF
  char v13; // [rsp+98h] [rbp+10h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+18h] BYREF

  v13 = a2;
  v3 = a1 + 224;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, a1 + 224);
    v12 = operator new(0x20uLL);
    v4 = (void **)std::_Ref_count_obj2<Microsoft::Diagnostics::HostApiResult>::_Ref_count_obj2<Microsoft::Diagnostics::HostApiResult>((__int64)v12);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::_Emplace<Microsoft::Diagnostics::AgentMessageType &,std::shared_ptr<Microsoft::Diagnostics::HostApiResult> &>(
      (__int64 *)(a1 + 304),
      (__int64)v9);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
    v9[0] = a1;
    v9[1] = &v13;
    v10 = 1;
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v4[3], 0xEA60u) )
    {
      LOBYTE(v12) = v13;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v8, v3);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::find(
        a1 + 304,
        &v14,
        &v12);
      if ( v14 == *(_QWORD *)(a1 + 304) )
      {
        v7 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10A,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)0x80070490LL);
      }
      else
      {
        v7 = **(_DWORD **)(v14 + 40);
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v8);
      if ( v7 >= 0 )
      {
        v10 = 0;
        Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator()(v9);
        if ( v4 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)(unsigned int)v7);
        v10 = 0;
        Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator()(v9);
        if ( v4 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
        result = (unsigned int)v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)0x800705B4LL);
      v10 = 0;
      Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator()(v9);
      if ( v4 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
      result = 2147943860LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v12) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x12D,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                     v5);
    return (unsigned int)v12;
  }
  return result;
}
