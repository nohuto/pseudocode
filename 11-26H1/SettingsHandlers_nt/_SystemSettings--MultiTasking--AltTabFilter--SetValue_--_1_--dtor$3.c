/*
 * XREFs of _SystemSettings::MultiTasking::AltTabFilter::SetValue_::_1_::dtor$3 @ 0x18027EA1A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::MultiTasking::AltTabFilter::SetValue_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 104);
}
