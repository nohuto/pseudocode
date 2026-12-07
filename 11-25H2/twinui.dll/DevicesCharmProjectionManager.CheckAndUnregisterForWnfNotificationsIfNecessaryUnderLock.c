/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

void __fastcall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  PVOID *v2; // rcx
  __int64 v3; // rdx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_DWORD *)this + 12) )
  {
    v3 = *((_QWORD *)this + 13);
    if ( v3 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 56LL))(*((_QWORD *)this + 13)) )
      {
        return;
      }
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)this + 11) )
    {
      if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      {
        WPP_SF_((__int64)v2[12], 0x3Cu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      RtlUnsubscribeWnfNotificationWithCompletionCallback(
        *((_QWORD *)this + 11),
        (__int64)DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
        (__int64)this);
      *((_QWORD *)this + 11) = 0LL;
    }
  }
}
