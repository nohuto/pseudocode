/*
 * XREFs of ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ
 * Callees:
 *     ??1SubscriptionList@details_abi@wil@@QEAA@XZ
 *     ??1UsageIndexes@details_abi@wil@@QEAA@XZ
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 */

void __fastcall wil::details_abi::FeatureStateData::~FeatureStateData(wil::details_abi::FeatureStateData *this)
{
  wil::details_abi::FeatureStateData::ProcessShutdown(this);
  wil::details_abi::SubscriptionList::~SubscriptionList((_RTL_CRITICAL_SECTION *)this + 5);
  wil::details_abi::UsageIndexes::~UsageIndexes((void **)this + 1);
}
