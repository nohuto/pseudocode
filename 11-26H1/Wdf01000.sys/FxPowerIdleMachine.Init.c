/*
 * XREFs of ?Init@FxPowerIdleMachine@@QEAAJXZ
 * Callers:
 *     ?Init@FxPowerPolicyOwnerSettings@@QEAAJXZ
 * Callees:
 *     ?Initialize@MxTimer@@QEAAJPEAXP6AXPEAU_KDPC@@000@ZJ@Z
 *     ?Reset@FxPowerIdleMachine@@QEAAXXZ
 */

__int64 __fastcall FxPowerIdleMachine::Init(FxPowerIdleMachine *this)
{
  FxCREvent *p_m_D0NotificationEvent; // rbx
  __int64 result; // rax

  p_m_D0NotificationEvent = &this->m_D0NotificationEvent;
  KeInitializeEvent(&this->m_D0NotificationEvent.m_Event.m_Event, NotificationEvent, 1u);
  p_m_D0NotificationEvent->m_Event.m_DbgFlagIsInitialized = 1;
  result = MxTimer::Initialize(&this->m_PowerTimeoutTimer, this, FxPowerIdleMachine::_PowerTimeoutDpcRoutine, 0);
  if ( (int)result >= 0 )
  {
    FxPowerIdleMachine::Reset(this);
    return 0LL;
  }
  return result;
}
