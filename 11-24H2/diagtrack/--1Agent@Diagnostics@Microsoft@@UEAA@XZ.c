/*
 * XREFs of ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180222BF4
 * Callers:
 *     ??_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180222E90 (--_GAgent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x180145F98 (--1TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180222B84 (--1-$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U-$default_delete@VAgentTransport@Diagnos.c)
 *     ??1?$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U?$default_delete@VAsimovSharedPartAState@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180222BA8 (--1-$unique_ptr@VAsimovSharedPartAState@Diagnostics@Microsoft@@U-$default_delete@VAsimovSharedPa.c)
 *     ??1?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180222BD8 (--1-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral_con.c)
 *     ??1AgentTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180222CC8 (--1AgentTriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180225C10 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Agent::~Agent(Microsoft::Diagnostics::Agent *this)
{
  __int64 v2; // rdx
  bool v3; // dl
  void *v4; // rdx
  wil::details *v5; // rcx
  wil::details *v6; // rcx
  wil::details *v7; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::Agent::`vftable';
  Microsoft::Diagnostics::Agent::ShutdownConnection(this);
  Microsoft::Diagnostics::TpSerialWork::~TpSerialWork((Microsoft::Diagnostics::Agent *)((char *)this + 344));
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 280, v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 248));
  Microsoft::Diagnostics::AgentTriggerBuffer::~AgentTriggerBuffer((Microsoft::Diagnostics::Agent *)((char *)this + 184));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 22);
  std::unique_ptr<Microsoft::Diagnostics::AgentTransport>::~unique_ptr<Microsoft::Diagnostics::AgentTransport>((Microsoft::Diagnostics::AgentTransport **)this + 21);
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>(
    (Microsoft::Diagnostics::Agent *)((char *)this + 160),
    v3);
  v5 = (wil::details *)*((_QWORD *)this + 19);
  if ( v5 )
    wil::details::CloseHandle(v5, v4);
  v6 = (wil::details *)*((_QWORD *)this + 18);
  if ( v6 )
    wil::details::CloseHandle(v6, v4);
  v7 = (wil::details *)*((_QWORD *)this + 17);
  if ( v7 )
    wil::details::CloseHandle(v7, v4);
  std::unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>::~unique_ptr<Microsoft::Diagnostics::AsimovSharedPartAState>((Microsoft::Diagnostics::AsimovSharedPartAState **)this + 13);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Agent *)((char *)this + 56));
  Microsoft::Diagnostics::IAgentIoReceiver::~IAgentIoReceiver(this);
}
