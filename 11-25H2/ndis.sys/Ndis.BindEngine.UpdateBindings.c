/*
 * XREFs of ?UpdateBindings@BindEngine@Ndis@@AEAAXAEAVKLockThisExclusive@@@Z
 * Callers:
 *     ?DispatchPendingWork@BindEngine@Ndis@@AEAAXW4CallRunMode@@AEAVKLockThisExclusive@@@Z
 *     ?UpdateBindingsWorkItem@BindEngine@Ndis@@AEAAXXZ
 * Callees:
 *     ??0UpdateBindings@BindingMetrics@@QEAA@PEBU_NDIS_MINIPORT_BLOCK@@AEBU_GUID@@@Z
 *     ??1UpdateBindings@BindingMetrics@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?EndBindOperation@BindEngine@Ndis@@SAXXZ
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 *     ?ndisMDisableOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEA_N@Z
 *     ?ndisMStartOpportunisticPowerSavings@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     ?SetIterations@UpdateBindings@BindingMetrics@@QEAAX_K@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF_q
 */

void __fastcall Ndis::BindEngine::UpdateBindings(Ndis::BindEngine *this, struct KLockThisExclusive *a2)
{
  __int64 v4; // rsi
  struct _NDIS_MINIPORT_BLOCK *m_miniport; // rcx
  bool v6; // [rsp+30h] [rbp-78h] BYREF
  LARGE_INTEGER v7[7]; // [rsp+38h] [rbp-70h] BYREF
  GUID ActivityId; // [rsp+70h] [rbp-38h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x1Cu,
      0xBu,
      (LPGUID)&WPP_5ba552c322ee33529412a828c3ecb581_Traceguids,
      this->m_miniport);
  }
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  BindingMetrics::UpdateBindings::UpdateBindings((BindingMetrics::UpdateBindings *)v7, this->m_miniport, &ActivityId);
  v4 = 0LL;
  do
  {
    KLockHolder::ReleaseExclusive(a2);
    _InterlockedIncrement((volatile signed __int32 *)&Ndis::BindEngine::s_NumBindOperationsInProgress);
    m_miniport = this->m_miniport;
    v6 = 0;
    ndisMDisableOpportunisticPowerSavings(m_miniport, &v6);
    do
    {
      ++v4;
    }
    while ( Ndis::BindEngine::Iterate(this, &ActivityId) );
    ndisMStartOpportunisticPowerSavings(this->m_miniport, v6);
    Ndis::BindEngine::EndBindOperation();
    KLockHolder::AcquireExclusive(a2);
  }
  while ( this->m_isDirty );
  BindingMetrics::UpdateBindings::SetIterations((BindingMetrics::UpdateBindings *)v7, v4);
  this->m_bindThread = 0LL;
  KeSetEvent(&this->m_bindCompleteEvent.m_event, 0, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      0x1Cu,
      0xCu,
      (LPGUID)&WPP_5ba552c322ee33529412a828c3ecb581_Traceguids,
      this->m_miniport);
  }
  BindingMetrics::UpdateBindings::~UpdateBindings(v7);
}
