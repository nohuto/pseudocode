/*
 * XREFs of ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180258E4C
 * Callers:
 *     ??$_Construct_in_place@VAgentTransport@Diagnostics@Microsoft@@AEAVAgentManager@23@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@std@@YAXAEAVAgentTransport@Diagnostics@Microsoft@@AEAVAgentManager@23@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18022FF34 (--$_Construct_in_place@VAgentTransport@Diagnostics@Microsoft@@AEAVAgentManager@23@V-$unique_any_.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800842AC (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18013D548 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802599B4 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
char *__fastcall Microsoft::Diagnostics::AgentTransport::AgentTransport(char *pv, __int64 a2, _QWORD *a3)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)pv = *a3;
  *a3 = -1LL;
  *((_QWORD *)pv + 1) = a2;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(pv + 16), 256);
  std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>((_QWORD *)pv + 6);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(pv + 64), 256);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((_QWORD *)pv + 12);
  *((_WORD *)pv + 56) = 0;
  *((_DWORD *)pv + 29) = 0;
  pv[120] = 0;
  *((_DWORD *)pv + 38) = 0;
  *((_QWORD *)pv + 20) = 0LL;
  *(_OWORD *)(pv + 168) = 0LL;
  *((_QWORD *)pv + 23) = 0LL;
  *((_QWORD *)pv + 24) = 7LL;
  *((_WORD *)pv + 84) = 0;
  *(_OWORD *)(pv + 200) = 0LL;
  *((_QWORD *)pv + 27) = 0LL;
  *((_QWORD *)pv + 28) = 7LL;
  *((_WORD *)pv + 100) = 0;
  v5 = *(_OWORD *)&off_18039AFE0;
  pv[232] = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5);
  pv[233] = 0;
  *((_QWORD *)pv + 30) = 0LL;
  *((_DWORD *)pv + 62) = 0;
  *((_WORD *)pv + 126) = 0;
  Microsoft::Diagnostics::AgentTransport::Initialize(pv);
  return pv;
}
