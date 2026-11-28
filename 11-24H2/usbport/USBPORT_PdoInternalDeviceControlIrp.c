/*
 * XREFs of USBPORT_PdoInternalDeviceControlIrp @ 0x180024510
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 *     USBPORT_IoctlNotifyForwardProgress @ 0x180027A10 (USBPORT_IoctlNotifyForwardProgress.c)
 *     USBPORT_IoctlGetHubName @ 0x1800309AC (USBPORT_IoctlGetHubName.c)
 *     USBPORT_HardResetRootPdo @ 0x180039858 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x18003CB5C (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_IoctlFreeDumpPointers @ 0x18003FB90 (USBPORT_IoctlFreeDumpPointers.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x18003FC6C (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x18003FEA8 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x18003FF18 (USBPORT_IoctlRecordRhFailure.c)
 */

__int64 __fastcall USBPORT_PdoInternalDeviceControlIrp(__int64 a1, _IRP *a2, __int64 *a3)
{
  __int64 v3; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int LowPart; // ecx
  unsigned int HubName; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int DumpPointers; // eax
  _IO_SECURITY_CONTEXT *SecurityContext; // r15
  int *v15; // rbx
  __int64 *FileName; // rdx
  int *v17; // rbx
  unsigned int v18; // ecx
  __int64 v19; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)v3 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F445052uLL, 0LL);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart == 2232235 )
  {
    CurrentStackLocation->Control |= 1u;
    return 259LL;
  }
  if ( LowPart <= 0x22002B )
  {
    if ( LowPart != 2228267 )
    {
      switch ( LowPart )
      {
        case 0x220003u:
          HubName = USBPORT_ProcessURB(
                      a1,
                      *(_QWORD **)(v3 + 16),
                      a2,
                      CurrentStackLocation->Parameters.WMI.ProviderId,
                      a3);
          break;
        case 0x220007u:
          v17 = *(int **)(*(_QWORD *)(v3 + 16) + 64LL);
          USBPORT_AssertSig((ULONG_PTR)v17, *v17, 0x4F444648u);
          v17[419] &= ~0x20u;
          DumpPointers = USBPORT_HardResetRootPdo(*(_QWORD *)(v3 + 16));
          goto LABEL_13;
        case 0x22000Fu:
          HubName = 0;
          FileName = (__int64 *)CurrentStackLocation->Parameters.QueryDirectory.FileName;
          CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos = (_SECURITY_QUALITY_OF_SERVICE *)a1;
          *FileName = a1;
          goto LABEL_14;
        case 0x220013u:
          SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
          v15 = *(int **)(*(_QWORD *)(v3 + 16) + 64LL);
          USBPORT_AssertSig((ULONG_PTR)v15, *v15, 0x4F444648u);
          if ( SecurityContext )
          {
            LODWORD(SecurityContext->SecurityQos) = 3;
            if ( (v15[419] & 0x20) != 0 )
              LODWORD(SecurityContext->SecurityQos) = 2;
            HubName = 0;
          }
          else
          {
            HubName = -1073741811;
          }
          goto LABEL_14;
        case 0x22001Bu:
          HubName = 0;
          ++LODWORD(CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos);
          goto LABEL_14;
        case 0x220020u:
          HubName = USBPORT_IoctlGetHubName(a1, *(_QWORD *)(v3 + 16), a2);
          break;
        case 0x220027u:
          goto LABEL_7;
        default:
          goto LABEL_36;
      }
      return HubName;
    }
    DumpPointers = USBPORT_IoctlRecordRhFailure(a1, *(_QWORD *)(v3 + 16), a2);
    goto LABEL_13;
  }
  if ( LowPart > 0x220443 )
  {
    v11 = LowPart - 4789252;
    if ( !(_DWORD)v11 )
    {
      DumpPointers = USBPORT_IoctlGetDumpPointers(v11, *(_QWORD *)(v3 + 16), a2);
      goto LABEL_13;
    }
    v12 = (unsigned int)(v11 - 4);
    if ( !(_DWORD)v12 )
    {
      DumpPointers = USBPORT_IoctlFreeDumpPointers(v12, *(_QWORD *)(v3 + 16), a2);
      goto LABEL_13;
    }
    if ( (_DWORD)v12 == 7 )
    {
      DumpPointers = USBPORT_IoctlNotifyForwardProgress(a1, *(_QWORD *)(v3 + 16), a2);
LABEL_13:
      HubName = DumpPointers;
      goto LABEL_14;
    }
    goto LABEL_36;
  }
  if ( LowPart != 2229315 )
  {
    v18 = LowPart - 2229299;
    if ( !v18 || (v19 = v18 - 4, !(_DWORD)v19) )
    {
      DumpPointers = USBPORT_GetRootHubDeviceHandle(a1, a2);
      goto LABEL_13;
    }
    if ( (_DWORD)v19 == 8 )
    {
      DumpPointers = USBPORT_IoctlGetTopologyAddress(v19, *(_QWORD *)(v3 + 16), a2);
      goto LABEL_13;
    }
LABEL_36:
    HubName = -1073741808;
    goto LABEL_14;
  }
LABEL_7:
  HubName = -1073741637;
LABEL_14:
  a2->IoStatus.Status = HubName;
  a2->IoStatus.Information = 0LL;
  if ( a3 )
  {
    USBPORT_Core_GetIoRequestFromObject(a3[2], (__int64)a2);
    USBPORT_Core_FreeIoRequest(a3);
  }
  IofCompleteRequest(a2, 0);
  return HubName;
}
