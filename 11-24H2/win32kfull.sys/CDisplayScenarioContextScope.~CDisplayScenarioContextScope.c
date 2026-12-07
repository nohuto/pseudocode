/*
 * XREFs of ??1CDisplayScenarioContextScope@@QEAA@XZ
 * Callers:
 *     ?xxxAutoRotateScreen@CDispBrokerRotationMgr@@UEAAJK@Z
 *     ?xxxSetAutoRotationStateInternal@CDispBrokerRotationMgr@@UEAAJH@Z
 *     RemoteRedrawScreen
 *     xxxRemoteConsoleShadowStop
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     <none>
 */

void __fastcall CDisplayScenarioContextScope::~CDisplayScenarioContextScope(CDisplayScenarioContextScope *this)
{
  if ( *(_BYTE *)this )
  {
    DisplayScenarioContextDissociate((__int64)this + 8);
  }
}
