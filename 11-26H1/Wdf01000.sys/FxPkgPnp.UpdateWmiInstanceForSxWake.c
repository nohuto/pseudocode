/*
 * XREFs of ?UpdateWmiInstanceForSxWake@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 * Callers:
 *     ?PowerPolicySetSxWakeSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_WAKE_SETTINGS@@EE@Z
 * Callees:
 *     ?AddInstance@FxWmiProvider@@QEAAJPEAVFxWmiInstance@@E@Z
 *     ?RegisterPowerPolicyWmiInstance@FxPkgPnp@@QEAAJPEBU_GUID@@PEAUFxWmiInstanceInternalCallbacks@@PEAPEAVFxWmiInstanceInternal@@@Z
 *     ?RemoveInstance@FxWmiProvider@@QEAAXPEAVFxWmiInstance@@@Z
 */

__int64 __fastcall FxPkgPnp::UpdateWmiInstanceForSxWake(FxPkgPnp *this, FxWmiInstanceAction Action, unsigned __int8 a3)
{
  int v3; // edx
  FxPowerPolicyOwnerSettings *m_Owner; // rax
  FxWmiInstanceInternal *WmiInstance; // rcx
  unsigned int v6; // ebx
  unsigned __int64 *p_WmiInstance; // r9
  int v8; // eax
  FxWmiInstanceInternalCallbacks cb; // [rsp+20h] [rbp-28h] BYREF

  v3 = Action - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      m_Owner = this->m_PowerPolicyMachine.m_Owner;
      WmiInstance = m_Owner->m_WakeSettings.WmiInstance;
      if ( WmiInstance )
      {
        FxWmiProvider::RemoveInstance(WmiInstance->m_Provider, m_Owner->m_WakeSettings.WmiInstance, a3);
      }
    }
    return 0LL;
  }
  v6 = 0;
  p_WmiInstance = (unsigned __int64 *)&this->m_PowerPolicyMachine.m_Owner->m_WakeSettings.WmiInstance;
  if ( *p_WmiInstance )
  {
    FxWmiProvider::AddInstance(*(FxWmiProvider **)(*p_WmiInstance + 136), *p_WmiInstance, 1u);
    return 0LL;
  }
  cb.ExecuteMethod = 0LL;
  cb.SetInstance = FxPkgPnp::_SxWakeSetInstance;
  cb.QueryInstance = FxPkgPnp::_SxWakeQueryInstance;
  cb.SetItem = FxPkgPnp::_SxWakeSetItem;
  v8 = FxPkgPnp::RegisterPowerPolicyWmiInstance(
         this,
         &GUID_POWER_DEVICE_WAKE_ENABLE,
         &cb,
         (FxWmiInstanceInternal **)p_WmiInstance);
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  return v6;
}
