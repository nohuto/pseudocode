/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CEyeControlSettingHelper@DataModel@SystemSettings@@QEAA@XZ
 *     atexit
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__s_EyeControlHelper__(
        SystemSettings::DataModel::CEyeControlSettingHelper *a1)
{
  SystemSettings::DataModel::CEyeControlSettingHelper::CEyeControlSettingHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__);
}
