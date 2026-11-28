/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x180004F10
 * Callers:
 *     <none>
 * Callees:
 *     ??0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z @ 0x1800739A4 (--0CKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@IPEAVCWorkerWindowSingleton@12@@Z.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__(
        __int64 a1,
        __int64 a2,
        struct SystemSettings::DataModel::CWorkerWindowSingleton *a3)
{
  SystemSettings::DataModel::CKeyboardSettingHelper::CKeyboardSettingHelper(
    (SystemSettings::DataModel::CKeyboardSettingHelper *)qword_1803A3C10,
    0x32u,
    a3);
  dword_1803A3D44 = 0;
  dword_1803A3D30 = 24;
  qword_1803A3C10[0] = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  qword_1803A3C30 = (__int64)&SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>'};
  SystemParametersInfoW(0x32u, 0x18u, &dword_1803A3D30, 0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_FilterKeyHelper__);
}
