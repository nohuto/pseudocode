/*
 * XREFs of ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802320DC
 * Callers:
 *     ??_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180232270 (--_GAgentManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x180078584 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3CDC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180199098 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$s.c)
 *     ??1?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801EBA2C (--1-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEA.c)
 *     ??1?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180222BD8 (--1-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral_con.c)
 *     ??1?$_Hash@V?$_Umap_traits@U_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VProvider@tld@@U?$default_delete@VProvider@tld@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180231E9C (--1-$_Hash@V-$_Umap_traits@U_GUID@@V-$unique_ptr@VProvider@tld@@U-$default_delete@VProvider@tld@.c)
 *     ??1?$_Hash@V?$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$_Uhash_compare@VAgentManagerTransportType@Diagnostics@Microsoft@@UAgentManagerTransportTypeHash@AgentManager@23@U?$equal_to@VAgentManagerTransportType@Diagnostics@Microsoft@@@std@@@5@V?$allocator@U?$pair@$$CBVAgentManagerTransportType@Diagnostics@Microsoft@@U?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@V?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x180231EF0 (--1-$_Hash@V-$_Umap_traits@VAgentManagerTransportType@Diagnostics@Microsoft@@U-$pair@V-$unique_a.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235820 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025C05C (--1AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentManager::~AgentManager(Microsoft::Diagnostics::AgentManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  bool v5; // dl
  void *v6; // rdx
  wil::details *v7; // rcx
  wil::details *v8; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::AgentManager::`vftable';
  Microsoft::Diagnostics::AgentManager::ShutdownConnections(this);
  Microsoft::Diagnostics::AgentWatsonCrashManager::~AgentWatsonCrashManager((Microsoft::Diagnostics::AgentManager *)((char *)this + 568));
  std::_Hash<std::_Umap_traits<_GUID,std::unique_ptr<tld::Provider>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::unique_ptr<tld::Provider>>>,0>>::~_Hash<std::_Umap_traits<_GUID,std::unique_ptr<tld::Provider>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::unique_ptr<tld::Provider>>>,0>>((__int64 *)this + 63);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>((char **)this + 61);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentManager *)((char *)this + 456));
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 256),
    v2,
    v3,
    v4);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 31);
  __1___Hash_V___Umap_traits_VAgentManagerTransportType_Diagnostics_Microsoft__U__pair_V__unique_any_t_V__unique_storage_U__resource_policy__KP6AH_K_Z_1_closesocket__YAH0_ZU__integral_constant__K_0A__wistd___K_K_0_0_K_details_wil___details_wil___wil__V__unique_ptr_VAgentTransport_Diagnostics_Microsoft__U__default_delete_VAgentTransport_Diagnostics_Microsoft___std___std___std__V___Uhash_compare_VAgentManagerTransportType_Diagnostics_Microsoft__UAgentManagerTransportTypeHash_AgentManager_23_U__equal_to_VAgentManagerTransportType_Diagnostics_Microsoft___std___5_V__allocator_U__pair___CBVAgentManagerTransportType_Diagnostics_Microsoft__U__pair_V__unique_any_t_V__unique_storage_U__resource_policy__KP6AH_K_Z_1_closesocket__YAH0_ZU__integral_constant__K_0A__wistd___K_K_0_0_K_details_wil___details_wil___wil__V__unique_ptr_VAgentTransport_Diagnostics_Microsoft__U__default_delete_VAgentTransport_Diagnostics_Microsoft___std___std___std___std___5__0A__std___std__QEAA_XZ((__int64 *)this + 23);
  std::vector<std::wstring_view>::~vector<std::wstring_view>((__int64)this + 160);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentManager *)((char *)this + 128));
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::~_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>((char **)this + 14);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AgentManager *)((char *)this + 80));
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>(
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 72),
    v5);
  v7 = (wil::details *)*((_QWORD *)this + 8);
  if ( v7 )
    wil::details::CloseHandle(v7, v6);
  v8 = (wil::details *)*((_QWORD *)this + 7);
  if ( v8 )
    wil::details::CloseHandle(v8, v6);
  Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver((char **)this);
}
