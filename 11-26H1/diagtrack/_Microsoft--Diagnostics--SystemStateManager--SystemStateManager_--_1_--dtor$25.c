/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$25 @ 0x180376F2C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor_25(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 136) + 1304LL));
}
