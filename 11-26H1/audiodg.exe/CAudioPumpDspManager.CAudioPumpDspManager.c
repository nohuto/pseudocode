/*
 * XREFs of ??0CAudioPumpDspManager@@QEAA@XZ
 * Callers:
 *     ??0?$CComAggObject@VCAudioPumpDspManager@@@ATL@@QEAA@PEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCAudioPumpDspManager@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@?$CComObjectCached@VCAudioPumpDspManager@@@ATL@@SAJPEAPEAV12@@Z
 * Callees:
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
CAudioPumpDspManager *__fastcall CAudioPumpDspManager::CAudioPumpDspManager(CAudioPumpDspManager *this)
{
  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0LL;
  *((_OWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 8) = 0LL;
  std::unordered_map<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::unordered_map<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>((__int64)this + 72);
  return this;
}
