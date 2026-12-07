/*
 * XREFs of ?ndisWdfNotifyDevicePower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callers:
 *     NdisWdfMiniportSetPower
 * Callees:
 *     ?EnqueueEvent@StateMachineEngineImpl@StateMachineEngine@SmFx@@QEAAXG@Z
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisIsMiniportStarted@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPrepForLowPowerCommon@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     ndisWdfDevicePowerDown
 *     ndisWdfDevicePowerOn
 *     WPP_RECORDER_SF_LqZ
 */

void __fastcall ndisWdfNotifyDevicePower(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, __int64 a3)
{
  enum _DEVICE_POWER_STATE v3; // ebx
  int v4; // esi
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  v3 = (int)a3;
  v4 = a2;
  if ( (a1->Flags & 0x80u) == 0 )
  {
    NT_ASSERT("(MINIPORT_TEST_FLAG(Miniport, 0x00000080))");
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      0x16u,
      (LPGUID)&WPP_16ada742e32e386fce25827a4d9b667c_Traceguids,
      a3,
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  if ( (byte_140123101 & 8) != 0 )
  {
    LODWORD(v8) = v3;
    LODWORD(v7) = 1;
    LODWORD(MessageGuid) = a1->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      (__int64)a1,
      &MiniportPowerDeviceState,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)MessageGuid,
      a1->NetLuid.Value,
      v7,
      v8);
  }
  NDIS_COUNT_POWER_TRANSITION(a1, v3);
  if ( v3 == PowerDeviceD0 )
  {
    if ( v4 )
    {
      ndisWdfDevicePowerOn(a1);
    }
    else if ( ndisIdleCondition == NdisIdleConditionL2ConnectedOnly )
    {
      SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEvent(a1->IdleSm.__ptr_.__value_->m_engine.m_impl, 2u);
    }
  }
  else if ( v3 == PowerDeviceD1 || (unsigned int)(v3 - 3) <= 1 )
  {
    if ( v4 )
    {
      if ( !ndisIsMiniportStarted(a1) )
      {
        NT_ASSERT("ndisIsMiniportStarted(Miniport)");
      }
      if ( a1->PnPDeviceState != NdisPnPDeviceStarted )
      {
        NT_ASSERT("Miniport->PnPDeviceState == NdisPnPDeviceStarted");
      }
      if ( (a1->PnPFlags & 0x800) != 0
        || (KeClearEvent(&a1->OpenReadyEvent.Event), ndisPrepForLowPowerCommon(a1, v3), (a1->PnPFlags & 0x800) != 0) )
      {
        ndisSetDeviceInterfaceState(a1, 0);
        _InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, 0x10u);
      }
      ndisWdfDevicePowerDown(a1, v3);
    }
    else if ( ndisIdleCondition == NdisIdleConditionL2ConnectedOnly )
    {
      SmFx::StateMachineEngine::StateMachineEngineImpl::EnqueueEvent(a1->IdleSm.__ptr_.__value_->m_engine.m_impl, 3u);
    }
  }
}
