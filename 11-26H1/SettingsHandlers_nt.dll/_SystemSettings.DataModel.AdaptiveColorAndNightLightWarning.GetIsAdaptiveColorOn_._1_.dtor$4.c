/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferDeleter@cloud_store@wil@@QEAA@XZ
 */

void __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetIsAdaptiveColorOn_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::~BufferDeleter((__int64 *)(a2 + 64));
}
