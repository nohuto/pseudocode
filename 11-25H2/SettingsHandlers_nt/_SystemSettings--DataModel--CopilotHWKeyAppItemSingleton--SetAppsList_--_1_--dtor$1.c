/*
 * XREFs of _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetAppsList_::_1_::dtor$1 @ 0x1802D411E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::SetAppsList_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>::~com_ptr_t<IEnumSpObjectTokens,wil::err_exception_policy>((__int64 *)(a2 + 48));
}
