/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 488) = *(_QWORD *)(a2 + 96) + 32LL;
  return winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::~com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>(*(__int64 **)(a2 + 488));
}
