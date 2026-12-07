/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerSettings *)(*(_QWORD *)(a2 + 80) + 248LL));
}
