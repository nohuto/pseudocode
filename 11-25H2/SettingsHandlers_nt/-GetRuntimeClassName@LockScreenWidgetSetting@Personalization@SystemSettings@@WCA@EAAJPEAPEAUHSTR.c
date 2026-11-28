/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::Personalization::LockScreenWidgetSetting::GetRuntimeClassName(
           (SystemSettings::Personalization::LockScreenWidgetSetting *)(a1 - 32),
           a2);
}
