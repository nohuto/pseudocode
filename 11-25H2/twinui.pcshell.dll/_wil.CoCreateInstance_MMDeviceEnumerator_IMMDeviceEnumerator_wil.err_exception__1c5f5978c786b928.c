/*
 * XREFs of _wil::CoCreateInstance_MMDeviceEnumerator_IMMDeviceEnumerator_wil::err_exception_policy__::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIActiveZBandNotificationForMonitorService@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall wil::CoCreateInstance_MMDeviceEnumerator_IMMDeviceEnumerator_wil::err_exception_policy__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~2u;
    return wil::com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>::~com_ptr_t<IActiveZBandNotificationForMonitorService,wil::err_exception_policy>(*(__int64 **)(a2 + 80));
  }
  return result;
}
