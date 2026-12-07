/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 * Callers:
 *     _CAudioPumpDspManager::GetAudioPumpDspResourceManager_::_1_::dtor$8
 *     _CDeviceGraphObjectCacheManager::SaveObjectCacheForEndpoint_::_1_::dtor$1
 *     _GetModuleName_::_1_::dtor$8
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

// attributes: thunk
__int64 __fastcall std::wstring::~wstring(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1);
}
