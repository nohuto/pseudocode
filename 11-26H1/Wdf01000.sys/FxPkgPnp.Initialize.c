/*
 * XREFs of ?Initialize@FxPkgPnp@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 * Callers:
 *     ?Initialize@FxPkgFdo@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?Initialize@FxPkgPdo@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 * Callees:
 *     ??0FxPowerPolicyOwnerSettings@@QEAA@PEAVFxPkgPnp@@@Z
 *     ?_CreateAndInit@FxCmResList@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@PEAU_WDF_OBJECT_ATTRIBUTES@@E@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?Init@FxPowerPolicyOwnerSettings@@QEAAJXZ
 *     ?QueryForD3ColdInterface@FxPkgPnp@@QEAAXXZ
 *     ?RegisterCallbacks@FxPkgPnp@@QEAAJPEAU_WDF_PNPPOWER_EVENT_CALLBACKS@@@Z
 *     ?RegisterPowerPolicyCallbacks@FxPkgPnp@@QEAAXPEAU_WDF_POWER_POLICY_EVENT_CALLBACKS@@@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 */

__int64 __fastcall FxPkgPnp::Initialize(FxPkgPnp *this, WDFDEVICE_INIT *DeviceInit)
{
  FxWaitLockInternal *p_m_QueryInterfaceLock; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // rbp
  FxDevice *v6; // r8
  _WDF_OBJECT_ATTRIBUTES *v7; // r9
  PnpPowerInit *p_PnpPower; // r14
  _WDF_TRI_STATE PowerPolicyOwner; // eax
  FxObject **p_m_Resources; // rbx
  __int64 result; // rax
  int v12; // eax
  FxDevice *v13; // r8
  _WDF_OBJECT_ATTRIBUTES *v14; // r9
  FxObject *v15; // rcx
  unsigned int v16; // esi
  unsigned int RefCount; // edx
  FxTagTracker *m_Lock; // rcx
  int v19; // eax
  unsigned int v20; // edx
  FxTagTracker *v21; // rcx
  int v22; // r10d
  bool v23; // zf
  ULONG Tag; // ecx
  void *v25; // rax
  FX_POOL **v26; // rax
  __m128i v27; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  p_m_QueryInterfaceLock = &this->m_QueryInterfaceLock;
  m_Globals = this->m_Globals;
  this->m_ReleaseHardwareAfterDescendantsOnFailure = DeviceInit->ReleaseHardwareOrderOnFailure == WdfReleaseHardwareOrderOnFailureAfterDescendants;
  KeInitializeEvent(&this->m_QueryInterfaceLock.m_Event.m_Event, SynchronizationEvent, 1u);
  p_m_QueryInterfaceLock->m_Event.m_DbgFlagIsInitialized = 1;
  KeInitializeEvent(&this->m_DeviceInterfaceLock.m_Event.m_Event, SynchronizationEvent, 1u);
  p_PnpPower = &DeviceInit->PnpPower;
  this->m_DeviceInterfaceLock.m_Event.m_DbgFlagIsInitialized = 1;
  PowerPolicyOwner = DeviceInit->PnpPower.PowerPolicyOwner;
  if ( PowerPolicyOwner != WdfTrue )
  {
    if ( PowerPolicyOwner == WdfFalse )
    {
      goto LABEL_5;
    }
    if ( DeviceInit->InitType == FxDeviceInitTypePdo )
    {
      if ( !DeviceInit->Pdo.Raw )
      {
        goto LABEL_5;
      }
    }
    else if ( DeviceInit->Fdo.Filter )
    {
      goto LABEL_5;
    }
  }
  v23 = m_Globals->FxPoolTrackingOn == 0;
  Tag = m_Globals->Tag;
  v27.m128i_i64[0] = 0LL;
  v27.m128i_i64[1] = 64LL;
  if ( v23 )
  {
    v25 = 0LL;
  }
  else
  {
    v25 = retaddr;
  }
  v26 = FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v27, 0x3B8uLL, Tag, v25);
  if ( v26 )
  {
    FxPowerPolicyOwnerSettings::FxPowerPolicyOwnerSettings((FxPowerPolicyOwnerSettings *)v26, this);
  }
  this->m_PowerPolicyMachine.m_Owner = (FxPowerPolicyOwnerSettings *)v26;
  if ( !v26 )
  {
    return 3221225626LL;
  }
  result = FxPowerPolicyOwnerSettings::Init((FxPowerPolicyOwnerSettings *)v26);
  if ( (int)result < 0 )
  {
    return result;
  }
  FxPkgPnp::QueryForD3ColdInterface(this);
LABEL_5:
  p_m_Resources = &this->m_Resources;
  result = FxCmResList::_CreateAndInit(&this->m_Resources, m_Globals, v6, v7, 0);
  if ( (int)result < 0 )
  {
    return result;
  }
  v12 = FxObject::Commit(*p_m_Resources, 0LL, 0LL, this->m_DeviceBase, 1u);
  v15 = *p_m_Resources;
  v16 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_32;
  }
  RefCount = _InterlockedIncrement(&v15->m_Refcnt);
  if ( SLOBYTE(v15->m_ObjectFlags) < 0 )
  {
    m_Lock = (FxTagTracker *)v15[-1].m_SpinLock.m_Lock;
    if ( m_Lock )
    {
      FxTagTracker::UpdateTagHistory(
        m_Lock,
        this,
        598,
        "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp",
        TagAddRef,
        RefCount);
    }
  }
  p_m_Resources = &this->m_ResourcesRaw;
  result = FxCmResList::_CreateAndInit(&this->m_ResourcesRaw, m_Globals, v13, v14, 0);
  if ( (int)result >= 0 )
  {
    v19 = FxObject::Commit(*p_m_Resources, 0LL, 0LL, this->m_DeviceBase, 1u);
    v15 = *p_m_Resources;
    v16 = v19;
    if ( v19 >= 0 )
    {
      v20 = _InterlockedIncrement(&v15->m_Refcnt);
      if ( SLOBYTE(v15->m_ObjectFlags) < 0 )
      {
        v21 = (FxTagTracker *)v15[-1].m_SpinLock.m_Lock;
        if ( v21 )
        {
          FxTagTracker::UpdateTagHistory(
            v21,
            this,
            627,
            "minkernel\\wdf\\framework\\shared\\irphandlers\\pnp\\fxpkgpnp.cpp",
            TagAddRef,
            v20);
        }
      }
      v22 = FxPkgPnp::RegisterCallbacks(this, &p_PnpPower->PnpPowerEventCallbacks);
      if ( v22 >= 0 )
      {
        if ( this->m_PowerPolicyMachine.m_Owner )
        {
          FxPkgPnp::RegisterPowerPolicyCallbacks(this, &p_PnpPower->PolicyEventCallbacks);
        }
      }
      return (unsigned int)v22;
    }
LABEL_32:
    FxObject::DeleteFromFailedCreate(v15);
    result = v16;
    *p_m_Resources = 0LL;
  }
  return result;
}
