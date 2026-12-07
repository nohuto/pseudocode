/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(*(_QWORD *)(a1 + 8) + 248LL, a2);
  SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(*(_QWORD *)(a1 + 8) + 248LL);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 232LL));
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const wchar_t *)"na",
    184,
    "OnSingletonInit: RadialControllerSettings loaded.");
}
