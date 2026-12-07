/*
 * XREFs of ??1CEvent@ATL@@QEAA@XZ
 * Callers:
 *     _CMonitorManager::CaptureMonitor::CaptureMonitor_::_1_::dtor$0
 * Callees:
 *     ??1CHandle@ATL@@QEAA@XZ
 */

// attributes: thunk
void __fastcall ATL::CEvent::~CEvent(void **this)
{
  ATL::CHandle::~CHandle(this);
}
