/*
 * XREFs of _std::_Ref_count_obj2_CompositionDevice_::_Ref_count_obj2_CompositionDevice___LUID_&__::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1critical_section@wil@@QEAA@XZ
 */

void __fastcall std::_Ref_count_obj2_CompositionDevice_::_Ref_count_obj2_CompositionDevice___LUID____::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  wil::critical_section::~critical_section((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 56) + 32LL));
}
