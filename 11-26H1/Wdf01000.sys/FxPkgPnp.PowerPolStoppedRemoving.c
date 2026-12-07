/*
 * XREFs of ?PowerPolStoppedRemoving@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPowerFrameworkSettings@FxPoxInterface@@AEAAPEAU_POX_SETTINGS@@XZ
 *     ?ProcessEvent@FxDevicePwrRequirementMachine@@QEAAXW4FxDevicePwrRequirementEvents@@@Z
 *     ?SleepStudyStopEvaluation@FxPkgPnp@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall FxPkgPnp::PowerPolStoppedRemoving(FxPkgPnp *This, __int64 a2, unsigned __int8 a3)
{
  FxPoxInterface *p_m_PoxInterface; // rbx
  FxPowerPolicyOwnerSettings *m_Owner; // rdx
  _POX_SETTINGS *PowerFrameworkSettings; // rax
  unsigned __int64 v7; // r9
  void (__fastcall *EvtDeviceWdmPrePoFxUnregisterDevice)(WDFDEVICE__ *, POHANDLE__ *); // rax
  FxDeviceBase *m_DeviceBase; // rcx
  unsigned __int16 m_ObjectSize; // r8
  unsigned __int64 v11; // rcx

  p_m_PoxInterface = &This->m_PowerPolicyMachine.m_Owner->m_PoxInterface;
  m_Owner = This->m_PowerPolicyMachine.m_Owner->m_PoxInterface.m_PkgPnp->m_PowerPolicyMachine.m_Owner;
  if ( (m_Owner->m_IdleSettings.m_TimeoutMgmt.m_IdleTimeoutStatus & 2) != 0 )
  {
    PowerFrameworkSettings = FxPoxInterface::GetPowerFrameworkSettings(&This->m_PowerPolicyMachine.m_Owner->m_PoxInterface);
    if ( PowerFrameworkSettings )
    {
      EvtDeviceWdmPrePoFxUnregisterDevice = PowerFrameworkSettings->EvtDeviceWdmPrePoFxUnregisterDevice;
      if ( EvtDeviceWdmPrePoFxUnregisterDevice )
      {
        m_DeviceBase = p_m_PoxInterface->m_PkgPnp->m_DeviceBase;
        m_ObjectSize = m_DeviceBase->m_ObjectSize;
        v11 = (unsigned __int64)m_DeviceBase ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !m_ObjectSize )
        {
          v11 = v7;
        }
        EvtDeviceWdmPrePoFxUnregisterDevice((WDFDEVICE__ *)v11, p_m_PoxInterface->m_PoHandle);
      }
    }
    PoFxUnregisterDevice(p_m_PoxInterface->m_PoHandle);
    FxDevicePwrRequirementMachine::ProcessEvent(
      p_m_PoxInterface->m_DevicePowerRequirementMachine,
      DprEventUnregisteredWithPox);
  }
  FxPkgPnp::SleepStudyStopEvaluation(This, (__int64)m_Owner, a3);
  return 1422LL;
}
