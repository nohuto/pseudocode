/*
 * XREFs of PoFxRegisterDevice
 * Callers:
 *     DifPoFxRegisterDeviceWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopFxConvertV1Components
 *     PopFxRegisterDevice
 *     PopPrintEx
 */

NTSTATUS PoFxRegisterDevice(PDEVICE_OBJECT Pdo, PPO_FX_DEVICE Device, POHANDLE *Handle)
{
  PPO_FX_DEVICE v3; // r14
  __int64 v6; // rsi
  ULONG Version; // eax
  PPO_FX_COMPONENT_IDLE_CONDITION_CALLBACK ComponentIdleConditionCallback; // r15
  __int64 ComponentActiveConditionCallback; // rbx
  void *ComponentIdleStateCallback; // r12
  void *DevicePowerRequiredCallback; // r13
  ULONG ComponentCount; // edx
  char *v13; // rax
  ULONG v14; // r9d
  char *v15; // rsi
  __int64 v16; // rax
  PPO_FX_COMPONENT_IDLE_STATE IdleStates; // rdx
  PVOID DeviceContext; // rax
  PPO_FX_POWER_CONTROL_CALLBACK PowerControlCallback; // rcx
  NTSTATUS v20; // ebx
  int IdleStateCount; // edx
  POHANDLE v22; // rcx
  _PO_FX_COMPONENT_IDLE_STATE *v24; // [rsp+48h] [rbp-49h]
  PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK DevicePowerNotRequiredCallback; // [rsp+50h] [rbp-41h]
  PO_FX_POWER_CONTROL_CALLBACK *v26; // [rsp+58h] [rbp-39h]
  __int128 v27; // [rsp+68h] [rbp-29h] BYREF
  void *v28; // [rsp+78h] [rbp-19h]
  PPO_FX_DEVICE_POWER_NOT_REQUIRED_CALLBACK v29; // [rsp+80h] [rbp-11h]
  PPO_FX_POWER_CONTROL_CALLBACK v30; // [rsp+88h] [rbp-9h]
  PVOID v31; // [rsp+90h] [rbp-1h]
  __int64 v32; // [rsp+A8h] [rbp+17h]
  __int64 v33; // [rsp+B0h] [rbp+1Fh]
  ULONG v36; // [rsp+110h] [rbp+7Fh]
  char v37; // [rsp+110h] [rbp+7Fh]

  v3 = 0LL;
  if ( !Pdo )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = 80LL;
  memset_0(&v27, 0, 0x50uLL);
  Version = Device->Version;
  if ( Device->Version != 1 )
  {
    if ( Version == 2 )
    {
      DeviceContext = Device->DeviceContext;
      IdleStates = *(PPO_FX_COMPONENT_IDLE_STATE *)&Device->Components[0].Id.Data1;
      v14 = *(_DWORD *)Device->Components[0].Id.Data4;
      DevicePowerNotRequiredCallback = Device->DevicePowerNotRequiredCallback;
      v29 = DevicePowerNotRequiredCallback;
      PowerControlCallback = Device->PowerControlCallback;
      v31 = DeviceContext;
      v16 = v33;
      v26 = PowerControlCallback;
      v30 = PowerControlCallback;
      goto LABEL_8;
    }
    if ( Version == 3 )
    {
      v3 = Device;
      v14 = Device[1].Version;
      v6 = 104LL;
      IdleStates = Device->Components[0].IdleStates;
      DevicePowerNotRequiredCallback = Device->DevicePowerNotRequiredCallback;
      v29 = DevicePowerNotRequiredCallback;
      v26 = Device->PowerControlCallback;
      v30 = v26;
      v31 = Device->DeviceContext;
      v32 = *(_QWORD *)&Device->Components[0].Id.Data1;
      v16 = *(_QWORD *)Device->Components[0].Id.Data4;
      v33 = v16;
LABEL_8:
      DevicePowerRequiredCallback = Device->DevicePowerRequiredCallback;
      ComponentIdleStateCallback = Device->ComponentIdleStateCallback;
      ComponentIdleConditionCallback = Device->ComponentIdleConditionCallback;
      v15 = (char *)Device + v6;
      v28 = DevicePowerRequiredCallback;
      *((_QWORD *)&v27 + 1) = ComponentIdleStateCallback;
      *(_QWORD *)&v27 = ComponentIdleConditionCallback;
      ComponentActiveConditionCallback = (__int64)Device->ComponentActiveConditionCallback;
      if ( (ComponentActiveConditionCallback & 0x40) != 0 )
      {
        goto LABEL_30;
      }
      goto LABEL_9;
    }
    return STATUS_INVALID_PARAMETER;
  }
  PopPrintEx(1, (int)"Device using PO_FX_VERSION_V1: devobj 0x%p", Pdo);
  PopPrintEx(1, (int)" - Driver: \"%wZ\"", &Pdo->DriverObject->DriverName);
  PopPrintEx(1, (int)"\n");
  ComponentIdleConditionCallback = Device->ComponentActiveConditionCallback;
  ComponentActiveConditionCallback = 0LL;
  ComponentIdleStateCallback = Device->ComponentIdleConditionCallback;
  DevicePowerRequiredCallback = Device->ComponentIdleStateCallback;
  ComponentCount = Device->ComponentCount;
  v24 = (_PO_FX_COMPONENT_IDLE_STATE *)Device->DeviceContext;
  DevicePowerNotRequiredCallback = Device->DevicePowerRequiredCallback;
  v29 = DevicePowerNotRequiredCallback;
  v26 = (PO_FX_POWER_CONTROL_CALLBACK *)Device->DevicePowerNotRequiredCallback;
  v30 = v26;
  v31 = Device->PowerControlCallback;
  v36 = ComponentCount;
  *(_QWORD *)&v27 = ComponentIdleConditionCallback;
  *((_QWORD *)&v27 + 1) = ComponentIdleStateCallback;
  v28 = DevicePowerRequiredCallback;
  v13 = PopFxConvertV1Components((__int64)Device->Components, ComponentCount);
  v14 = v36;
  v15 = v13;
  v16 = v33;
  IdleStates = v24;
LABEL_9:
  v37 = 0;
  if ( v32 )
  {
    if ( v16 )
    {
      v37 = 1;
      if ( !ComponentIdleConditionCallback
        && !ComponentIdleStateCallback
        && !DevicePowerRequiredCallback
        && !DevicePowerNotRequiredCallback
        && !v26 )
      {
        ComponentActiveConditionCallback |= 0x40uLL;
      }
      goto LABEL_18;
    }
  }
  else if ( !v16 )
  {
LABEL_18:
    v20 = PopFxRegisterDevice(
            Pdo,
            &v27,
            (__int64)v15,
            v14,
            (__int64)IdleStates,
            ComponentActiveConditionCallback,
            (UNICODE_STRING **)Handle);
    if ( v20 >= 0 && v37 )
    {
      IdleStateCount = v3->Components[0].IdleStateCount;
      v22 = *Handle;
      if ( IdleStateCount == -1 )
      {
        *((_DWORD *)v22 + 239) = 0;
      }
      else
      {
        if ( !IdleStateCount )
        {
          IdleStateCount = PopFxDirectedFxDefaultTimeout;
        }
        *((_DWORD *)v22 + 239) = IdleStateCount;
      }
      if ( ((__int64)v3->ComponentActiveConditionCallback & 2) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v22 + 216, 0x200u);
      }
      if ( ((__int64)v3->ComponentActiveConditionCallback & 4) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)v22 + 216, 0x400u);
      }
      _InterlockedOr((volatile signed __int32 *)v22 + 216, 0x20u);
    }
    goto LABEL_31;
  }
LABEL_30:
  v20 = STATUS_INVALID_PARAMETER;
LABEL_31:
  if ( v15 && Device->Version == 1 )
  {
    ExFreePoolWithTag(v15, 'MXFP');
  }
  return v20;
}
