/*
 * XREFs of ndisHandleUModePnPOp
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     McTemplateK0qzz_EtwWriteTransfer
 *     ndisHandleBindNotification
 *     ndisHandleLegacyBindIoctl
 *     ndisHandleProtocolReconfigNotification
 *     ndisHandleProtocolUnloadNotification
 *     WPP_RECORDER_SF_sZZ
 */

__int64 __fastcall ndisHandleUModePnPOp(_IRP *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  UNICODE_STRING *p_Blink; // rdi
  const char *v6; // rcx
  const EVENT_DESCRIPTOR *v7; // rdx
  const char *v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // edx
  _MDL *MdlAddress; // r8
  int v14; // [rsp+20h] [rbp-28h]

  ndisWaitForKernelObject(&ndisPnPMutex);
  v4 = *(_DWORD *)&a1->AllocationProcessorNumber;
  p_Blink = (UNICODE_STRING *)&a1->ThreadListEntry.Blink;
  if ( v4 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = "NDIS";
      if ( *(_DWORD *)&a1->Type != 1 )
      {
        v6 = "TDI ";
      }
      WPP_RECORDER_SF_sZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)"TDI ",
        v3,
        0x17u,
        v14,
        v6,
        &p_Blink->Length,
        (unsigned __int16 *)&a1->AssociatedIrp);
    }
    if ( (byte_140120104 & 1) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&ProtocolBind;
LABEL_15:
      McTemplateK0qzz_EtwWriteTransfer(
        v2,
        v7,
        v3,
        *(_DWORD *)&a1->Type,
        (const wchar_t *)a1->IoStatus.Pointer,
        (const wchar_t *)a1->ThreadListEntry.Flink);
    }
  }
  else if ( v4 == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = "NDIS";
      if ( *(_DWORD *)&a1->Type != 1 )
      {
        v8 = "TDI ";
      }
      WPP_RECORDER_SF_sZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)"TDI ",
        v3,
        0x18u,
        v14,
        v8,
        &p_Blink->Length,
        (unsigned __int16 *)&a1->AssociatedIrp);
    }
    if ( (byte_140120104 & 1) != 0 )
    {
      v7 = (const EVENT_DESCRIPTOR *)&ProtocolUnbind;
      goto LABEL_15;
    }
  }
  if ( *(_DWORD *)&a1->Type == 1 )
  {
    v10 = *(unsigned int *)&a1->AllocationProcessorNumber;
    switch ( (int)v10 )
    {
      case 1:
      case 2:
        ndisHandleLegacyBindIoctl(
          (struct _UNICODE_STRING *)&a1->AssociatedIrp,
          v10,
          (const UNICODE_STRING *)&a1->ThreadListEntry.Blink);
        goto LABEL_23;
      case 3:
        goto LABEL_27;
      case 5:
        v9 = ndisHandleProtocolUnloadNotification(p_Blink);
        break;
      case 6:
        v9 = -1073741637;
        break;
      case 9:
        v11 = a1->Flags >> 1;
        if ( v11 >= 2 )
        {
          MdlAddress = a1->MdlAddress;
          if ( *((_WORD *)MdlAddress + v11 - 1) || *((_WORD *)MdlAddress + v11 - 2) )
          {
            goto LABEL_31;
          }
        }
LABEL_27:
        v9 = ndisHandleProtocolReconfigNotification(
               (PCUNICODE_STRING)&a1->AssociatedIrp,
               (PCUNICODE_STRING)&a1->ThreadListEntry.Blink,
               a1->MdlAddress,
               a1->Flags,
               v10);
        break;
      case 10:
      case 11:
      case 15:
LABEL_23:
        v9 = ndisHandleBindNotification((struct _UNICODE_STRING *)&a1->AssociatedIrp);
        break;
      case 14:
        v9 = ndisIfAliasChange(
               (const struct _UNICODE_STRING *)&a1->AssociatedIrp,
               (const struct _UNICODE_STRING *)&a1->ThreadListEntry.Blink,
               v3,
               v10);
        break;
      default:
        goto LABEL_31;
    }
  }
  else if ( *(_DWORD *)&a1->Type == 2 )
  {
    if ( ndisTdiPnPHandler )
    {
      v9 = ((__int64 (__fastcall *)(_LIST_ENTRY **, _IRP::<unnamed_type_AssociatedIrp> *, unsigned __int64 *, _MDL *, unsigned int, _DWORD))ndisTdiPnPHandler)(
             &a1->ThreadListEntry.Blink,
             &a1->AssociatedIrp,
             &a1->IoStatus.Information,
             a1->MdlAddress,
             a1->Flags,
             *(_DWORD *)&a1->AllocationProcessorNumber);
    }
    else
    {
      v9 = -1073741823;
    }
  }
  else
  {
LABEL_31:
    v9 = -1073741811;
  }
  KeReleaseMutex(&ndisPnPMutex, 0);
  return v9;
}
