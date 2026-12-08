/*
 * XREFs of Command_SendCommand
 * Callers:
 *     Command_SendInternalCommandSynchronously
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelSetDequeuePointer
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetSetDequeuePointer
 *     Endpoint_SM_ResetControlEndpoint
 *     Endpoint_SM_ResetEndpoint
 *     Endpoint_SM_SendStopEndpointCommand
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     UsbDevice_DisableCompletion
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 *     UsbDevice_ReconfigureEndpoint
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetAddress
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_SetResourceAssignment
 *     UsbDevice_UcxEvtDisable
 *     UsbDevice_UcxEvtEnable
 *     UsbDevice_UcxEvtReset
 *     UsbDevice_UcxEvtUpdate
 * Callees:
 *     _guard_dispatch_icall
 *     Command_InternalSendCommand
 *     Controller_IsControllerAccessible
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall Command_SendCommand(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rdx
  unsigned int v11; // ebp
  __int64 (__fastcall *v12)(__int64, __int64); // rax

  if ( !Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        *(PVOID *)(a1 + 16),
        4u,
        7u,
        0x3Au,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
        a2,
        (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2);
    }
    *(_BYTE *)(a2 + 60) = 0;
    goto LABEL_11;
  }
  v4 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v5 + 1161) )
    {
      Controller_LowerAndTrackIrql((_QWORD *)v5);
      v4 = 1;
    }
  }
  DynamicLock_Acquire(*(_QWORD *)(a1 + 112));
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
  if ( v8 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 16);
    if ( v12 )
    {
      v11 = v12(v8, a2);
      if ( v11 != 4 )
      {
        DynamicLock_Release(*(_QWORD *)(a1 + 112));
        if ( v4 )
        {
          Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
        }
        v10 = v11;
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, v10, 0LL);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 36) == 5 )
  {
    DynamicLock_Release(*(_QWORD *)(a1 + 112));
    if ( v4 )
    {
      Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
    }
LABEL_11:
    v10 = 3LL;
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, v10, 0LL);
  }
  Command_InternalSendCommand(a1, a2, v6, v7);
  result = DynamicLock_Release(*(_QWORD *)(a1 + 112));
  if ( v4 )
  {
    LOBYTE(result) = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
  }
  return result;
}
