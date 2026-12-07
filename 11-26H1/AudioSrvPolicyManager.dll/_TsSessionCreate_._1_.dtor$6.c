/*
 * XREFs of _TsSessionCreate_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UDuckingDescriptorAndId@@U?$default_delete@UDuckingDescriptorAndId@@@std@@@std@@QEAA@XZ
 */

void __fastcall TsSessionCreate_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  std::unique_ptr<DuckingDescriptorAndId>::~unique_ptr<DuckingDescriptorAndId>((DuckingDescriptorAndId **)(a2 + 136));
}
