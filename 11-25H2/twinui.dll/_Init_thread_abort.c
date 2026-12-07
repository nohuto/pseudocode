/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     _CEdgeUiManager::SubscribeToServices_::_1_::dtor$5
 *     _HostAppEnvironment::GetInstance_::_1_::dtor$0
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1
 *     _IsSoftLandingEnabled_::_1_::dtor$0
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$9
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1804CE460);
  *a1 = 0;
  LeaveCriticalSection(&stru_1804CE460);
  return Init_thread_notify();
}
