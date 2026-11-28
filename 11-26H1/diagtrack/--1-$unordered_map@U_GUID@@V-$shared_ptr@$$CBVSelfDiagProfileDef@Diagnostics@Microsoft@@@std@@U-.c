/*
 * XREFs of ??1?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x1801F82F4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$5 @ 0x180375B2F (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::unordered_map<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>::~unordered_map<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>(
        _QWORD *a1)
{
  return std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>,0>>::~_Hash<std::_Umap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>>,0>>(a1);
}
