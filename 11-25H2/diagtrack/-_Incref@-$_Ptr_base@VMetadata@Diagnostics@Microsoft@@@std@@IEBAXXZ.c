/*
 * XREFs of ?_Incref@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAXXZ @ 0x18021DA60
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18021FD30 (_Microsoft--Diagnostics--MetadataEngine--InitializeEventBasedMetadata_--_6_--_lambda_1_--operato.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18021FE00 (_Microsoft--Diagnostics--MetadataEngine--InitializeRegistryBasedMetadata_--_6_--_lambda_1_--oper.c)
 * Callees:
 *     ?_Incref@_Ref_count_base@std@@QEAAXXZ @ 0x1800FFBC4 (-_Incref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::Metadata>::_Incref(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Ref_count_base::_Incref(*(std::_Ref_count_base **)(a1 + 8));
}
