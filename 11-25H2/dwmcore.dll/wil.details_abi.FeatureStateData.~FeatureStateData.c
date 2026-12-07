/*
 * XREFs of ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ
 * Callees:
 *     ??1SubscriptionList@details_abi@wil@@QEAA@XZ
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 */

void __fastcall wil::details_abi::FeatureStateData::~FeatureStateData(_RTL_CRITICAL_SECTION *this)
{
  void *v2; // rdx
  void *v3; // rdx

  wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)this);
  wil::details_abi::SubscriptionList::~SubscriptionList(this + 5, v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)&this->LockCount, v3);
}
