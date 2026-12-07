/*
 * XREFs of ??1critical_section@wil@@QEAA@XZ
 * Callers:
 *     _std::_Ref_count_obj2_CompositionDevice_::_Ref_count_obj2_CompositionDevice___LUID_&__::_1_::dtor$2
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall wil::critical_section::~critical_section(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
