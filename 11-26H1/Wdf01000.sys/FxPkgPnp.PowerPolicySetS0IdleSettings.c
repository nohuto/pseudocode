/*
 * XREFs of ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 * Callers:
 *     imp_WdfDeviceAssignS0IdleSettings
 * Callees:
 *     ?_QueryULong@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAK@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?InitUsbSS@FxPowerPolicyMachine@@QEAAJXZ
 *     ?OpenSettingsKey@FxDevice@@QEAAJPEAPEAXK@Z
 *     ?PowerPolicyGetDeviceDeepestDeviceWakeState@FxPkgPnp@@IEAA?AW4_DEVICE_POWER_STATE@@W4_SYSTEM_POWER_STATE@@@Z
 *     ?PowerPolicySetS0IdleState@FxPkgPnp@@QEAAXE@Z
 *     ?QueryForCapabilities@FxPkgPnp@@IEAAJXZ
 *     ?ReadRegistryWdfSetting@FxPkgPnp@@AEAAXPEBU_UNICODE_STRING@@PEAE@Z
 *     ?RemoveInstance@FxWmiProvider@@QEAAXPEAVFxWmiInstance@@@Z
 *     ?UpdateWmiInstanceForS0Idle@FxPkgPnp@@AEAAJW4FxWmiInstanceAction@@@Z
 *     ?UseSystemManagedIdleTimeout@IdleTimeoutManagement@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DD
 *     WPP_IFR_SF_LLd
 *     WPP_IFR_SF_sd
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall FxPkgPnp::PowerPolicySetS0IdleSettings(
        FxPkgPnp *this,
        _WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS *Settings,
        unsigned int a3)
{
  FxPowerPolicyOwnerSettings *m_Owner; // r14
  _WDF_TRI_STATE v4; // eax
  IdleTimeoutManagement *p_m_TimeoutMgmt; // r14
  unsigned __int8 v8; // r12
  _DEVICE_POWER_STATE DxState; // esi
  FxDevice *m_Device; // rcx
  unsigned __int8 Set; // r13
  unsigned int IdleTimeout; // r15d
  _WDF_POWER_POLICY_S0_IDLE_USER_CONTROL UserControlOfIdleSettings; // eax
  __int64 result; // rax
  unsigned __int8 v15; // r12
  _WDF_POWER_POLICY_IDLE_TIMEOUT_TYPE IdleTimeoutType; // ecx
  char v17; // cl
  FxPowerPolicyOwnerSettings *v18; // rcx
  _WDF_TRI_STATE ExcludeD3Cold; // ecx
  _WDF_POWER_POLICY_S0_IDLE_CAPABILITIES IdleCaps; // eax
  signed int _a2; // eax
  unsigned __int8 v22; // dl
  _WDF_TRI_STATE PowerUpIdleDeviceOnSystemWake; // ecx
  _FX_DRIVER_GLOBALS *v24; // rcx
  unsigned __int16 v25; // r9
  unsigned __int8 v26; // dl
  void (__fastcall *SetD3ColdSupport)(void *, unsigned __int8); // rax
  FxPowerPolicyOwnerSettings *v28; // rax
  FxWmiInstanceInternal *WmiInstance; // rcx
  __int64 i; // rcx
  _WDF_POWER_POLICY_IDLE_TIMEOUT_TYPE v31; // eax
  unsigned __int8 m_DirectedTransitionsSupported; // r15
  const char *v33; // rcx
  FxDevice *v34; // rcx
  signed int inited; // eax
  unsigned int v36; // r15d
  _FX_DRIVER_GLOBALS *m_Globals; // rax
  _WDF_BIND_INFO *WdfBindInfo; // rcx
  unsigned __int8 v39; // r13
  unsigned __int64 m_PoFxDeviceFlags; // rax
  unsigned __int64 v41; // rax
  bool v42; // zf
  const _GUID *_a1; // [rsp+28h] [rbp-E0h]
  unsigned __int8 State[4]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 Enabled; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int8 v46; // [rsp+4Dh] [rbp-BBh]
  _UNICODE_STRING childrenOptionalName; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE *v48; // [rsp+60h] [rbp-A8h]
  _UNICODE_STRING valueName; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING useWdfTimerForPofxName; // [rsp+78h] [rbp-90h] BYREF
  _BYTE useWdfTimerForPofxName_buffer[56]; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  __int64 v52; // [rsp+C0h] [rbp-48h]
  wchar_t v53; // [rsp+C8h] [rbp-40h]
  _BYTE childrenOptionalName_buffer_8[80]; // [rsp+D8h] [rbp-30h] OVERLAPPED BYREF
  int v55; // [rsp+128h] [rbp+20h]
  wchar_t v56; // [rsp+12Ch] [rbp+24h]
  _OWORD v57[4]; // [rsp+138h] [rbp+30h] BYREF
  wchar_t v58; // [rsp+178h] [rbp+70h]

  m_Owner = this->m_PowerPolicyMachine.m_Owner;
  v4 = Settings->Enabled;
  State[3] = 0;
  p_m_TimeoutMgmt = &m_Owner->m_IdleSettings.m_TimeoutMgmt;
  v8 = 0;
  DxState = PowerDeviceD3;
  if ( v4 == WdfTrue )
  {
    State[0] = 1;
  }
  else if ( v4 == WdfUseDefault )
  {
    State[0] = 1;
    if ( KeGetCurrentIrql() )
    {
      WPP_IFR_SF_(this->m_Globals, 3u, 0xCu, 0x30u, WPP_FxPkgPnp_cpp_Traceguids);
    }
    else
    {
      m_Device = this->m_Device;
      *(_OWORD *)&useWdfTimerForPofxName_buffer[8] = *(_OWORD *)L"WdfDefaultIdleInWorkingState";
      v53 = aWdfdefaultidle[28];
      childrenOptionalName.Buffer = (wchar_t *)3801144;
      *(_OWORD *)&useWdfTimerForPofxName_buffer[24] = *(_OWORD *)L"ltIdleInWorkingState";
      v48 = &useWdfTimerForPofxName_buffer[8];
      *(_OWORD *)&useWdfTimerForPofxName_buffer[40] = *(_OWORD *)L"WorkingState";
      *(_QWORD *)&valueName.Length = 0LL;
      v52 = *(_QWORD *)L"tate";
      if ( (int)FxDevice::OpenSettingsKey(m_Device, (void **)&valueName, 0x20000u) >= 0 )
      {
        *(_DWORD *)&childrenOptionalName.Length = 0;
        if ( FxRegKey::_QueryULong(
               *(void **)&valueName.Length,
               (_UNICODE_STRING *)&childrenOptionalName.Buffer,
               (unsigned int *)&childrenOptionalName.Length) >= 0 )
        {
          State[0] = *(_DWORD *)&childrenOptionalName.Length != 0;
        }
      }
      if ( *(_QWORD *)&valueName.Length )
      {
        ZwClose(*(HANDLE *)&valueName.Length);
      }
    }
  }
  else
  {
    State[0] = 0;
  }
  Set = this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Set;
  v46 = Set;
  if ( this->m_CapsQueried || KeGetCurrentIrql() || (result = FxPkgPnp::QueryForCapabilities(this), (int)result >= 0) )
  {
    if ( Settings->IdleCaps == IdleCannotWakeFromS0 )
    {
      DxState = Settings->DxState;
      State[3] = 0;
      if ( DxState == PowerDeviceMaximum )
      {
        DxState = PowerDeviceD3;
      }
      goto LABEL_12;
    }
    if ( (unsigned int)(Settings->IdleCaps - 2) >= 2 )
    {
      goto LABEL_12;
    }
    DxState = Settings->DxState;
    State[3] = 1;
    _a2 = FxPkgPnp::PowerPolicyGetDeviceDeepestDeviceWakeState(this, 1u);
    if ( DxState == PowerDeviceMaximum )
    {
      DxState = _a2;
      if ( (unsigned int)(_a2 - 2) > 2 )
      {
LABEL_43:
        WPP_IFR_SF_DD(this->m_Globals, v22, 0xCu, 0x31u, WPP_FxPkgPnp_cpp_Traceguids, _a2, 0xC00002D3);
        return 3221226195LL;
      }
      if ( _a2 > 3 )
      {
        if ( Settings->IdleCaps == IdleUsbSelectiveSuspend )
        {
          goto LABEL_43;
        }
LABEL_12:
        IdleTimeout = Settings->IdleTimeout;
        if ( !IdleTimeout )
        {
          IdleTimeout = 5000;
        }
        UserControlOfIdleSettings = Settings->UserControlOfIdleSettings;
        *(_DWORD *)&valueName.Length = IdleTimeout;
        if ( UserControlOfIdleSettings == IdleAllowUserControl )
        {
          result = FxPkgPnp::UpdateWmiInstanceForS0Idle(this, AddInstance, a3);
          if ( (int)result < 0 )
          {
            return result;
          }
          if ( Settings->Enabled == WdfUseDefault )
          {
            if ( Set || KeGetCurrentIrql() )
            {
              State[0] = this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Enabled;
            }
            else
            {
              v34 = this->m_Device;
              *(_DWORD *)&useWdfTimerForPofxName_buffer[40] = *(_DWORD *)L"te";
              *(_WORD *)&useWdfTimerForPofxName_buffer[44] = SourceString[18];
              *(_QWORD *)&useWdfTimerForPofxName.Length = &useWdfTimerForPofxName_buffer[8];
              *(_OWORD *)&useWdfTimerForPofxName_buffer[8] = *(_OWORD *)L"IdleInWorkingState";
              valueName.Buffer = (wchar_t *)2490404;
              *(_OWORD *)&useWdfTimerForPofxName_buffer[24] = *(_OWORD *)L"rkingState";
              childrenOptionalName.Buffer = 0LL;
              if ( (int)FxDevice::OpenSettingsKey(v34, (void **)&childrenOptionalName.Buffer, 0x20000u) >= 0 )
              {
                *(_DWORD *)&childrenOptionalName.Length = 0;
                if ( FxRegKey::_QueryULong(
                       childrenOptionalName.Buffer,
                       (_UNICODE_STRING *)&valueName.Buffer,
                       (unsigned int *)&childrenOptionalName.Length) >= 0 )
                {
                  State[0] = *(_DWORD *)&childrenOptionalName.Length != 0;
                }
              }
              if ( childrenOptionalName.Buffer )
              {
                ZwClose(childrenOptionalName.Buffer);
              }
            }
          }
          v8 = 1;
        }
        else if ( UserControlOfIdleSettings == IdleDoNotAllowUserControl )
        {
          v28 = this->m_PowerPolicyMachine.m_Owner;
          WmiInstance = v28->m_IdleSettings.WmiInstance;
          if ( WmiInstance )
          {
            FxWmiProvider::RemoveInstance(WmiInstance->m_Provider, v28->m_IdleSettings.WmiInstance, 1u);
          }
        }
        if ( !Set )
        {
          this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Set = 1;
          this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.Overridable = v8;
        }
        v15 = 0;
        if ( Settings->Size > 0x1C )
        {
          if ( Set )
          {
            IdleTimeoutType = Settings->IdleTimeoutType;
            if ( IdleTimeoutType == SystemManagedIdleTimeout
              || (v42 = IdleTimeoutType == SystemManagedIdleTimeoutWithHint, v17 = 0, v42) )
            {
              v17 = 1;
            }
            if ( v17 != ((p_m_TimeoutMgmt->m_IdleTimeoutStatus & 2) != 0) )
            {
              v33 = "should";
              if ( (p_m_TimeoutMgmt->m_IdleTimeoutStatus & 2) == 0 )
              {
                v33 = "should not";
              }
              WPP_IFR_SF_sd(
                this->m_Globals,
                (unsigned __int8)"should not",
                0xCu,
                0x36u,
                WPP_FxPkgPnp_cpp_Traceguids,
                v33,
                -1073741808);
              FxVerifierDbgBreakPoint(this->m_Globals);
              return 3221225488LL;
            }
          }
          else
          {
            v31 = Settings->IdleTimeoutType;
            if ( v31 == SystemManagedIdleTimeout || v31 == SystemManagedIdleTimeoutWithHint )
            {
              result = IdleTimeoutManagement::UseSystemManagedIdleTimeout(p_m_TimeoutMgmt, this->m_Globals);
              if ( (int)result < 0 )
              {
                return result;
              }
              if ( (p_m_TimeoutMgmt->m_IdleTimeoutStatus & 4) != 0 )
              {
                m_DirectedTransitionsSupported = p_m_TimeoutMgmt->m_DirectedTransitionsSupported;
              }
              else
              {
                m_DirectedTransitionsSupported = FxLibraryGlobals.WdfDirectedPowerTransitionEnabled;
                if ( this->m_Globals->WdfBindInfo->Version.Minor >= 0x1F )
                {
                  m_DirectedTransitionsSupported = 1;
                }
              }
              m_Globals = this->m_Globals;
              State[1] = m_DirectedTransitionsSupported;
              State[2] = 0;
              WdfBindInfo = m_Globals->WdfBindInfo;
              LODWORD(m_Globals) = p_m_TimeoutMgmt->m_IdleTimeoutStatus;
              v39 = WdfBindInfo->Version.Minor >= 0x21;
              Enabled = v39;
              if ( ((unsigned __int8)m_Globals & 4) != 0 )
              {
                v15 = (p_m_TimeoutMgmt->m_PoFxDeviceFlags & 6) == 6;
                State[2] = v15;
              }
              if ( KeGetCurrentIrql() )
              {
                WPP_IFR_SF_(this->m_Globals, 3u, 0xCu, 0x35u, WPP_FxPkgPnp_cpp_Traceguids);
              }
              else
              {
                v57[0] = *(_OWORD *)L"WdfDirectedPowerTransitionEnable";
                v57[1] = *(_OWORD *)L"tedPowerTransitionEnable";
                v58 = aWdfdirectedpow_0[32];
                v57[2] = *(_OWORD *)L"TransitionEnable";
                v57[3] = *(_OWORD *)L"onEnable";
                *(_QWORD *)&useWdfTimerForPofxName.Length = v57;
                valueName.Buffer = (wchar_t *)4325440;
                FxPkgPnp::ReadRegistryWdfSetting(this, (_UNICODE_STRING *)&valueName.Buffer, (bool *)&State[1]);
                *(_OWORD *)childrenOptionalName_buffer_8 = *(_OWORD *)L"WdfDirectedPowerTransitionChildrenOptional";
                v55 = *(_DWORD *)L"al";
                *(_OWORD *)&childrenOptionalName_buffer_8[32] = *(_OWORD *)L"TransitionChildrenOptional";
                *(_OWORD *)&childrenOptionalName_buffer_8[16] = *(_OWORD *)L"tedPowerTransitionChildrenOptional";
                v56 = aWdfdirectedpow[42];
                *(_OWORD *)&childrenOptionalName_buffer_8[64] = *(_OWORD *)L"enOptional";
                *(_OWORD *)&childrenOptionalName_buffer_8[48] = *(_OWORD *)L"onChildrenOptional";
                childrenOptionalName.Buffer = (wchar_t *)5636180;
                v48 = childrenOptionalName_buffer_8;
                FxPkgPnp::ReadRegistryWdfSetting(
                  this,
                  (_UNICODE_STRING *)&childrenOptionalName.Buffer,
                  (bool *)&State[2]);
                *(_DWORD *)&useWdfTimerForPofxName_buffer[48] = *(_DWORD *)L"x";
                *(_OWORD *)&useWdfTimerForPofxName_buffer[8] = *(_OWORD *)L"WdfUseWdfTimerForPofx";
                *(_QWORD *)&useWdfTimerForPofxName_buffer[40] = *(_QWORD *)L"rPofx";
                *(_OWORD *)&useWdfTimerForPofxName_buffer[24] = *(_OWORD *)L"fTimerForPofx";
                useWdfTimerForPofxName.Buffer = (wchar_t *)2883626;
                *(_QWORD *)useWdfTimerForPofxName_buffer = &useWdfTimerForPofxName_buffer[8];
                FxPkgPnp::ReadRegistryWdfSetting(
                  this,
                  (_UNICODE_STRING *)&useWdfTimerForPofxName.Buffer,
                  (bool *)&Enabled);
                m_DirectedTransitionsSupported = State[1];
                v39 = Enabled;
                v15 = State[2];
              }
              m_PoFxDeviceFlags = p_m_TimeoutMgmt->m_PoFxDeviceFlags;
              p_m_TimeoutMgmt->m_DirectedTransitionsSupported = m_DirectedTransitionsSupported;
              if ( v15 )
              {
                v41 = m_PoFxDeviceFlags | 6;
              }
              else
              {
                v41 = m_PoFxDeviceFlags & 0xFFFFFFFFFFFFFFF9uLL;
              }
              p_m_TimeoutMgmt->m_PoFxDeviceFlags = v41;
              IdleTimeout = *(_DWORD *)&valueName.Length;
              p_m_TimeoutMgmt->m_UseWdfTimerForPofx = v39;
              Set = v46;
            }
          }
        }
        if ( Settings->IdleCaps == IdleCannotWakeFromS0 && Settings->Size > 0x18 )
        {
          PowerUpIdleDeviceOnSystemWake = Settings->PowerUpIdleDeviceOnSystemWake;
          if ( PowerUpIdleDeviceOnSystemWake )
          {
            if ( PowerUpIdleDeviceOnSystemWake != WdfTrue )
            {
              goto LABEL_28;
            }
            this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.PowerUpIdleDeviceOnSystemWake = 1;
            v24 = this->m_Globals;
            if ( !v24->FxVerboseOn )
            {
              goto LABEL_28;
            }
            v25 = 55;
            goto LABEL_50;
          }
          this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.PowerUpIdleDeviceOnSystemWake = 0;
          v24 = this->m_Globals;
          if ( v24->FxVerboseOn )
          {
            v25 = 56;
LABEL_50:
            WPP_IFR_SF_(v24, 5u, 0xCu, v25, WPP_FxPkgPnp_cpp_Traceguids);
          }
        }
LABEL_28:
        v18 = this->m_PowerPolicyMachine.m_Owner;
        if ( !v18->m_IdleSettings.UsbSSCapabilityKnown )
        {
          IdleCaps = Settings->IdleCaps;
          if ( IdleCaps == IdleUsbSelectiveSuspend )
          {
            for ( i = 0LL; i < 2; ++i )
            {
              *(&this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.UsbSSCapable + i) = 1;
            }
          }
          else if ( IdleCaps == IdleCanWakeFromS0 )
          {
            v18->m_IdleSettings.UsbSSCapabilityKnown = 1;
          }
        }
        this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.WakeFromS0Capable = State[3];
        this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.DxState = DxState;
        if ( (p_m_TimeoutMgmt->m_IdleTimeoutStatus & 2) != 0 && !p_m_TimeoutMgmt->m_UseWdfTimerForPofx )
        {
          if ( !Set )
          {
            this->m_PowerPolicyMachine.m_Owner->m_PowerIdleMachine.m_PowerTimeout = (_LARGE_INTEGER)-1LL;
          }
          if ( Settings->IdleTimeoutType == SystemManagedIdleTimeoutWithHint )
          {
            this->m_PowerPolicyMachine.m_Owner->m_PoxInterface.m_NextIdleTimeoutHint = IdleTimeout;
          }
        }
        else
        {
          this->m_PowerPolicyMachine.m_Owner->m_PowerIdleMachine.m_PowerTimeout = (_LARGE_INTEGER)(-10000LL * IdleTimeout);
        }
        if ( Settings->Size > 0x1C )
        {
          ExcludeD3Cold = Settings->ExcludeD3Cold;
          if ( ExcludeD3Cold != WdfUseDefault )
          {
            if ( ExcludeD3Cold )
            {
              if ( ExcludeD3Cold != WdfTrue )
              {
                WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x39u, WPP_FxPkgPnp_cpp_Traceguids, ExcludeD3Cold);
              }
              v26 = 0;
            }
            else
            {
              v26 = 1;
            }
            this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.D3ColdCapabilityKnown = 1;
            this->m_PowerPolicyMachine.m_Owner->m_IdleSettings.D3ColdSupported = v26;
            SetD3ColdSupport = this->m_D3ColdInterface.SetD3ColdSupport;
            if ( SetD3ColdSupport )
            {
              ((void (__fastcall *)(void *))SetD3ColdSupport)(this->m_D3ColdInterface.Context);
            }
          }
        }
        FxPkgPnp::PowerPolicySetS0IdleState(this, State[0]);
        return 0LL;
      }
    }
    else
    {
      if ( DxState > _a2 )
      {
        WPP_IFR_SF_LLd(this->m_Globals, v22, a3, 0x32u, _a1, DxState, _a2);
        return 3221226195LL;
      }
      if ( DxState > PowerDeviceD2 )
      {
        if ( Settings->IdleCaps == IdleUsbSelectiveSuspend )
        {
          WPP_IFR_SF_DD(this->m_Globals, v22, 0xCu, 0x33u, WPP_FxPkgPnp_cpp_Traceguids, DxState, 0xC00002D3);
          return 3221226195LL;
        }
        goto LABEL_12;
      }
    }
    if ( Settings->IdleCaps == IdleUsbSelectiveSuspend )
    {
      inited = FxPowerPolicyMachine::InitUsbSS(&this->m_PowerPolicyMachine);
      v36 = inited;
      if ( inited < 0 )
      {
        WPP_IFR_SF_D(this->m_Globals, 2u, 0xCu, 0x34u, WPP_FxPkgPnp_cpp_Traceguids, inited);
        return v36;
      }
    }
    goto LABEL_12;
  }
  return result;
}
