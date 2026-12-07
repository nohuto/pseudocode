/*
 * XREFs of NvmeNamespaceStartDeviceIrp
 * Callers:
 *     NvmeNamespacePnpIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceCreateSystemThread
 *     RaidGetD3ColdCapability
 *     RaidGetD3ColdInterface
 *     StorpInitializeNvmeNamespaceTelemetry
 */

__int64 __fastcall NvmeNamespaceStartDeviceIrp(__int64 StartContext, PIRP Irp)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // r13
  bool v6; // r14
  _QWORD *v7; // rdi
  int D3ColdInterface; // r15d
  char D3ColdCapability; // al
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  bool v15; // zf
  unsigned __int64 v16; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v19; // rdx
  unsigned __int64 ProviderId; // rdx
  char v21; // r12
  _BYTE *v22; // r9
  unsigned __int8 v23; // r10
  char v24; // r11
  char v25; // di
  char v26; // r13
  char *v27; // rdi
  unsigned int v28; // eax
  unsigned int v29; // r8d
  unsigned int *v30; // rax
  __int64 v31; // rax
  unsigned __int64 v32; // r14
  char v33; // cl
  char v34; // r8
  _BYTE *v35; // rax
  unsigned int v36; // eax
  char v37; // al
  __int64 v39; // [rsp+20h] [rbp-E0h]
  __int64 v40; // [rsp+28h] [rbp-D8h]
  char v41; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v42; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  int v44; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int64 v45; // [rsp+70h] [rbp-90h] BYREF
  int v46; // [rsp+78h] [rbp-88h] BYREF
  __int64 v47; // [rsp+80h] [rbp-80h] BYREF
  GUID Guid; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  __int64 v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  char *v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  int *v56; // [rsp+F0h] [rbp-10h]
  __int64 v57; // [rsp+F8h] [rbp-8h]
  int *v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v60; // [rsp+110h] [rbp+10h]
  __int64 v61; // [rsp+118h] [rbp+18h]
  char v62[16]; // [rsp+120h] [rbp+20h] BYREF
  __int16 *v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  unsigned int *v65; // [rsp+140h] [rbp+40h]
  __int64 v66; // [rsp+148h] [rbp+48h]
  char *v67; // [rsp+150h] [rbp+50h]
  __int64 v68; // [rsp+158h] [rbp+58h]

  v2 = *(_QWORD *)(StartContext + 112);
  v3 = 0;
  v4 = *(_QWORD *)(StartContext + 16);
  v6 = 0;
  v7 = (_QWORD *)StartContext;
  D3ColdInterface = 0;
  if ( (v2 & 0x800) != 0 )
  {
    v6 = *(_DWORD *)(StartContext + 96) == 2;
  }
  *(_QWORD *)(StartContext + 112) = v2 & 0xFFFFFFFFFFFFF7FFuLL;
  if ( *(_DWORD *)(StartContext + 96) != 1 )
  {
    _InterlockedExchange((volatile __int32 *)(StartContext + 96), 1);
    D3ColdInterface = RaidGetD3ColdInterface(
                        *(PDEVICE_OBJECT *)(StartContext + 8),
                        (_QWORD *)(*(_QWORD *)(StartContext + 128) + 16LL));
    if ( D3ColdInterface < 0 )
    {
      D3ColdInterface = 0;
      *(_DWORD *)(v7[16] + 136LL) &= ~4u;
    }
    else
    {
      if ( (v7[25] & 2) != 0
        || (D3ColdCapability = RaidGetD3ColdCapability(*(_QWORD *)(v7[16] + 16LL)), v10 = 4, !D3ColdCapability) )
      {
        v10 = 0;
      }
      StartContext = v7[16];
      *(_DWORD *)(StartContext + 136) = v10 | *(_DWORD *)(StartContext + 136) & 0xFFFFFFFB;
    }
  }
  if ( !v6 )
  {
    D3ColdInterface = NvmeNamespaceCreateSystemThread((void **)v7);
    StorpInitializeNvmeNamespaceTelemetry((__int64)v7);
  }
  if ( !FeatureFixFUAForReadIoPerf )
  {
    D3ColdInterface = NvmeNamespaceCreateSystemThread((void **)v7);
    StorpInitializeNvmeNamespaceTelemetry((__int64)v7);
  }
  if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(StartContext, 0x400000000000LL) )
  {
    v11 = *(_QWORD *)(v4 + 128);
    v50 = &v47;
    v47 = 0x1000000LL;
    v51 = 8LL;
    v53 = 16LL;
    v52 = v11 + 1032;
    v54 = (char *)(v7 + 20);
    v44 = *((_DWORD *)v7 + 14);
    v56 = &v44;
    v55 = 16LL;
    v57 = 4LL;
    v46 = *(_DWORD *)(v11 + 56);
    v58 = &v46;
    LODWORD(v45) = *(unsigned __int16 *)(v4 + 4);
    v60 = &v45;
    v59 = 4LL;
    v61 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v62, *(const wchar_t **)(v11 + 1016));
    v12 = *(unsigned __int16 *)(v4 + 940);
    v63 = &v42;
    LOWORD(v43) = *(_WORD *)(v4 + 942);
    v65 = &v43;
    v41 = *(_BYTE *)(v4 + 944);
    v67 = &v41;
    v42 = v12;
    v64 = 2LL;
    v66 = 2LL;
    v68 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(v12, (unsigned __int8 *)dword_14016758C, v13, v14, 0xCu, &v49);
  }
  v15 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
  Irp->IoStatus.Status = D3ColdInterface;
  if ( v15 )
  {
    goto LABEL_83;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(Irp, &Guid);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_83;
    }
    v19 = &EventNonReadWriteRequestComplete;
    goto LABEL_82;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_83;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        Information = (int *)Irp->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        LODWORD(v40) = Irp->IoStatus.Status;
        LODWORD(v39) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v16, (__int64)CurrentStackLocation, &Guid, Irp, v39, v40);
      }
      goto LABEL_83;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_83;
    }
    v19 = &EventPnpRequestComplete;
LABEL_82:
    LODWORD(v39) = Irp->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v16, v19, &Guid, Irp, v39);
    goto LABEL_83;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_83;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v21 = 0;
  v22 = 0LL;
  LOBYTE(v42) = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v33 = *(_BYTE *)(ProviderId + 72);
    v22 = *(_BYTE **)(ProviderId + 32);
    v23 = *(_BYTE *)(ProviderId + 11);
    v21 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_59;
    }
    goto LABEL_83;
  }
  v27 = 0LL;
  v41 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_83;
  }
  v28 = *(_DWORD *)(ProviderId + 56);
  v16 = 0LL;
  v44 = 0;
  v43 = v28;
  if ( !v28 )
  {
    goto LABEL_56;
  }
  v29 = v43;
  v30 = (unsigned int *)(ProviderId + 120);
  v45 = ProviderId + 120;
  while ( 1 )
  {
    v31 = *v30;
    if ( (unsigned int)v31 >= 0x80 )
    {
      v32 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v31 < (unsigned int)v32 )
      {
        break;
      }
    }
LABEL_50:
    v16 = (unsigned int)(v16 + 1);
    v30 = (unsigned int *)(v45 + 4);
    v44 = v16;
    v45 += 4LL;
    if ( (unsigned int)v16 >= v29 )
    {
      goto LABEL_56;
    }
  }
  if ( *(_DWORD *)(v31 + ProviderId) != 64 )
  {
    v16 = (unsigned int)(*(_DWORD *)(v31 + ProviderId) - 65);
    if ( *(_DWORD *)(v31 + ProviderId) == 65 )
    {
      v16 = v31 + 56;
      if ( v31 + 56 <= v32 )
      {
        v41 = 1;
        if ( *(_BYTE *)(v31 + ProviderId + 10) )
        {
          v27 = (char *)(v31 + ProviderId + 24);
        }
        v21 = *(_BYTE *)(v31 + ProviderId + 8);
        v22 = *(_BYTE **)(v31 + ProviderId + 16);
        v23 = *(_BYTE *)(v31 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v31 + ProviderId) == 66 )
    {
      v16 = v31 + 40;
      if ( v31 + 40 <= v32 )
      {
        if ( *(_DWORD *)(v31 + ProviderId + 12) )
        {
          v27 = (char *)(v31 + ProviderId + 32);
        }
        v22 = *(_BYTE **)(v31 + ProviderId + 24);
        goto LABEL_55;
      }
    }
    goto LABEL_48;
  }
  v16 = v31 + 40;
  if ( v31 + 40 > v32 )
  {
LABEL_48:
    if ( v41 )
    {
      goto LABEL_56;
    }
    LODWORD(v16) = v44;
    v29 = v43;
    goto LABEL_50;
  }
  if ( *(_BYTE *)(v31 + ProviderId + 10) )
  {
    v27 = (char *)(v31 + ProviderId + 24);
  }
  v22 = *(_BYTE **)(v31 + ProviderId + 16);
LABEL_55:
  v23 = *(_BYTE *)(v31 + ProviderId + 9);
  v21 = *(_BYTE *)(v31 + ProviderId + 8);
LABEL_56:
  if ( v27 )
  {
    v33 = *v27;
    v25 = 0;
LABEL_59:
    LOBYTE(v16) = v33 - 8;
    if ( (v16 & 0x5D) == 0 )
    {
      v34 = *(_BYTE *)(ProviderId + 3);
      if ( v34 == 1 || !v22 || !v23 )
      {
        goto LABEL_78;
      }
      LOBYTE(ProviderId) = 0;
      v16 = (unsigned __int64)&v22[v23];
      v35 = v22 + 8;
      if ( (unsigned __int8)((*v22 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v35 <= v16 )
        {
          LOBYTE(ProviderId) = 1;
          v25 = v22[2];
          v24 = v22[1] & 0xF;
          v26 = v22[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v35 <= v16 )
        {
          v24 = v22[2] & 0xF;
          v36 = v23;
          if ( (unsigned int)(unsigned __int8)v22[7] + 8 <= v23 )
          {
            v36 = (unsigned __int8)v22[7] + 8;
          }
          v16 = (unsigned __int64)(v22 + 13);
          ProviderId = (unsigned __int64)&v22[v36];
          if ( (unsigned __int64)(v22 + 13) > ProviderId )
          {
            LOBYTE(v42) = 0;
          }
          else
          {
            LOBYTE(v42) = v22[12];
          }
          if ( (unsigned __int64)(v22 + 14) <= ProviderId )
          {
            v26 = *(_BYTE *)v16;
          }
          LOBYTE(ProviderId) = 1;
        }
        v25 = v42;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v3) = v25;
        v37 = v26;
      }
      else
      {
LABEL_78:
        v24 = 0;
        v37 = 0;
      }
      LOBYTE(v40) = v34;
      LODWORD(v39) = Irp->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v16, ProviderId, &Guid, Irp, v39, v40, v21, v24, v3, v37, Irp);
    }
  }
LABEL_83:
  IofCompleteRequest(Irp, 0);
  return (unsigned int)D3ColdInterface;
}
