/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1cloud_store@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::~cloud_store((wil::cloud_store *)(*(_QWORD *)(a2 + 80) + 448LL));
}
