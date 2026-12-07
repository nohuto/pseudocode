/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CAudioProcessor2::AddAPOOutputConnection_::_1_::dtor$3
 *     _CAudioProcessor2::CommitGraphChanges_::_1_::dtor$4
 *     _CAudioProcessor::AddAPOOutputConnection_::_1_::dtor$3
 *     _CAudioProcessor::CancelGraphChanges_::_1_::dtor$0
 *     _CAudioProcessor::CommitGraphChanges_::_1_::dtor$1
 *     _CAudioProcessor::DeactivateAPO_::_1_::dtor$1
 *     _CDeviceGraphObjectCache::CreateConnection_::_1_::dtor$0
 *     _CSpatialCrossProcessBaseEndpoint_SpatialStaticControlData_V1_SpatialVolatileControlData_V0_SpatialControlData_V1_::CheckResourceLimits_::_1_::dtor$0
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
