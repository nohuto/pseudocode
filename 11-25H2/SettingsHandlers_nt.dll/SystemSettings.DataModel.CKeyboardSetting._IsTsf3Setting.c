/*
 * XREFs of ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     wcscmp_0
 */

char __fastcall SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  const wchar_t *v1; // rdi
  char v2; // bl

  v1 = *(const wchar_t **)(*((_QWORD *)this + 11) + 32LL);
  v2 = 0;
  if ( !wcscmp_0(v1, L"EnableHwkbTextPrediction") || !wcscmp_0(v1, L"EnableHwkbAutocorrection2") )
  {
    return 1;
  }
  return v2;
}
