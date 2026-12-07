/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_StickyKeyHelper__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z
 *     atexit
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__s_StickyKeyHelper__(
        __int64 a1,
        __int64 a2,
        struct SystemSettings::DataModel::CWorkerWindowSingleton *a3)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
    (SystemSettings::DataModel::CKeyboardSettingHelper *)&unk_1803A39D0,
    58,
    a3);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_StickyKeyHelper__);
}
