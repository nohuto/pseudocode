/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>((void **)(*(_QWORD *)(a2 + 80) + 400LL));
}
