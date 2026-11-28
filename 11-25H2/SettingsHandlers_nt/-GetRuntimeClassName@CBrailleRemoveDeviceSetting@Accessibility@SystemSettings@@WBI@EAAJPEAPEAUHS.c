/*
 * XREFs of ?GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180080DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetRuntimeClassName(
           (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)(a1 - 24),
           a2);
}
