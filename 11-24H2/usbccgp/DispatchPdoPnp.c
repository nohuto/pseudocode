/*
 * XREFs of DispatchPdoPnp @ 0x140010F30
 * Callers:
 *     USBC_PnP @ 0x1400280B0 (USBC_PnP.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     AcquireMutex @ 0x140005144 (AcquireMutex.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x14000D7B4 (QuerySelectiveSuspendRegistryFlag.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x14000DA90 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     ResetPdoExtension @ 0x14000F1C0 (ResetPdoExtension.c)
 *     WPP_RECORDER_SF_qc @ 0x14000F214 (WPP_RECORDER_SF_qc.c)
 *     SleepstudyHelper_ComponentActive @ 0x140011C30 (SleepstudyHelper_ComponentActive.c)
 *     QueryEndpointPriorities @ 0x140012114 (QueryEndpointPriorities.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x140014560 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     SleepstudyHelper_UnregisterComponent @ 0x140014E1C (SleepstudyHelper_UnregisterComponent.c)
 *     HandlePdoDeviceUsageNotification @ 0x1400232A4 (HandlePdoDeviceUsageNotification.c)
 *     GetDeviceText @ 0x14002AC74 (GetDeviceText.c)
 *     HandlePdoQueryInterface @ 0x14002B5BC (HandlePdoQueryInterface.c)
 *     QueryFunctionDeviceRelations @ 0x14002B91C (QueryFunctionDeviceRelations.c)
 *     QueryFunctionCapabilities @ 0x14002B9C8 (QueryFunctionCapabilities.c)
 *     GetD3Policy @ 0x14002C138 (GetD3Policy.c)
 *     PdoRemoveDevice @ 0x14002C5FC (PdoRemoveDevice.c)
 *     ChangeParentD3ColdStateLocked @ 0x14002C6D0 (ChangeParentD3ColdStateLocked.c)
 *     InstallExtPropDesc @ 0x14002DB1C (InstallExtPropDesc.c)
 *     QueryFunctionPdoID @ 0x14002E0E4 (QueryFunctionPdoID.c)
 *     SleepstudyHelper_RegisterPdoWithParentPdo @ 0x14002EB70 (SleepstudyHelper_RegisterPdoWithParentPdo.c)
 */

__int64 __fastcall DispatchPdoPnp(_QWORD *PeekContext, _IRP *a2)
{
  __int64 v2; // rbp
  int Status; // edi
  __int64 MinorFunction; // rcx
  int DeviceText; // eax
  KIRQL v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  _QWORD *v12; // r14
  KIRQL v13; // r15
  __int64 v14; // rcx
  __int64 Pool2; // rax
  int v17; // [rsp+20h] [rbp-48h]
  char v18; // [rsp+70h] [rbp+8h] BYREF

  v2 = PeekContext[29];
  Status = 0;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > 9 )
  {
    switch ( (_DWORD)MinorFunction )
    {
      case 0xB:
        InstallExtPropDesc(PeekContext);
        QuerySelectiveSuspendRegistryFlag((__int64)PeekContext);
        QueryAllowIdleIrpInD3RegistryFlag((__int64)PeekContext);
        QueryEndpointPriorities(PeekContext);
        goto LABEL_70;
      case 0xC:
        DeviceText = GetDeviceText(PeekContext);
        goto LABEL_14;
      case 0x13:
        DeviceText = QueryFunctionPdoID(PeekContext);
        goto LABEL_14;
      case 0x14:
        if ( *(_BYTE *)(v2 + 1384) == 1 && *((_BYTE *)PeekContext + 407) == 1 || *((_DWORD *)PeekContext + 5) == 3 )
        {
          a2->IoStatus.Information |= 4uLL;
        }
        else if ( *((_DWORD *)PeekContext + 5) == 6 )
        {
          a2->IoStatus.Information |= 1uLL;
        }
        else if ( (unsigned int)(*((_DWORD *)PeekContext + 5) - 7) <= 1 )
        {
          a2->IoStatus.Information |= 8uLL;
        }
        break;
      case 0x15:
        v14 = 256LL;
        if ( ExDefaultNonPagedPoolType == 1 )
          v14 = 64LL;
        Pool2 = ExAllocatePool2(v14, 24LL, 1130525525LL);
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 16) = 15LL;
          *(GUID *)Pool2 = GUID_BUS_TYPE_USB;
        }
        else
        {
          Status = -1073741670;
          Pool2 = 0LL;
        }
        a2->IoStatus.Information = Pool2;
        break;
      case 0x16:
        return (unsigned int)HandlePdoDeviceUsageNotification(PeekContext);
      case 0x17:
        *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
        *((_DWORD *)PeekContext + 5) = 9;
        v13 = KeAcquireSpinLockRaiseToDpc(PeekContext + 52);
        if ( PeekContext[53] )
        {
          SleepstudyHelper_UnregisterComponent();
          PeekContext[53] = 0LL;
        }
        KeReleaseSpinLock(PeekContext + 52, v13);
        break;
      case 0x19:
        if ( g_SleepstudyLibraryHandle )
        {
          v12 = PeekContext + 53;
          if ( !PeekContext[53] )
          {
            Status = SleepstudyHelper_RegisterPdoWithParentPdo(
                       MinorFunction,
                       *(_QWORD *)(v2 + 24),
                       PeekContext[28],
                       PeekContext + 53);
            if ( Status >= 0 )
            {
              SleepstudyHelper_ComponentActive(*v12);
            }
            else
            {
              *v12 = 0LL;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_d(
                  PeekContext[49],
                  3u,
                  8u,
                  0x25u,
                  (__int64)&WPP_bd093e395ef938e88d523ad536264dc9_Traceguids,
                  Status);
            }
          }
        }
        break;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qc(PeekContext[49], 5u, (unsigned int)(MinorFunction - 23), 0x26u, v17);
        Status = a2->IoStatus.Status;
        break;
    }
    goto LABEL_70;
  }
  if ( (_DWORD)MinorFunction == 9 )
  {
    DeviceText = QueryFunctionCapabilities(PeekContext, a2, MinorFunction);
    goto LABEL_14;
  }
  if ( !(_BYTE)MinorFunction )
  {
    ResetPdoExtension(v2, (__int64)PeekContext);
    CancelFdoIdleIrp(v2, 1);
    v10 = *((_DWORD *)PeekContext + 5);
    *((_DWORD *)PeekContext + 6) = v10;
    *((_DWORD *)PeekContext + 5) = 2;
    if ( !v10 )
    {
      v11 = PeekContext[28];
      v18 = 0;
      if ( (int)GetD3Policy(v11, &v18) >= 0 && v18 == 1 )
      {
        AcquireMutex((PVOID)(v2 + 520), "D3ColdStateMutex", *(_QWORD *)(v2 + 1376));
        *((_BYTE *)PeekContext + 117) = 1;
        if ( *(_BYTE *)(v2 + 441) )
          ChangeParentD3ColdStateLocked(v2);
        KeReleaseMutex((PRKMUTEX)(v2 + 520), 0);
      }
    }
    if ( *(_BYTE *)(v2 + 1370) && *(_BYTE *)(PeekContext[48] + 59LL) )
      LockSyncSendSetFeatureControlRequestForFunctionSuspend(v2, PeekContext, 2LL);
    Status = 0;
    goto LABEL_70;
  }
  switch ( (_DWORD)MinorFunction )
  {
    case 1:
      goto LABEL_70;
    case 2:
      v9 = KeAcquireSpinLockRaiseToDpc(PeekContext + 52);
      if ( PeekContext[53] )
      {
        SleepstudyHelper_UnregisterComponent();
        PeekContext[53] = 0LL;
      }
      KeReleaseSpinLock(PeekContext + 52, v9);
      DeviceText = PdoRemoveDevice(PeekContext);
      goto LABEL_14;
    case 3:
      goto LABEL_70;
    case 4:
      if ( *((_DWORD *)PeekContext + 5) == 2 )
      {
        *((_DWORD *)PeekContext + 6) = 2;
        *((_DWORD *)PeekContext + 5) = 6;
      }
      goto LABEL_70;
    case 5:
    case 6:
LABEL_70:
      UsbcCompleteIrp(v2, Status, a2);
      return (unsigned int)Status;
    case 7:
      DeviceText = QueryFunctionDeviceRelations(PeekContext);
LABEL_14:
      Status = DeviceText;
      goto LABEL_70;
  }
  return (unsigned int)HandlePdoQueryInterface(PeekContext);
}
