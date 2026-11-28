/*
 * XREFs of wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_16_::_lambda_1___ @ 0x180220268
 * Callers:
 *     ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180221960 (-RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBQEAX@Z @ 0x180220770 (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_16_::_lambda_1___()
{
  __int64 v0; // rax
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    v0 = std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>();
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v0 + 40LL) + 16LL))(*(_QWORD *)(*(_QWORD *)v0 + 40LL));
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
