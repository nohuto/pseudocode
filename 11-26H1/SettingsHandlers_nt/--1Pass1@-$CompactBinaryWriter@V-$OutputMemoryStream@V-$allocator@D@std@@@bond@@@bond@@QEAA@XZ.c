/*
 * XREFs of ??1Pass1@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAA@XZ @ 0x1800EB068
 * Callers:
 *     _bond::detail::DoublePassApply_bond::BuiltInProtocols_bond::Serializer_bond::CompactBinaryWriter_bond::OutputMemoryStream_std::allocator_char______bond::BuiltInProtocols__wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$1 @ 0x18027E24A (_bond--detail--DoublePassApply_bond--BuiltInProtocols_bond--Serializer_bond--Compac_ea_18027E24A.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Pass1::~Pass1(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_QWORD *)(*a1 + 8) = 0LL;
  return result;
}
