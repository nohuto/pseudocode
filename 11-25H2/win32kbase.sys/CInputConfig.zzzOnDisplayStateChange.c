/*
 * XREFs of ?zzzOnDisplayStateChange@CInputConfig@@QEAAXXZ
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 */

void __fastcall CInputConfig::zzzOnDisplayStateChange(CInputConfig *this, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx

  UserSessionState = W32GetUserSessionState(this, a2);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*(PERESOURCE *)(UserSessionState + 19832));
  if ( *((_BYTE *)this + 1504) )
  {
    CInputConfig::_CreateLegacyInputSpace(this, v4);
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  CInputConfig::_zzzNotifyExternalComponents(this, v5);
}
