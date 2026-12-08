/*
 * XREFs of NvmeNamespaceReinitializeMediaIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommandSync
 *     NvmeNamespaceCleanupSanitizeContext
 */

__int64 __fastcall NvmeNamespaceReinitializeMediaIoctl(__int64 Context, PIRP Irp)
{
  int v2; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int v6; // ebp
  _IRP *MasterIrp; // rbp
  PHYSICAL_ADDRESS *ExtendedCommand; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v10; // rax
  _IRP *v11; // r11
  BOOL v12; // r8d
  __int16 MdlAddress; // cx
  int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // ecx
  int v20; // r10d
  __int64 v21; // r9
  int v22; // ecx
  unsigned __int8 v23; // r8
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  bool v27; // zf
  unsigned __int64 v28; // rcx
  _IO_STACK_LOCATION *v29; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v31; // rdx
  __int64 SecurityContext; // rdx
  char v33; // r14
  _BYTE *v34; // r9
  unsigned __int8 v35; // r10
  char v36; // r11
  char v37; // r13
  char v38; // r12
  char *v39; // rdi
  unsigned int v40; // r8d
  unsigned int *v41; // rax
  __int64 v42; // rax
  unsigned __int64 v43; // r15
  char v44; // cl
  char v45; // r8
  _BYTE *v46; // rax
  char *v47; // r12
  unsigned int v48; // eax
  char v49; // al
  char v51; // [rsp+60h] [rbp-68h]
  int v52; // [rsp+64h] [rbp-64h]
  __int64 v53; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v2 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( (*(_BYTE *)(*(_QWORD *)(Context + 16) + 136LL) & 2) != 0
    || (MasterIrp = Irp->AssociatedIrp.MasterIrp, (*(_BYTE *)(Context + 112) & 0x40) != 0) && !g_InWinPE )
  {
    v6 = -1073741637;
    goto LABEL_51;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(Context + 644), 1, 0) == 1 )
  {
    v6 = -1073740682;
    goto LABEL_51;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand(*(_SLIST_HEADER **)(Context + 16));
  *(_QWORD *)(Context + 616) = ExtendedCommand;
  if ( !ExtendedCommand
    || (WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(Context + 8)), (*(_QWORD *)(Context + 632) = WorkItem) == 0LL) )
  {
    v6 = -1073741670;
    NvmeNamespaceCleanupSanitizeContext(Context);
    goto LABEL_48;
  }
  *(_WORD *)(Context + 640) = 0;
  *(_QWORD *)(Context + 624) = Irp;
  *(_BYTE *)(Context + 642) = 0;
  v10 = *(_QWORD *)(Context + 504);
  v11 = *(_IRP **)(Context + 616);
  if ( v10 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v10 + 24), 1u);
  }
  v12 = 1;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x10
    || !MasterIrp
    || *(_DWORD *)&MasterIrp->Type != 16
    || *(_DWORD *)(&MasterIrp->Size + 1) != 16 )
  {
    goto LABEL_25;
  }
  MdlAddress = -1;
  if ( LODWORD(MasterIrp->MdlAddress) < 0xFFFF )
  {
    MdlAddress = (__int16)MasterIrp->MdlAddress;
  }
  *(_WORD *)(Context + 640) = MdlAddress;
  v12 = ((HIDWORD(MasterIrp->MdlAddress) >> 4) & 1) == 0;
  if ( (HIDWORD(MasterIrp->MdlAddress) & 0xF) == 0 )
  {
LABEL_25:
    if ( !*(_WORD *)(Context + 640) )
    {
      *(_WORD *)(Context + 640) = 60;
    }
    v14 = 4;
    goto LABEL_28;
  }
  if ( (HIDWORD(MasterIrp->MdlAddress) & 0xF) != 1 )
  {
    if ( (HIDWORD(MasterIrp->MdlAddress) & 0xF) != 2 )
    {
      v6 = -1073741637;
      goto LABEL_48;
    }
    goto LABEL_25;
  }
  if ( !*(_WORD *)(Context + 640) )
  {
    *(_WORD *)(Context + 640) = 1800;
  }
  v14 = 2;
LABEL_28:
  *(_DWORD *)(*(_QWORD *)&v11->Type + 4256LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)&v11->Type + 4256LL) &= ~2u;
  *(_DWORD *)(*(_QWORD *)&v11->Type + 4256LL) |= 0x20u;
  *(_QWORD *)(*(_QWORD *)&v11->Type + 4184LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)&v11->Type + 4216LL) = Context;
  *(_QWORD *)(*(_QWORD *)&v11->Type + 4160LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)&v11->Type + 4248LL) = 0;
  WORD2(v11->IoStatus.Pointer) = *(_WORD *)(Context + 640);
  *(_QWORD *)(*(_QWORD *)&v11->Type + 4200LL) = v11;
  *(_QWORD *)(*(_QWORD *)&v11->Type + 4192LL) = NvmeNamespaceReinitializeMediaCompletion;
  v15 = *(_QWORD *)(Context + 16);
  v16 = *(_QWORD *)(v15 + 592);
  v17 = *(_DWORD *)(v16 + 328);
  if ( (v17 & 2) != 0 && v14 == 2
    || (v17 & 1) != 0 && v14 == 4 && (*(_DWORD *)(*(_QWORD *)(v15 + 1048) + 24LL) & 0x80000) == 0 )
  {
    v18 = *(_QWORD *)&v11->Type;
    v19 = *(_DWORD *)(*(_QWORD *)&v11->Type + 4136LL) & 0xFFFFFFF8;
    *(_BYTE *)(v18 + 4096) = -124;
    *(_DWORD *)(v18 + 4140) = 0;
    *(_DWORD *)(v18 + 4136) = (8 * v12) & 0xFFFFFC0F | (v14 | v19) & 0xFFFFFC07;
LABEL_46:
    v6 = NvmeControllerProcessCommandSync(*(volatile signed __int32 **)(Context + 16), v11, 1);
    goto LABEL_48;
  }
  if ( (*(_BYTE *)(v16 + 256) & 2) != 0 && (*(_DWORD *)(v15 + 656) <= 1u || (*(_BYTE *)(v16 + 524) & 2) == 0) )
  {
    if ( v14 != 4 )
    {
      v20 = 1;
      goto LABEL_41;
    }
    if ( (*(_BYTE *)(v16 + 524) & 4) != 0 )
    {
      v20 = 2;
LABEL_41:
      v21 = *(_QWORD *)&v11->Type;
      v22 = *(_DWORD *)(Context + 56);
      v23 = *(_BYTE *)(*(_QWORD *)(Context + 176) + 26LL);
      *(_BYTE *)(*(_QWORD *)&v11->Type + 4096LL) = 0x80;
      if ( (*(_BYTE *)(v16 + 524) & 2) != 0 )
      {
        v22 = -1;
      }
      *(_DWORD *)(v21 + 4100) = v22;
      v24 = *(_DWORD *)(v21 + 4136) ^ ((unsigned __int8)*(_DWORD *)(v21 + 4136) ^ v23) & 0xF;
      v25 = v24 | 0x10;
      v26 = v24 & 0xFFFFFFEF;
      if ( (v23 & 0x60) != 0 )
      {
        v25 = v26;
      }
      *(_DWORD *)(v21 + 4136) = v25 & 0xFFFFF01F | (v20 << 9);
      goto LABEL_46;
    }
  }
  v6 = -1056964602;
LABEL_48:
  if ( *(_BYTE *)(Context + 642) )
  {
    IoQueueWorkItemEx(
      *(PIO_WORKITEM *)(Context + 632),
      (PIO_WORKITEM_ROUTINE_EX)NvmeNamespaceReinitializeMediaRecoverWorker,
      DelayedWorkQueue,
      (PVOID)Context);
  }
  else
  {
    NvmeNamespaceCleanupSanitizeContext(Context);
  }
LABEL_51:
  v27 = StorEtwLoggingEnabled == 0;
  Irp->IoStatus.Information = 0LL;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = v6;
  if ( v27 )
  {
    goto LABEL_116;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  v29 = Irp->Tail.Overlay.CurrentStackLocation;
  if ( v29->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_116;
    }
    v31 = &EventNonReadWriteRequestComplete;
    goto LABEL_115;
  }
  if ( v29->MajorFunction != 15 )
  {
    if ( v29->MajorFunction != 27 )
    {
      goto LABEL_116;
    }
    if ( v29->MinorFunction == 7 && !v29->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v2 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v28, (__int64)v29, &Guid, Irp, v2, Irp->IoStatus.Status);
      }
      goto LABEL_116;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_116;
    }
    v31 = &EventPnpRequestComplete;
LABEL_115:
    McTemplateK0pd_EtwWriteTransfer(v28, v31, &Guid, Irp, Irp->IoStatus.Status);
    goto LABEL_116;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_116;
  }
  SecurityContext = (__int64)v29->Parameters.Create.SecurityContext;
  v33 = 0;
  v34 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v44 = *(_BYTE *)(SecurityContext + 72);
    v34 = *(_BYTE **)(SecurityContext + 32);
    v35 = *(_BYTE *)(SecurityContext + 11);
    v33 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_116;
    }
LABEL_93:
    LOBYTE(v28) = v44 - 8;
    if ( (v28 & 0x5D) != 0 )
    {
      goto LABEL_116;
    }
    if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v34 || !v35 )
    {
      goto LABEL_111;
    }
    v45 = 0;
    v28 = (unsigned __int64)&v34[v35];
    v46 = v34 + 8;
    if ( (unsigned __int8)((*v34 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v46 > v28 )
      {
        goto LABEL_109;
      }
      v37 = v34[2];
      v36 = v34[1] & 0xF;
      v38 = v34[3];
    }
    else
    {
      if ( (unsigned __int64)v46 > v28 )
      {
        goto LABEL_109;
      }
      v47 = v34 + 13;
      v36 = v34[2] & 0xF;
      v48 = v35;
      if ( (unsigned int)(unsigned __int8)v34[7] + 8 <= v35 )
      {
        v48 = (unsigned __int8)v34[7] + 8;
      }
      v28 = (unsigned __int64)&v34[v48];
      if ( (unsigned __int64)v47 <= v28 )
      {
        v37 = v34[12];
      }
      if ( (unsigned __int64)(v34 + 14) > v28 )
      {
        v38 = 0;
      }
      else
      {
        v38 = *v47;
      }
    }
    v45 = 1;
LABEL_109:
    if ( v45 )
    {
      LOBYTE(v2) = v37;
      v49 = v38;
LABEL_112:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v28,
        SecurityContext,
        &Guid,
        Irp,
        Irp->IoStatus.Status,
        *(_BYTE *)(SecurityContext + 3),
        v33,
        v36,
        v2,
        v49,
        Irp);
      goto LABEL_116;
    }
LABEL_111:
    v36 = 0;
    v49 = 0;
    goto LABEL_112;
  }
  v39 = 0LL;
  v51 = 0;
  if ( *(_DWORD *)(SecurityContext + 20) )
  {
    goto LABEL_116;
  }
  v28 = 0LL;
  v52 = 0;
  if ( !*(_DWORD *)(SecurityContext + 56) )
  {
    goto LABEL_90;
  }
  v40 = *(_DWORD *)(SecurityContext + 56);
  v41 = (unsigned int *)(SecurityContext + 120);
  v53 = SecurityContext + 120;
  while ( 1 )
  {
    v42 = *v41;
    if ( (unsigned int)v42 >= 0x80 )
    {
      v43 = *(unsigned int *)(SecurityContext + 16);
      if ( (unsigned int)v42 < (unsigned int)v43 )
      {
        break;
      }
    }
LABEL_84:
    v28 = (unsigned int)(v28 + 1);
    v41 = (unsigned int *)(v53 + 4);
    v52 = v28;
    v53 += 4LL;
    if ( (unsigned int)v28 >= v40 )
    {
      goto LABEL_90;
    }
  }
  if ( *(_DWORD *)(v42 + SecurityContext) != 64 )
  {
    v28 = (unsigned int)(*(_DWORD *)(v42 + SecurityContext) - 65);
    if ( *(_DWORD *)(v42 + SecurityContext) == 65 )
    {
      v28 = v42 + 56;
      if ( v42 + 56 <= v43 )
      {
        v51 = 1;
        if ( *(_BYTE *)(v42 + SecurityContext + 10) )
        {
          v39 = (char *)(v42 + SecurityContext + 24);
        }
        v33 = *(_BYTE *)(v42 + SecurityContext + 8);
        v34 = *(_BYTE **)(v42 + SecurityContext + 16);
        v35 = *(_BYTE *)(v42 + SecurityContext + 9);
      }
    }
    else if ( *(_DWORD *)(v42 + SecurityContext) == 66 )
    {
      v28 = v42 + 40;
      if ( v42 + 40 <= v43 )
      {
        if ( *(_DWORD *)(v42 + SecurityContext + 12) )
        {
          v39 = (char *)(v42 + SecurityContext + 32);
        }
        v34 = *(_BYTE **)(v42 + SecurityContext + 24);
        goto LABEL_89;
      }
    }
    goto LABEL_82;
  }
  v28 = v42 + 40;
  if ( v42 + 40 > v43 )
  {
LABEL_82:
    if ( v51 )
    {
      goto LABEL_90;
    }
    LODWORD(v28) = v52;
    v40 = *(_DWORD *)(SecurityContext + 56);
    goto LABEL_84;
  }
  if ( *(_BYTE *)(v42 + SecurityContext + 10) )
  {
    v39 = (char *)(v42 + SecurityContext + 24);
  }
  v34 = *(_BYTE **)(v42 + SecurityContext + 16);
LABEL_89:
  v35 = *(_BYTE *)(v42 + SecurityContext + 9);
  v33 = *(_BYTE *)(v42 + SecurityContext + 8);
LABEL_90:
  if ( v39 )
  {
    v44 = *v39;
    goto LABEL_93;
  }
LABEL_116:
  IofCompleteRequest(Irp, 0);
  return v6;
}
