/*
 * XREFs of ??0AgentTransport@Diagnostics@Microsoft@@QEAA@AEAVIAgentIoReceiver@12@@Z @ 0x18029B9D0
 * Callers:
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026C194 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$make_unique@VAgentTransport@Diagnostics@Microsoft@@AEAVAgentManager@23@$0A@@std@@YA?AV?$unique_ptr@VAgentTransport@Diagnostics@Microsoft@@U?$default_delete@VAgentTransport@Diagnostics@Microsoft@@@std@@@0@AEAVAgentManager@Diagnostics@Microsoft@@@Z @ 0x180276FB4 (--$make_unique@VAgentTransport@Diagnostics@Microsoft@@AEAVAgentManager@23@$0A@@std@@YA-AV-$uniqu.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0?$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@Z @ 0x18011FF44 (--0-$atomic@VCommonSchemaTranslationState@Diagnostics@Microsoft@@@std@@QEAA@VCommonSchemaTransla.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180163084 (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ??0?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ @ 0x18018EAD4 (--0-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$?0_N$0A@@?$atomic@_N@std@@QEAA@XZ @ 0x18029B728 (--$-0_N$0A@@-$atomic@_N@std@@QEAA@XZ.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18029C200 (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     ?Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ @ 0x18029C394 (-Initialize@AgentTransport@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
Microsoft::Diagnostics::AgentTransport *__fastcall Microsoft::Diagnostics::AgentTransport::AgentTransport(
        Microsoft::Diagnostics::AgentTransport *this,
        struct Microsoft::Diagnostics::IAgentIoReceiver *a2)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = -1LL;
  *((_QWORD *)this + 1) = a2;
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AgentTransport *)((char *)this + 16), 256);
  std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>((__int64 *)this + 12);
  std::_Mutex_base::_Mutex_base((Microsoft::Diagnostics::AgentTransport *)((char *)this + 112), 256);
  std::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>::map<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>>((__int64 *)this + 24);
  *((_WORD *)this + 104) = 0;
  *((_DWORD *)this + 53) = 0;
  *((_BYTE *)this + 216) = 0;
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 248,
    0);
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 249,
    0);
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 250,
    0);
  std::atomic<bool>::atomic<bool>((_BYTE *)this + 251);
  *((_QWORD *)this + 32) = 0LL;
  std::wstring::wstring((_QWORD *)this + 33);
  std::wstring::wstring((_QWORD *)this + 37);
  v4 = *(_OWORD *)&off_1803AB410;
  *((_BYTE *)this + 328) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v4);
  *((_BYTE *)this + 329) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_DWORD *)this + 86) = 0;
  *((_BYTE *)this + 348) = 0;
  std::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>::atomic<Microsoft::Diagnostics::CommonSchemaTranslationState>(
    (__int64)this + 349,
    0);
  Microsoft::Diagnostics::AgentTransport::CreateSocket(this, this);
  Microsoft::Diagnostics::AgentTransport::Initialize(this);
  return this;
}
