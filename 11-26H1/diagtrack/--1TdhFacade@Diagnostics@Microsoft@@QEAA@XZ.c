/*
 * XREFs of ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E8CD0
 * Callers:
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E8A4C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F5368 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$12 @ 0x18038701B (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$9 @ 0x180387B4E (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$9.c)
 * Callees:
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x180115000 (--$_Erase_head@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_t.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801A8C00 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x1802E8990 (--1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TdhFacade::~TdhFacade(Microsoft::Diagnostics::TdhFacade *this)
{
  const struct std::nothrow_t *v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx

  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    (_QWORD *)this + 22,
    (__int64)this + 176);
  Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler((void **)this + 20, v2);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((HMODULE *)this + 15);
  v4 = *((_QWORD *)this + 14);
  if ( v4 )
  {
    LOBYTE(v3) = v4 != (_QWORD)this + 56;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v3);
    *((_QWORD *)this + 14) = 0LL;
  }
  Microsoft::Diagnostics::EventMetadata::CLookupContext::~CLookupContext(this);
}
