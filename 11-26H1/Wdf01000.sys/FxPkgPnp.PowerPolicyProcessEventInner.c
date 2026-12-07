/*
 * XREFs of ?PowerPolicyProcessEventInner@FxPkgPnp@@IEAAXPEAUFxPostProcessInfo@@@Z
 * Callers:
 *     ?_PowerPolicyProcessEventInner@FxPkgPnp@@KAXPEAV1@PEAUFxPostProcessInfo@@PEAX@Z
 *     ?PowerPolicyProcessEvent@FxPkgPnp@@QEAAXW4FxPowerPolicyEvent@@E@Z
 * Callees:
 *     ??1MxTimer@@QEAA@XZ
 *     ?AcknowledgeS0@FxPowerPolicyMachine@@QEAAXXZ
 *     ?GetNotPowerPolicyOwnerTableEntry@FxPkgPnp@@KAPEBUNOT_POWER_POLICY_OWNER_STATE_TABLE@@W4_WDF_DEVICE_POWER_POLICY_STATE@@@Z
 *     ?Invoke@FxPowerPolicyStateCallback@@QEAAXW4_WDF_DEVICE_POWER_POLICY_STATE@@W4_WDF_STATE_NOTIFICATION_TYPE@@PEAUWDFDEVICE__@@PEBU_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA@@@Z
 *     ?NotPowerPolicyOwnerEnterNewState@FxPkgPnp@@IEAAXW4_WDF_DEVICE_POWER_POLICY_STATE@@@Z
 *     ?PowerPolicyCompleteSystemPowerIrp@FxPkgPnp@@IEAAXXZ
 *     ?Start@MxTimer@@QEAAXT_LARGE_INTEGER@@K@Z
 *     ?Stop@MxTimer@@QEAAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_IFR_SF_qqLL
 *     WPP_IFR_SF_qqLLL
 */

void __fastcall FxPkgPnp::PowerPolicyProcessEventInner(FxPkgPnp *this, FxPostProcessInfo *Info)
{
  unsigned __int64 *p_m_Lock; // rdx
  FxPowerPolicyMachine *p_m_PowerPolicyMachine; // r13
  _WDF_DEVICE_POWER_POLICY_STATE _a3; // edi
  FxDeviceBase *m_DeviceBase; // rax
  _WDF_DEVICE_POWER_POLICY_STATE _a4; // r14d
  FxDeviceBase *v8; // rcx
  const void *_a1; // rdx
  FxPowerPolicyStateCallback *m_PowerPolicyStateCallbacks; // rcx
  __int64 m_HistoryIndex; // r8
  FxPowerPolicyStateCallback *v12; // rcx
  FxStateMachineBreak *v13; // rax
  __int64 v14; // rsi
  FxPowerPolicyStateCallback *v15; // rcx
  unsigned int v16; // r15d
  __int64 v17; // rsi
  KIRQL v18; // al
  __int64 v19; // rcx
  KIRQL v20; // di
  FxStateMachineBreak *m_StateMachineBreak; // rax
  FxPowerPolicyEvent v22; // r14d
  unsigned int v23; // ecx
  const POWER_POLICY_EVENT_TARGET_STATE *OtherTargetStates; // rdx
  int j; // ecx
  const POWER_POLICY_EVENT_TARGET_STATE *v26; // rdi
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  unsigned int v28; // r8d
  unsigned __int8 m_QueueFlags; // al
  const NOT_POWER_POLICY_OWNER_STATE_TABLE *NotPowerPolicyOwnerTableEntry; // rsi
  KIRQL v31; // al
  __int64 m_QueueHead; // rdx
  FxPowerPolicyEvent v33; // r14d
  unsigned int m_SingularEventsPresent; // ecx
  unsigned int TargetStatesCount; // eax
  unsigned int i; // edx
  __int64 v37; // r8
  _LARGE_INTEGER v38; // rdx
  FxDeviceBase *v39; // r9
  unsigned __int16 m_ObjectSize; // ax
  WDFDEVICE__ *v41; // r9
  FxDeviceBase *v42; // r9
  unsigned __int16 v43; // ax
  WDFDEVICE__ *v44; // r9
  FxDeviceBase *v45; // r9
  unsigned __int16 v46; // ax
  WDFDEVICE__ *v47; // r9
  FxDeviceBase *v48; // rdx
  const void *v49; // r8
  FxDeviceBase *v50; // rcx
  const void *v51; // rdx
  MxTimer v53; // [rsp+68h] [rbp-A0h] BYREF
  FxPkgPnp *v54; // [rsp+100h] [rbp-8h]
  struct _KTHREAD *CurrentThread; // [rsp+108h] [rbp+0h]
  _WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA NotificationData; // [rsp+118h] [rbp+10h] BYREF

  if ( !this->m_PowerPolicyMachine.m_Owner )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_45:
        NotPowerPolicyOwnerTableEntry = FxPkgPnp::GetNotPowerPolicyOwnerTableEntry((_WDF_DEVICE_POWER_POLICY_STATE)*(_DWORD *)&this->m_DeviceBase[1].m_Type);
        v31 = KeAcquireSpinLockRaiseToDpc(&this->m_PowerPolicyMachine.m_QueueLock.m_Lock);
        m_QueueHead = this->m_PowerPolicyMachine.m_QueueHead;
        if ( (_BYTE)m_QueueHead == this->m_PowerPolicyMachine.m_QueueTail
          || (v33 = this->m_PowerPolicyMachine.m_Queue[m_QueueHead], (v33 & 0x60030) == 0)
          && !NotPowerPolicyOwnerTableEntry->QueueOpen )
        {
          KeReleaseSpinLock(&this->m_PowerPolicyMachine.m_QueueLock.m_Lock, v31);
          return;
        }
        m_SingularEventsPresent = this->m_PowerPolicyMachine.m_SingularEventsPresent;
        if ( (m_SingularEventsPresent & v33) != 0 )
        {
          this->m_PowerPolicyMachine.m_SingularEventsPresent = m_SingularEventsPresent & ~v33;
        }
        this->m_PowerPolicyMachine.m_QueueHead = ((int)m_QueueHead + 1)
                                               % (unsigned int)this->m_PowerPolicyMachine.m_QueueDepth;
        KeReleaseSpinLock(&this->m_PowerPolicyMachine.m_QueueLock.m_Lock, v31);
        if ( NotPowerPolicyOwnerTableEntry )
        {
          TargetStatesCount = NotPowerPolicyOwnerTableEntry->TargetStatesCount;
          if ( (_BYTE)TargetStatesCount )
          {
            break;
          }
        }
      }
      for ( i = 0; ; ++i )
      {
        if ( i >= TargetStatesCount )
        {
          goto LABEL_45;
        }
        v37 = (__int64)&NotPowerPolicyOwnerTableEntry->TargetStates[i];
        if ( v33 == *(_DWORD *)v37 )
        {
          break;
        }
      }
      FxPkgPnp::NotPowerPolicyOwnerEnterNewState(this, *(_WDF_DEVICE_POWER_POLICY_STATE *)(v37 + 4));
    }
  }
  p_m_Lock = &this->m_PowerPolicyMachine.m_QueueLock.m_Lock;
  p_m_PowerPolicyMachine = &this->m_PowerPolicyMachine;
  while ( 1 )
  {
    v16 = *(_DWORD *)&this->m_DeviceBase[1].m_Type;
    v17 = (v16 & 0xFFFF7FFF) - 1280;
    v18 = KeAcquireSpinLockRaiseToDpc(p_m_Lock);
    v19 = p_m_PowerPolicyMachine->m_QueueHead;
    v20 = v18;
    if ( (_BYTE)v19 == this->m_PowerPolicyMachine.m_QueueTail )
    {
      break;
    }
    m_StateMachineBreak = this->m_StateMachineBreak;
    v22 = this->m_PowerPolicyMachine.m_Queue[v19];
    if ( m_StateMachineBreak && m_StateMachineBreak->BreakEnabled && (v22 & m_StateMachineBreak->PowerPolicyEvents) != 0 )
    {
      DbgBreakPoint();
    }
    if ( (v22 & 0x3A3F07F0) == 0 && (*(_DWORD *)&FxPkgPnp::m_WdfPowerPolicyStates[v17].StateInfo.Bits & 1) == 0 )
    {
      goto LABEL_44;
    }
    v23 = this->m_PowerPolicyMachine.m_SingularEventsPresent;
    if ( (v23 & v22) != 0 )
    {
      this->m_PowerPolicyMachine.m_SingularEventsPresent = v23 & ~v22;
    }
    p_m_PowerPolicyMachine->m_QueueHead = ((unsigned int)p_m_PowerPolicyMachine->m_QueueHead + 1)
                                        % this->m_PowerPolicyMachine.m_QueueDepth;
    KeReleaseSpinLock(&this->m_PowerPolicyMachine.m_QueueLock.m_Lock, v20);
    if ( FxPkgPnp::m_WdfPowerPolicyStates[v17].FirstTargetState.PowerPolicyEvent == v22 )
    {
      _a3 = FxPkgPnp::m_WdfPowerPolicyStates[v17].FirstTargetState.TargetState;
LABEL_4:
      if ( _a3 != WdfDevStatePwrPolNull )
      {
        v53.m_Timer.m_TimerContext = 0LL;
        *(_QWORD *)&NotificationData.Type = 0LL;
        NotificationData.Data.EnterState.NewState = WdfDevStatePwrPolInvalid;
        m_DeviceBase = this->m_DeviceBase;
        v53.m_Timer.m_TimerCallback = 0LL;
        v53.m_Timer.m_Period = 0;
        v53.m_Timer.m_KernelExTimer = 0LL;
        v54 = this;
        _a4 = *(_DWORD *)&m_DeviceBase[1].m_Type;
        do
        {
          v8 = this->m_DeviceBase;
          _a1 = (const void *)((unsigned __int64)v8 ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !v8->m_ObjectSize )
          {
            _a1 = 0LL;
          }
          WPP_IFR_SF_qqLL(
            this->m_Globals,
            4u,
            0x15u,
            0x15u,
            WPP_PowerPolicyStateMachine_cpp_Traceguids,
            _a1,
            v8->m_DeviceObject.m_DeviceObject,
            _a3,
            _a4);
          m_PowerPolicyStateCallbacks = this->m_PowerPolicyStateCallbacks;
          if ( m_PowerPolicyStateCallbacks )
          {
            v39 = this->m_DeviceBase;
            NotificationData.Type = StateNotificationLeaveState;
            NotificationData.Data = (_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA::<unnamed_type_Data>)__PAIR64__(_a3, _a4);
            m_ObjectSize = v39->m_ObjectSize;
            v41 = (WDFDEVICE__ *)((unsigned __int64)v39 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !m_ObjectSize )
            {
              v41 = 0LL;
            }
            FxPowerPolicyStateCallback::Invoke(
              m_PowerPolicyStateCallbacks,
              _a4,
              StateNotificationLeaveState,
              v41,
              &NotificationData);
          }
          m_HistoryIndex = this->m_PowerPolicyMachine.m_HistoryIndex;
          this->m_PowerPolicyMachine.m_HistoryIndex = ((int)m_HistoryIndex + 1)
                                                    % (unsigned int)this->m_PowerPolicyMachine.m_QueueDepth;
          this->m_PowerPolicyMachine.m_States.History[m_HistoryIndex] = _a3;
          v12 = this->m_PowerPolicyStateCallbacks;
          if ( v12 )
          {
            v42 = this->m_DeviceBase;
            NotificationData.Type = StateNotificationEnterState;
            NotificationData.Data = (_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA::<unnamed_type_Data>)__PAIR64__(_a3, _a4);
            v43 = v42->m_ObjectSize;
            v44 = (WDFDEVICE__ *)((unsigned __int64)v42 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !v43 )
            {
              v44 = 0LL;
            }
            FxPowerPolicyStateCallback::Invoke(v12, _a3, StateNotificationEnterState, v44, &NotificationData);
          }
          _a4 = _a3;
          *(_DWORD *)&this->m_DeviceBase[1].m_Type = _a3;
          v13 = this->m_StateMachineBreak;
          v14 = 32LL * ((_a3 & 0xFFFF7FFF) - 1280) + 725072;
          if ( v13 && v13->BreakEnabled && v13->PowerPolicyState == _a3 )
          {
            DbgBreakPoint();
          }
          if ( *(_QWORD *)(v14 + 0x140000000LL) )
          {
            if ( (_a3 & 0x8000) != 0 )
            {
              v53.m_Timer.m_Period = 0;
              v53.m_Timer.m_TimerContext = &v53;
              v53.m_Timer.m_TimerCallback = FxWatchdog::_WatchdogDpc;
              KeInitializeTimerEx(&v53.m_Timer.KernelTimer, NotificationTimer);
              KeInitializeDpc(&v53.m_Timer.TimerDpc, v53.m_Timer.m_TimerCallback, v53.m_Timer.m_TimerContext);
              v53.m_Timer.m_IsExtTimer = 0;
              v38.QuadPart = -864000000000LL;
              CurrentThread = KeGetCurrentThread();
              if ( !v54->m_SharedPower.m_ExtendWatchDogTimer )
              {
                v38.QuadPart = -6000000000LL;
              }
              MxTimer::Start(&v53, v38, 0);
              _a3 = (*(unsigned int (__fastcall **)(FxPkgPnp *))(v14 + 0x140000000LL))(this);
              MxTimer::Stop(&v53);
            }
            else
            {
              _a3 = (*(unsigned int (__fastcall **)(FxPkgPnp *))(v14 + 0x140000000LL))(this);
            }
          }
          else
          {
            _a3 = WdfDevStatePwrPolNull;
          }
          v15 = this->m_PowerPolicyStateCallbacks;
          if ( v15 )
          {
            v45 = this->m_DeviceBase;
            NotificationData.Type = StateNotificationPostProcessState;
            NotificationData.Data = (_WDF_DEVICE_POWER_POLICY_NOTIFICATION_DATA::<unnamed_type_Data>)(unsigned int)_a4;
            v46 = v45->m_ObjectSize;
            v47 = (WDFDEVICE__ *)((unsigned __int64)v45 ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !v46 )
            {
              v47 = 0LL;
            }
            FxPowerPolicyStateCallback::Invoke(v15, _a4, StateNotificationPostProcessState, v47, &NotificationData);
          }
        }
        while ( _a3 != WdfDevStatePwrPolNull );
        p_m_PowerPolicyMachine = &this->m_PowerPolicyMachine;
        MxTimer::~MxTimer(&v53);
        goto $LC317;
      }
    }
    else
    {
      OtherTargetStates = FxPkgPnp::m_WdfPowerPolicyStates[v17].OtherTargetStates;
      if ( OtherTargetStates )
      {
        for ( j = 0; ; ++j )
        {
          v26 = &OtherTargetStates[j];
          if ( v26->PowerPolicyEvent == PwrPolNull )
          {
            break;
          }
          if ( v26->PowerPolicyEvent == v22 )
          {
            _a3 = v26->TargetState;
            goto LABEL_4;
          }
        }
      }
    }
    m_Globals = this->m_Globals;
    if ( m_Globals->FxVerboseOn )
    {
      v48 = this->m_DeviceBase;
      v49 = (const void *)((unsigned __int64)v48 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v48->m_ObjectSize )
      {
        v49 = 0LL;
      }
      WPP_IFR_SF_qqLL(
        m_Globals,
        5u,
        0xCu,
        0x13u,
        WPP_PowerPolicyStateMachine_cpp_Traceguids,
        v49,
        v48->m_DeviceObject.m_DeviceObject,
        v16,
        v22);
    }
    v28 = *(_DWORD *)&FxPkgPnp::m_WdfPowerPolicyStates[v17].StateInfo.Bits >> 1;
    if ( (v28 & v22) == 0 )
    {
      v50 = this->m_DeviceBase;
      v51 = (const void *)((unsigned __int64)v50 ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v50->m_ObjectSize )
      {
        v51 = 0LL;
      }
      WPP_IFR_SF_qqLLL(
        this->m_Globals,
        2u,
        v28,
        0x14u,
        WPP_PowerPolicyStateMachine_cpp_Traceguids,
        v51,
        v50->m_DeviceObject.m_DeviceObject,
        v16,
        v22,
        v28);
      if ( v22 >= PwrPolDeviceDirectedPowerDown || (v16 & 0xFFFF7FFF) >= 0x599 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("wdf01000.sys", v16, v22);
      }
    }
    if ( v22 <= PwrPolWakeFailed )
    {
      switch ( v22 )
      {
        case PwrPolWakeFailed:
          goto LABEL_66;
        case PwrPolSx:
          FxPkgPnp::PowerPolicyCompleteSystemPowerIrp(this);
          break;
        case PwrPolS0:
          switch ( v16 )
          {
            case 0x500u:
            case 0x58Eu:
              goto $LC317;
            case 0x505u:
            case 0x508u:
            case 0x531u:
            case 0x53Eu:
            case 0x563u:
            case 0x565u:
            case 0x56Eu:
            case 0x584u:
            case 0x589u:
              FxPowerPolicyMachine::AcknowledgeS0(p_m_PowerPolicyMachine);
              break;
            default:
              MicrosoftTelemetryAssertTriggeredArgsKM("wdf01000.sys", v16, 8u);
              break;
          }
          break;
        case PwrPolWakeSuccess:
LABEL_66:
          this->m_PowerPolicyMachine.m_Owner->m_WakeCompletionEventDropped = 1;
          break;
        default:
          break;
      }
$LC317:
      p_m_Lock = &this->m_PowerPolicyMachine.m_QueueLock.m_Lock;
    }
    else
    {
      if ( v22 == PwrPolUsbSelectiveSuspendCallback )
      {
        KeSetEvent((PRKEVENT)this->m_PowerPolicyMachine.m_Owner->m_UsbIdle->m_IdleCallbackEvent, 0, 0);
        goto $LC317;
      }
      p_m_Lock = &this->m_PowerPolicyMachine.m_QueueLock.m_Lock;
      if ( v22 == PwrPolUsbSelectiveSuspendCompleted )
      {
        this->m_PowerPolicyMachine.m_Owner->m_UsbIdle->m_EventDropped = 1;
        goto $LC317;
      }
    }
  }
  m_QueueFlags = this->m_PowerPolicyMachine.m_QueueFlags;
  if ( (m_QueueFlags & 1) == 0 && !this->m_PowerPolicyMachine.m_WorkItemRunningCount )
  {
    if ( (m_QueueFlags & 4) != 0 )
    {
      this->m_PowerPolicyMachine.m_QueueFlags = m_QueueFlags & 0xFB;
      Info->m_DeleteObject = 1;
    }
    if ( (this->m_PowerPolicyMachine.m_QueueFlags & 2) != 0 )
    {
      Info->m_Event = this->m_PowerPolicyMachine.m_WorkItemFinished;
      this->m_PowerPolicyMachine.m_WorkItemFinished = 0LL;
    }
  }
LABEL_44:
  KeReleaseSpinLock(&this->m_PowerPolicyMachine.m_QueueLock.m_Lock, v20);
}
