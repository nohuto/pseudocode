/*
 * XREFs of ??1?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 * Callers:
 *     __lambda_c4f66075b064f94c83b6e478b87a895c_::operator()_::_1_::dtor$0
 *     __lambda_c4f66075b064f94c83b6e478b87a895c_::operator()_::_1_::dtor$3
 *     _CAudioResourceManager::ReevaluateStreamGroups_::_1_::dtor$2
 *     _CDeviceGraphObjectsStore::CDeviceGraphObjectsStore_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$vector@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::WRL::WeakRef>::~vector<Microsoft::WRL::WeakRef>(__int64 a1)
{
  std::vector<Microsoft::WRL::WeakRef>::_Tidy(a1);
}
