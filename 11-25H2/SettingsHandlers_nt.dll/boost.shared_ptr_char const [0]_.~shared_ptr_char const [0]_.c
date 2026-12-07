/*
 * XREFs of ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ
 * Callers:
 *     _bond::blob::blob_::_1_::dtor$0
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$0
 *     _bond::Deserialize_bond::BuiltInProtocols_bond::CompactBinaryReader_bond::InputBuffer__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$2
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$3
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6
 * Callees:
 *     ??1shared_count@detail@boost@@QEAA@XZ
 */

void __fastcall boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 8));
}
