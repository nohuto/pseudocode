/*
 * XREFs of ??1CWorkFifo@@QEAA@XZ
 * Callers:
 *     ??1CSpatialAudioResourceManager@Sarm@@UEAA@XZ
 *     _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$6
 * Callees:
 *     ??1?$deque@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@V?$allocator@V?$shared_ptr@VWorkItem@CWorkFifo@@@std@@@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Shutdown@CWorkFifo@@QEAAXXZ
 */

void __fastcall CWorkFifo::~CWorkFifo(CWorkFifo *this, void *a2)
{
  CWorkFifo::Shutdown(this, a2);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ((void **)this + 22);
  _Mtx_destroy_in_situ((CWorkFifo *)((char *)this + 144));
  std::deque<std::shared_ptr<CWorkFifo::WorkItem>>::~deque<std::shared_ptr<CWorkFifo::WorkItem>>((char **)this + 12);
}
