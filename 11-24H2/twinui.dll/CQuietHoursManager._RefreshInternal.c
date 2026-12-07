/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z
 * Callees:
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ
 *     ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z
 */

void __fastcall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, char a2)
{
  PTP_TIMER *v3; // rcx

  if ( a2 )
  {
    CQuietHoursManager::_ReadRegistryValues(this);
  }
  v3 = (PTP_TIMER *)this;
  if ( !*((_BYTE *)this + 173)
    || (CQuietHoursManager::_UpdateQuietHoursWindow(this),
        v3 = (PTP_TIMER *)this,
        *((_WORD *)this + 96) == *((_WORD *)this + 97)) )
  {
    CQuietHoursManager::_CancelTimers(v3);
  }
  else
  {
    CQuietHoursManager::_UpdateTimers((__int64)this, 4);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
