/*
 * XREFs of _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1 @ 0x1803B5F52
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::critical_section::~critical_section((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 48) + 160LL));
}
