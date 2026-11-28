/*
 * XREFs of ??1?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801E4D20
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::AgentManager_::_1_::dtor$4 @ 0x180381263 (_Microsoft--Diagnostics--AgentManager--AgentManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AgentManager::ShutdownConnections_::_1_::dtor$0 @ 0x1803814BD (_Microsoft--Diagnostics--AgentManager--ShutdownConnections_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentTransport::AgentTransport_::_1_::dtor$1 @ 0x1803830E3 (_Microsoft--Diagnostics--AgentTransport--AgentTransport_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::~map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>(
        __int64 a1)
{
  return std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>::~_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>>,0>>(a1);
}
