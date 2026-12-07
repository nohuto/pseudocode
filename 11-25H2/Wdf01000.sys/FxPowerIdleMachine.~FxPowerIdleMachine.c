/*
 * XREFs of ??1FxPowerIdleMachine@@QEAA@XZ
 * Callers:
 *     ??1FxPowerPolicyOwnerSettings@@QEAA@XZ
 * Callees:
 *     ??1MxTimer@@QEAA@XZ
 *     ??_GFxTagTracker@@QEAAPEAXI@Z
 */

void __fastcall FxPowerIdleMachine::~FxPowerIdleMachine(FxPowerIdleMachine *this)
{
  FxTagTracker *m_TagTracker; // rcx

  m_TagTracker = this->m_TagTracker;
  if ( m_TagTracker )
  {
    FxTagTracker::`scalar deleting destructor'(m_TagTracker);
    this->m_TagTracker = 0LL;
  }
  MxTimer::~MxTimer(&this->m_PowerTimeoutTimer);
  this->m_Lock.m_DbgFlagIsInitialized = 0;
}
