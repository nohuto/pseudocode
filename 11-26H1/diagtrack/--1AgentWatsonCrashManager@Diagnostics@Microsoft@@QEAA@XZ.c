/*
 * XREFs of ??1AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029D040
 * Callers:
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180277610 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$13 @ 0x180381312 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$13.c)
 * Callees:
 *     ?UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UWatsonCrashRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@V45@@Z @ 0x18029EADC (-UnregisterWatsonCrashRequestHelper@AgentWatsonCrashManager@Diagnostics@Microsoft@@AEAA-AV-$_Tre.c)
 */

void __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::~AgentWatsonCrashManager(
        Microsoft::Diagnostics::AgentWatsonCrashManager *this)
{
  void **v1; // rbx
  void *i; // r8
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 80);
  for ( i = (void *)**((_QWORD **)this + 10);
        i != *v1;
        i = *(void **)Microsoft::Diagnostics::AgentWatsonCrashManager::UnregisterWatsonCrashRequestHelper(this, &v4) )
  {
    ;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>(v1);
}
