/*
 * XREFs of ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802CEE30
 * Callers:
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802CEEA8 (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802DC5D0 (--_GDifferentialPrivacyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$11 @ 0x180374C61 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$11.c)
 * Callees:
 *     ??1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8B5C (--1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x180213D74 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UDomainDistributionMemoizationData@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802CECA4 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UDom.c)
 */

void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::~DifferentialPrivacyManager(char **this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9

  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>(this + 85);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::DomainDistributionMemoizationData,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::DomainDistributionMemoizationData>>,0>>(this + 83);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 79));
  Microsoft::Diagnostics::Sha256Hasher::~Sha256Hasher((Microsoft::Diagnostics::Sha256Hasher *)(this + 73));
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 49),
    v2,
    v3,
    v4);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 25),
    v5,
    v6,
    v7);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 1),
    v8,
    v9,
    v10);
  *this = (char *)&Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
