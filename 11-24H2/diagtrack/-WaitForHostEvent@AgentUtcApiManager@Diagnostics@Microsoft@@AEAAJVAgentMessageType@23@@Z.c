/*
 * XREFs of ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18025501C
 * Callers:
 *     ?RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z @ 0x180253940 (-RegisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_WKK@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180253F20 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z @ 0x180254DD0 (-UnregisterTelemetryTenant@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEB_W@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@UHostApiResult@Diagnostics@Microsoft@@$$V@std@@YAXAEAUHostApiResult@Diagnostics@Microsoft@@@Z @ 0x1802530C4 (--$_Construct_in_place@UHostApiResult@Diagnostics@Microsoft@@$$V@std@@YAXAEAUHostApiResult@Diagn.c)
 *     ??$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x18025312C (--$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV-$shared_ptr@UHostApiResult@Diagnost.c)
 *     _Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator() @ 0x1802534C8 (_Microsoft--Diagnostics--AgentUtcApiManager--WaitForHostEvent_--_3_--_lambda_1_--operator().c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x1802557F4 (-find@-$_Tree@V-$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V-$shared_ptr@UHostApiRes.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(__int64 a1, char a2)
{
  std::_Mutex_base *v3; // r14
  char *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // edi
  int v8[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-48h] BYREF
  char v12; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  char *v14; // [rsp+A0h] [rbp+8h] BYREF
  char v15; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF

  v15 = a2;
  *(_OWORD *)v8 = 0LL;
  v3 = (std::_Mutex_base *)(a1 + 176);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v9,
      (std::_Mutex_base *)(a1 + 176));
    v4 = (char *)operator new(0x20uLL);
    v14 = v4;
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::HostApiResult>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::HostApiResult,>((__int64)(v4 + 16));
    *(_QWORD *)v8 = v4 + 16;
    *(_QWORD *)&v8[2] = v4;
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::_Emplace<Microsoft::Diagnostics::AgentMessageType &,std::shared_ptr<Microsoft::Diagnostics::HostApiResult> &>(
      (__int64 *)(a1 + 208),
      (__int64)v10,
      (__int64)&v15,
      (__int64)v8);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
    v11[0] = a1;
    v11[1] = &v15;
    v12 = 1;
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)v4 + 3), 0xEA60u) )
    {
      LOBYTE(v14) = v15;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v9, v3);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::find(
        a1 + 208,
        &v16,
        &v14);
      if ( v16 == *(_QWORD *)(a1 + 208) )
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
        v7 = **(_DWORD **)(v16 + 40);
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
      if ( v7 >= 0 )
      {
        v12 = 0;
        Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator()(v11);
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
        v12 = 0;
        Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator()(v11);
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
      v12 = 0;
      Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator()(v11);
      if ( v4 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
      result = 2147943860LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v14) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x12D,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                     v5);
    return (unsigned int)v14;
  }
  return result;
}
