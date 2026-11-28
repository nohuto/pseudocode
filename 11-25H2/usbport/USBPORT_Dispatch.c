/*
 * XREFs of USBPORT_Dispatch @ 0x1800181E0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x18001C4F8 (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x18001C548 (USBPORT_FdoInternalDeviceControlIrp.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x18001DE7C (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_IoctlNotifyForwardProgress @ 0x180027A10 (USBPORT_IoctlNotifyForwardProgress.c)
 *     USBPORT_DispatchSystemControl @ 0x18002E248 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_IoctlGetHubName @ 0x1800309AC (USBPORT_IoctlGetHubName.c)
 *     USBPORT_FdoPowerIrp @ 0x180035D48 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_PdoPowerIrp @ 0x180036878 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_HardResetRootPdo @ 0x180039858 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x18003CB5C (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_IoctlFreeDumpPointers @ 0x18003FB90 (USBPORT_IoctlFreeDumpPointers.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x18003FC6C (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x18003FEA8 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x18003FF18 (USBPORT_IoctlRecordRhFailure.c)
 */

__int64 __fastcall USBPORT_Dispatch(__int64 a1, PIRP Irp)
{
  __int64 v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int HubName; // edi
  char v6; // r15
  bool v8; // al
  KIRQL v9; // dl
  int v10; // eax
  unsigned __int8 MajorFunction; // al
  _QWORD *Pool2; // rbx
  __int64 v13; // rbp
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  int MinorFunction; // ecx
  __int64 v18; // r8
  unsigned int LowPart; // edx
  ULONG_PTR v20; // rbp
  _IO_STACK_LOCATION *v21; // rdx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int RootHubDeviceHandle; // eax
  _IO_SECURITY_CONTEXT *SecurityContext; // r14
  int *v27; // rdi
  __int64 v28; // rcx
  int v29; // ecx
  __int64 v30; // rcx
  _UNICODE_STRING *FileName; // rcx
  int *v32; // rdi
  unsigned int v33; // eax
  unsigned int v34; // eax
  KIRQL v35; // [rsp+60h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  HubName = 0;
  v6 = 0;
  if ( *(_DWORD *)v2 == 1329877074 )
  {
    v6 = 1;
    v8 = 1;
  }
  else
  {
    v8 = *(_DWORD *)v2 == 1329874504;
  }
  if ( CurrentStackLocation->MajorFunction == 22 && v8 )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    *(_DWORD *)(v2 + 92) = MinorFunction;
    v18 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 96), 1u) + 1) & 0xF;
    *(_BYTE *)(v18 + v2 + 100) = MinorFunction;
    if ( (_BYTE)MinorFunction )
    {
      if ( (unsigned int)(MinorFunction - 2) < 2 )
      {
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart | 0x80000000;
        if ( CurrentStackLocation->Parameters.Create.Options )
          LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      }
      else
      {
        LowPart = -1;
      }
    }
    else
    {
      LowPart = CurrentStackLocation->Parameters.Read.Length | 0x80000000;
    }
    *(_DWORD *)(v2 + 4 * v18 + 116) = LowPart;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  v10 = *(_DWORD *)(v2 + 64);
  if ( v10 != 5 && v10 != 7 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
    goto LABEL_7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v9);
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( v6 )
  {
    if ( MajorFunction != 22 )
      goto LABEL_7;
LABEL_89:
    Irp->IoStatus.Status = HubName;
    PoStartNextPowerIrp(Irp);
    goto LABEL_13;
  }
  if ( MajorFunction == 22 )
  {
    HubName = -1073741130;
    goto LABEL_89;
  }
  if ( MajorFunction != 27 )
  {
    HubName = -1073741130;
    Irp->IoStatus.Status = -1073741130;
    goto LABEL_13;
  }
LABEL_7:
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( !Pool2 )
  {
    Pool2 = (_QWORD *)(*(_QWORD *)(a1 + 64) + 552LL);
    if ( *(_QWORD *)(a1 + 64) == -552LL )
    {
      HubName = -1073741670;
      Irp->IoStatus.Status = -1073741670;
      goto LABEL_13;
    }
  }
  v13 = *(_QWORD *)(a1 + 64);
  v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 512));
  *((_DWORD *)Pool2 + 6) = 1380927861;
  Pool2[2] = a1;
  if ( Pool2 == (_QWORD *)(v13 + 552) )
  {
    *((_WORD *)Pool2 + 24) = 256;
    ++*(_DWORD *)(v13 + 544);
  }
  else
  {
    *((_DWORD *)Pool2 + 7) = 1347570025;
    *((_WORD *)Pool2 + 24) = 1;
    Pool2[4] = Irp;
    Pool2[5] = Irp;
    v14 = *(_QWORD **)(v13 + 536);
    if ( *v14 != v13 + 528 )
      __fastfail(3u);
    *Pool2 = v13 + 528;
    Pool2[1] = v14;
    *v14 = Pool2;
    *(_QWORD *)(v13 + 536) = Pool2;
  }
  ++*(_DWORD *)(v13 + 520);
  KeReadStateEvent((PRKEVENT)(v13 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 512), v35);
  v15 = CurrentStackLocation->MajorFunction;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Irp->IoStatus.Status = 0;
    Irp->IoStatus.Information = 0LL;
    USBPORT_Core_GetIoRequestFromObject(Pool2[2], Irp);
    USBPORT_Core_FreeIoRequest(Pool2);
LABEL_13:
    IofCompleteRequest(Irp, 0);
    return HubName;
  }
  if ( (_DWORD)v15 == 15 )
  {
    if ( !v6 )
      return (unsigned int)USBPORT_FdoInternalDeviceControlIrp(a1, Irp, Pool2);
    v20 = *(_QWORD *)(a1 + 64);
    v21 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( *(_DWORD *)v20 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F445052uLL, 0LL);
    v22 = v21->Parameters.Read.ByteOffset.LowPart;
    if ( v22 == 2232235 )
    {
      v21->Control |= 1u;
      return 259;
    }
    if ( v22 <= 0x22002B )
    {
      if ( v22 != 2228267 )
      {
        switch ( v22 )
        {
          case 0x220003u:
            HubName = USBPORT_ProcessURB(a1, *(_QWORD *)(v20 + 16), Irp, v21->Parameters.WMI.ProviderId, Pool2);
            break;
          case 0x220007u:
            v32 = *(int **)(*(_QWORD *)(v20 + 16) + 64LL);
            USBPORT_AssertSig((ULONG_PTR)v32, *v32, 0x4F444648u);
            v32[419] &= ~0x20u;
            RootHubDeviceHandle = USBPORT_HardResetRootPdo(*(_QWORD *)(v20 + 16));
            goto LABEL_36;
          case 0x22000Fu:
            FileName = v21->Parameters.QueryDirectory.FileName;
            v21->Parameters.Create.SecurityContext->SecurityQos = (_SECURITY_QUALITY_OF_SERVICE *)a1;
            *(_QWORD *)&FileName->Length = a1;
            goto LABEL_37;
          case 0x220013u:
            SecurityContext = v21->Parameters.Create.SecurityContext;
            v27 = *(int **)(*(_QWORD *)(v20 + 16) + 64LL);
            USBPORT_AssertSig((ULONG_PTR)v27, *v27, 0x4F444648u);
            if ( SecurityContext )
            {
              LODWORD(SecurityContext->SecurityQos) = 3;
              if ( (v27[419] & 0x20) != 0 )
                LODWORD(SecurityContext->SecurityQos) = 2;
              HubName = 0;
            }
            else
            {
              HubName = -1073741811;
            }
            goto LABEL_37;
          case 0x22001Bu:
            ++LODWORD(v21->Parameters.Create.SecurityContext->SecurityQos);
            goto LABEL_37;
          case 0x220020u:
            HubName = USBPORT_IoctlGetHubName(a1, *(_QWORD *)(v20 + 16), Irp);
            break;
          case 0x220027u:
            goto LABEL_30;
          default:
            goto LABEL_85;
        }
        return HubName;
      }
      RootHubDeviceHandle = USBPORT_IoctlRecordRhFailure(a1, *(_QWORD *)(v20 + 16), Irp);
      goto LABEL_36;
    }
    if ( v22 <= 0x220443 )
    {
      if ( v22 == 2229315 )
      {
LABEL_30:
        HubName = -1073741637;
LABEL_37:
        Irp->IoStatus.Status = HubName;
        Irp->IoStatus.Information = 0LL;
        USBPORT_Core_GetIoRequestFromObject(Pool2[2], Irp);
        USBPORT_Core_FreeIoRequest(Pool2);
        goto LABEL_13;
      }
      v33 = v22 - 2229299;
      if ( !v33 || (v34 = v33 - 4) == 0 )
      {
        RootHubDeviceHandle = USBPORT_GetRootHubDeviceHandle(a1, Irp);
        goto LABEL_36;
      }
      if ( v34 == 8 )
      {
        RootHubDeviceHandle = USBPORT_IoctlGetTopologyAddress(v15, *(_QWORD *)(v20 + 16), Irp);
        goto LABEL_36;
      }
    }
    else
    {
      v23 = v22 - 4789252;
      if ( !v23 )
      {
        RootHubDeviceHandle = USBPORT_IoctlGetDumpPointers(v15, *(_QWORD *)(v20 + 16), Irp);
        goto LABEL_36;
      }
      v24 = v23 - 4;
      if ( !v24 )
      {
        RootHubDeviceHandle = USBPORT_IoctlFreeDumpPointers(v15, *(_QWORD *)(v20 + 16), Irp);
        goto LABEL_36;
      }
      if ( v24 == 7 )
      {
        RootHubDeviceHandle = USBPORT_IoctlNotifyForwardProgress(a1, *(_QWORD *)(v20 + 16), Irp);
LABEL_36:
        HubName = RootHubDeviceHandle;
        goto LABEL_37;
      }
    }
LABEL_85:
    HubName = -1073741808;
    goto LABEL_37;
  }
  v28 = (unsigned int)(v15 - 2);
  if ( !(_DWORD)v28 )
  {
    USBPORT_Core_IoCompleteIrp(v28, Irp, Pool2, 0LL, 0LL);
    return HubName;
  }
  v29 = v28 - 12;
  if ( v29 )
  {
    v30 = (unsigned int)(v29 - 8);
    if ( (_DWORD)v30 )
    {
      if ( (_DWORD)v30 == 1 )
      {
        if ( !v6 )
          return (unsigned int)USBPORT_DispatchSystemControl(a1, Irp, Pool2);
        HubName = Irp->IoStatus.Status;
      }
      else
      {
        HubName = -1073741808;
      }
      USBPORT_Core_IoCompleteIrp(v30, Irp, Pool2, HubName, 0LL);
    }
    else if ( v6 )
    {
      return (unsigned int)USBPORT_PdoPowerIrp(a1, Irp, Pool2);
    }
    else
    {
      return (unsigned int)USBPORT_FdoPowerIrp(a1, Irp, Pool2);
    }
  }
  else if ( v6 )
  {
    return (unsigned int)USBPORT_PdoDeviceControlIrp(a1, Irp, Pool2);
  }
  else
  {
    return (unsigned int)USBPORT_FdoDeviceControlIrp(a1, Irp, Pool2);
  }
  return HubName;
}
