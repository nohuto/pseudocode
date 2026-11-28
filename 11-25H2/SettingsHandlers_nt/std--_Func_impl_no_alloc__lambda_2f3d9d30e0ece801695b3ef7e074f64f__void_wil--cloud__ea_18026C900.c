/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2f3d9d30e0ece801695b3ef7e074f64f__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call @ 0x18026C900
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x18026804C (--4-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_2f3d9d30e0ece801695b3ef7e074f64f__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::operator=(*(_QWORD *)(a1 + 8) + 400LL, a2);
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 240LL));
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xC0u,
    "OnSingletonInit: RadialControllerSettingsCache loaded.");
}
