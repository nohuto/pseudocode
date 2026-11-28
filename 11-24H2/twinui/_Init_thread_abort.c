/*
 * XREFs of _Init_thread_abort @ 0x180112D90
 * Callers:
 *     _CEdgeUiManager::SubscribeToServices_::_1_::dtor$5 @ 0x1803B7213 (_CEdgeUiManager--SubscribeToServices_--_1_--dtor$5.c)
 *     _IsSoftLandingEnabled_::_1_::dtor$0 @ 0x1803B9B10 (_IsSoftLandingEnabled_--_1_--dtor$0.c)
 *     _HostedApplicationExperienceManager::OnViewEvent_::_1_::dtor$1 @ 0x1803BACA6 (_HostedApplicationExperienceManager--OnViewEvent_--_1_--dtor$1.c)
 *     _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$9 @ 0x1803BFFDC (_NamespaceRestrictionHelper--KeyShouldAllowAccessToFolder_--_1_--dtor$9.c)
 *     _HostAppEnvironment::GetInstance_::_1_::dtor$0 @ 0x1803C4074 (_HostAppEnvironment--GetInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_1804CD460);
  *a1 = 0;
  LeaveCriticalSection(&stru_1804CD460);
  return Init_thread_notify();
}
