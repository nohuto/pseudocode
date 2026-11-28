/*
 * XREFs of ??1State@TODWorkQueue@@QEAA@XZ @ 0x18059BA28
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UState@TODWorkQueue@@@std@@EEAAXXZ @ 0x18059CC80 (-_Destroy@-$_Ref_count_obj2@UState@TODWorkQueue@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$deque@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@V?$allocator@V?$unique_ptr@VITODWorkItem@@U?$default_delete@VITODWorkItem@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18059B978 (--1-$deque@V-$unique_ptr@VITODWorkItem@@U-$default_delete@VITODWorkItem@@@std@@@std@@V-$allocato.c)
 */

void __fastcall TODWorkQueue::State::~State(_RTL_CRITICAL_SECTION *this)
{
  std::deque<std::unique_ptr<ITODWorkItem>>::~deque<std::unique_ptr<ITODWorkItem>>((void **)&this[1].DebugInfo);
  DeleteCriticalSection(this);
}
