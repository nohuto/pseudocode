/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_34fc1141fa58d0a164a62b4672adb6ca_::operator()_::_1_::dtor$6
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$1
 *     _CAudioProcessor::CancelGraphChanges_::_1_::dtor$0
 *     _CAudioProcessor::CommitGraphChanges_::_1_::dtor$1
 *     _CAudioProcessor::DeactivateAPO_::_1_::dtor$1
 *     _CDeviceGraphObjectCache::CreateConnection_::_1_::dtor$0
 *     _CSpatialCrossProcessBaseEndpoint::CheckResourceLimits_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
