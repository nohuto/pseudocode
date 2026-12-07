/*
 * XREFs of ??1critical_section@wil@@QEAA@XZ
 * Callers:
 *     _CompositionDevice::CompositionDevice_::_1_::dtor$3
 *     _std::_Ref_count_obj2_TODWorkQueue::State_::_Ref_count_obj2_TODWorkQueue::State____::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
