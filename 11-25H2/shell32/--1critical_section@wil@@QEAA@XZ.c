/*
 * XREFs of ??1critical_section@wil@@QEAA@XZ @ 0x1801BDA9C
 * Callers:
 *     _CompositionDevice::CompositionDevice_::_1_::dtor$3 @ 0x180602BF9 (_CompositionDevice--CompositionDevice_--_1_--dtor$3.c)
 *     _std::_Ref_count_obj2_TODWorkQueue::State_::_Ref_count_obj2_TODWorkQueue::State____::_1_::dtor$0 @ 0x18060C481 (_std--_Ref_count_obj2_TODWorkQueue--State_--_Ref_count_obj2_TODWorkQueue--State____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
