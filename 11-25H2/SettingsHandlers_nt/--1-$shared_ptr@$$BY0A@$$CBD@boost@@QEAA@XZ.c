/*
 * XREFs of ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x1800AD424
 * Callers:
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$0 @ 0x1802D2291 (_bond--blob--blob_char_const__std--shared_ptr__--_1_--dtor$0.c)
 *     _bond::Deserialize_bond::BuiltInProtocols_bond::CompactBinaryReader_bond::InputBuffer__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0 @ 0x1802D24C1 (_bond--Deserialize_bond--BuiltInProtocols_bond--CompactBinaryReader_bond--InputBuffer__wil--clou.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$5 @ 0x1802D2BA5 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$6 @ 0x1802D2BB7 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$6.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$2 @ 0x1802D818E (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$2.c)
 *     _bond::blob::blob_::_1_::dtor$0 @ 0x1802D826D (_bond--blob--blob_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$0 @ 0x1802D84B3 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$0.c)
 *     _wil::cloud_store::output_buffer_to_buffer_::_1_::dtor$3 @ 0x1802D84F5 (_wil--cloud_store--output_buffer_to_buffer_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
