/*
 * XREFs of _Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator() @ 0x180296D10
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1___ @ 0x180296C4C (wil--details--lambda_call__Microsoft--Diagnostics--AgentUtcApiManager--WaitForHostEvent_--_3_--_.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x180298838 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@PEAU12@@2@@Z @ 0x180298C90 (-_Erase@-$_Tree@V-$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V-$shared_ptr@UHostApiR.c)
 */

int __fastcall Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent_::_3_::_lambda_1_::operator()(_QWORD *a1)
{
  __int64 v2; // r11
  char *v3; // r10
  char *v4; // r9
  char *v5; // rcx
  char *v6; // rax
  char *v7; // rdx
  char v8; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, *a1 + 224LL);
  v2 = *a1;
  v3 = (char *)a1[1];
  v4 = *(char **)(*a1 + 304LL);
  v5 = v4;
  v6 = (char *)*((_QWORD *)v4 + 1);
  v7 = v6;
  if ( !v6[25] )
  {
    v8 = *v3;
    do
    {
      if ( v7[32] >= v8 )
      {
        if ( v5[25] && v8 < v7[32] )
          v5 = v7;
        v4 = v7;
      }
      else
      {
        v7 += 16;
      }
      v7 = *(char **)v7;
    }
    while ( !v7[25] );
  }
  if ( !v5[25] )
    v6 = *(char **)v5;
  while ( !v6[25] )
  {
    if ( *v3 >= v6[32] )
    {
      v6 = (char *)*((_QWORD *)v6 + 2);
    }
    else
    {
      v5 = v6;
      v6 = *(char **)v6;
    }
  }
  v10[1] = v5;
  v10[0] = v4;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::_Erase(
    v2 + 304,
    v10);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
}
