/*
 * XREFs of ??1CDeviceGraphObjectCacheManager@@UEAA@XZ
 * Callers:
 *     ??_GCDeviceGraphObjectCacheManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall CDeviceGraphObjectCacheManager::~CDeviceGraphObjectCacheManager(CDeviceGraphObjectCacheManager *this)
{
  std::unordered_map<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::~unordered_map<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>((__int64)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
}
