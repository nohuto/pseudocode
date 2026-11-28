/*
 * XREFs of ??1Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8B5C
 * Callers:
 *     ??1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D896C (--1AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B9F24 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ??1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802CEE30 (--1DifferentialPrivacyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F09FC (--1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$15 @ 0x180365497 (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulateMetricApiDimensions_::_1_::dtor$4 @ 0x180373A7C (_Microsoft--Diagnostics--ITriggerInst--PopulateMetricApiDimensions_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$4 @ 0x180375D98 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?BCryptDestroyHash@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D88B8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-BCryptDestroyHash@@YAJ0@ZU-$integral_c.c)
 */

void __fastcall Microsoft::Diagnostics::Sha256Hasher::~Sha256Hasher(Microsoft::Diagnostics::Sha256Hasher *this)
{
  void *v2; // rdx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Sha256Hasher *)((char *)this + 16));
  wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long BCryptDestroyHash(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long BCryptDestroyHash(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 1);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCryptProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    (wilp **)this,
    v2);
}
