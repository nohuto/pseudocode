/*
 * XREFs of ??1?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@XZ @ 0x180240628
 * Callers:
 *     _bond::blob::blob_char_const__std::shared_ptr__::_1_::dtor$0 @ 0x1803BDB7E (_bond--blob--blob_char_const__std--shared_ptr__--_1_--dtor$0.c)
 *     _bond::Deserialize_bond::BuiltInProtocols_bond::CompactBinaryReader_bond::InputBuffer__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$0 @ 0x1803BDCCC (_bond--Deserialize_bond--BuiltInProtocols_bond--CompactBinaryReader_bond--InputBuffer__wil--clou.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$5 @ 0x1803BE268 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$5.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$6 @ 0x1803BE27A (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall boost::shared_ptr<char const [0]>::~shared_ptr<char const [0]>(__int64 a1)
{
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
