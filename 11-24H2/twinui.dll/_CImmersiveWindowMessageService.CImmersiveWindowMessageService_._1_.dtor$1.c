/*
 * XREFs of _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1critical_section@wil@@QEAA@XZ
 */

void __fastcall CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::critical_section::~critical_section((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 160LL));
}
