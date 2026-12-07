/*
 * XREFs of ??1CAudioPumpDspManager@@QEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCAudioPumpDspManager@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCAudioPumpDspManager@@@ATL@@UEAA@XZ
 *     ??1?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@QEAA@XZ
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 */

void __fastcall CAudioPumpDspManager::~CAudioPumpDspManager(CAudioPumpDspManager *this)
{
  std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::~_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>((__int64)this + 72);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CAudioPumpDspManager *)((char *)this + 16));
}
