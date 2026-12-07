/*
 * XREFs of ?InitUsbSS@FxPowerPolicyMachine@@QEAAJXZ
 * Callers:
 *     ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 * Callees:
 *     ??_GFxUsbIdleInfo@@QEAAPEAXI@Z
 *     ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 *     ?Initialize@FxUsbIdleInfo@@QEAAJXZ
 */

__int64 __fastcall FxPowerPolicyMachine::InitUsbSS(FxPowerPolicyMachine *this)
{
  FxPkgPnp *m_PkgPnp; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  void *v4; // rax
  FxUsbIdleInfo *v5; // rbx
  FxPkgPnp *v6; // rax
  int v7; // esi
  __m128i v9; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( this->m_Owner->m_UsbIdle )
  {
    return 0LL;
  }
  m_PkgPnp = this->m_PkgPnp;
  v9.m128i_i64[0] = 0LL;
  v9.m128i_i64[1] = 64LL;
  m_Globals = m_PkgPnp->m_Globals;
  if ( m_Globals->FxPoolTrackingOn )
  {
    v4 = retaddr;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (FxUsbIdleInfo *)FxPoolAllocator(m_Globals, &m_Globals->FxPoolFrameworks, &v9, 0x28uLL, m_Globals->Tag, v4);
  if ( v5 )
  {
    v6 = this->m_PkgPnp;
    v5->m_IdleCallbackEvent = 0LL;
    v5->m_IdleIrp.m_Irp = 0LL;
    v5->m_CallbackInfo.IdleCallback = FxUsbIdleInfo::_UsbIdleCallback;
    v5->m_CallbackInfo.IdleContext = v6;
    v5->m_EventDropped = 0;
    v7 = FxUsbIdleInfo::Initialize(v5);
    if ( v7 < 0 )
    {
      FxUsbIdleInfo::`scalar deleting destructor'(v5);
      return (unsigned int)v7;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&this->m_Owner->m_UsbIdle, (signed __int64)v5, 0LL) )
    {
      FxUsbIdleInfo::`scalar deleting destructor'(v5);
    }
    return 0LL;
  }
  return 3221225626LL;
}
