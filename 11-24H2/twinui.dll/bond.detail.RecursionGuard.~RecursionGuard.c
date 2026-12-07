/*
 * XREFs of ??1RecursionGuard@detail@bond@@QEAA@XZ
 * Callers:
 *     _bond::CompactBinaryReader_bond::InputBuffer_::SkipStructV1_::_1_::dtor$0
 *     _bond::DeserializeContainer_bond::BuiltInProtocols_std::vector_int_std::allocator_int____bond::value_int_bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::DeserializeMap_bond::BuiltInProtocols_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 *     _bond::DeserializeMapElements_bond::BuiltInProtocols_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__________bond::value_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____bond::CompactBinaryReader_bond::InputBuffer__&_void__bond::value_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$5
 *     _bond::detail::NonBasicTypeField_Windows::Data::Input::RadialControllerSettings::Schema::var::defaultActions_type_bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::BuiltInProtocols_bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings______bond::CompactBinaryReader_bond::InputBuffer__&__::_1_::dtor$2
 *     _bond::detail::NonBasicTypeField_Windows::Data::Input::RadialControllerTool::Schema::var::virtualKeyActions_type_bond::To_Windows::Data::Input::RadialControllerTool_bond::BuiltInProtocols_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer__&__::_1_::dtor$2
 *     _bond::value_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer__&_void_::Deserialize_bond::BuiltInProtocols_Windows::Data::Input::RadialControllerTool__::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall bond::detail::RecursionGuard::~RecursionGuard(bond::detail::RecursionGuard *this)
{
  _QWORD *ThreadLocalStoragePointer; // rax

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  --*(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 12LL);
}
