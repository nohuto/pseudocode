/*
 * XREFs of ??_GRecord@CProcessAttributionManager@@QEAAPEAXI@Z
 * Callers:
 *     ??1CProcessAttribution@@UEAA@XZ
 *     ??1CProcessAttributionManager@@AEAA@XZ
 *     ?EnumerateChangedProcessAttributions@CProcessAttributionManager@@AEAAXAEAVCProcessAttributionObserver@@PEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 *     _lambda_73f2a4da0cca98f221385d01cc2cbc64_::operator()
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CProcessAttributionManager::Record *__fastcall CProcessAttributionManager::Record::`scalar deleting destructor'(
        CProcessAttributionManager::Record *this)
{
  std::wstring::~wstring((__int64)this + 128);
  operator delete(this);
  return this;
}
