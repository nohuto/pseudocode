/*
 * XREFs of _std::_Ref_count_obj2_TODWorkQueue::State_::_Ref_count_obj2_TODWorkQueue::State____::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1critical_section@wil@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2_TODWorkQueue::State_::_Ref_count_obj2_TODWorkQueue::State____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::critical_section::~critical_section(*(LPCRITICAL_SECTION *)(a2 + 48));
}
