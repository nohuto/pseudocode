/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$6 @ 0x1802D3133
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((__int64 *)(a2 + 64));
}
