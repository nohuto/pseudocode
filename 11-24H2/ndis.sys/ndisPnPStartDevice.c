/*
 * XREFs of ?ndisPnPStartDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisIMInitializeDeviceInstanceInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisStartDeviceSynchronous@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 *     ?ndisReinitializeMiniportBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisPnPStartDevice(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _IRP *a2,
        const struct _UNICODE_STRING *a3)
{
  _CM_RESOURCE_LIST *v3; // rbp
  unsigned int v5; // r14d
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _IO_SECURITY_CONTEXT *SecurityContext; // rsi
  unsigned int DesiredAccess; // eax
  _CM_RESOURCE_LIST *Pool2; // rax
  unsigned int v11; // ebx
  __int64 i; // rcx
  void *DeviceContext; // r9
  struct _NDIS_M_DRIVER_BLOCK *DriverHandle; // rcx
  _DEVICE_OBJECT *DeviceObject; // rcx
  int v16; // eax
  _DEVICE_OBJECT *PhysicalDeviceObject; // rax
  __int64 v19; // [rsp+30h] [rbp-58h]
  _DWORD InputBuffer[2]; // [rsp+40h] [rbp-48h] BYREF
  _DEVICE_OBJECT *v21; // [rsp+48h] [rbp-40h]
  int v22; // [rsp+50h] [rbp-38h]
  int v23; // [rsp+54h] [rbp-34h]
  __int64 v24; // [rsp+90h] [rbp+8h] BYREF

  v3 = 0LL;
  v5 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      0xDu,
      0x41u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      (char)a1,
      &a1->pAdapterInstanceName->Length);
  }
  if ( a1->PnPDeviceState == NdisPnPDeviceStopped )
  {
    ndisReinitializeMiniportBlock(a1);
    a1->PnPFlags |= 0x10000u;
  }
  if ( a2 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext )
    {
      a1->PnPFlags |= 0x200000u;
      DesiredAccess = SecurityContext->DesiredAccess;
      if ( DesiredAccess )
      {
        v5 = 20 * (DesiredAccess + 1);
      }
      else
      {
        v5 = 40;
      }
      Pool2 = (_CM_RESOURCE_LIST *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 2 * v5, 'raDN');
      v3 = Pool2;
      if ( !Pool2 )
      {
        v11 = -1073741670;
        goto LABEL_30;
      }
      memmove(Pool2, SecurityContext, v5);
      memmove((char *)v3 + v5, CurrentStackLocation->Parameters.QueryDirectory.FileName, v5);
      for ( i = 0LL; (unsigned int)i < SecurityContext->DesiredAccess; i = (unsigned int)(i + 1) )
      {
        if ( *((_BYTE *)&SecurityContext->FullCreateOptions + 20 * i) == 2
          && (*((_BYTE *)&SecurityContext->FullCreateOptions + 20 * i + 2) & 2) != 0 )
        {
          a1->MsiIntCount += *((unsigned __int16 *)&SecurityContext[1].SecurityQos + 10 * i + 1);
        }
      }
    }
  }
  DeviceContext = a1->DeviceContext;
  DriverHandle = a1->DriverHandle;
  a1->AllocatedResources = v3;
  a1->AllocatedResourcesTranslated = (_CM_RESOURCE_LIST *)((char *)v3 + v5);
  v11 = ndisInitializeAdapter(DriverHandle, a1, a3, DeviceContext);
  if ( !v11 )
  {
    if ( a1->PnPDeviceState != NdisPnPDeviceStopped
      && ((a1->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (a1->FilterPnPFlags & 0x200) != 0)
      && !a1->PoFxDStateReportingEnabled
      && (a1->Flags & 0x80u) == 0 )
    {
      DeviceObject = a1->DeviceObject;
      v24 = 0LL;
      v16 = PoFxEnableDStateReporting((__int64)DeviceObject, (__int64)&v24);
      if ( v16 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v19) = v16;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x42u,
            (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
            a1,
            v19);
        }
        v11 = -1073741823;
        goto LABEL_30;
      }
      PhysicalDeviceObject = a1->PhysicalDeviceObject;
      InputBuffer[1] = 0;
      v23 = 0;
      InputBuffer[0] = 58;
      v21 = PhysicalDeviceObject;
      v22 = 6;
      ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x18u, 0LL, 0);
      a1->PoFxDStateReportingEnabled = 1;
    }
    a1->PnPDeviceState = NdisPnPDeviceStarted;
    KeSetEvent(&a1->OpenReadyEvent.Event, 0, 0);
    a1->StartTicks.QuadPart = SharedUserData.TickCountQuad;
  }
LABEL_30:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x43u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      a1);
  }
  return v11;
}
