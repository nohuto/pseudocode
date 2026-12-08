/*
 * XREFs of NvmeAdapterFilterResourceRequirementsIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeCallMiniportAdapterControl
 *     NvmeControllerFilterResourceRequirements
 *     NvmeIsAdapterControlSupported
 *     RaForwardIrpSynchronous
 *     RaidMachineRequireIoPortResource
 */

__int64 __fastcall NvmeAdapterFilterResourceRequirementsIrp(__int64 a1, PIRP a2)
{
  _DEVICE_OBJECT *v3; // rcx
  int v5; // ebx
  int v6; // r13d
  unsigned int *Information; // rsi
  __int64 v8; // rax
  unsigned int *v9; // rcx
  unsigned int v10; // r15d
  unsigned int *v11; // rdx
  unsigned int v12; // r9d
  unsigned int v13; // r10d
  unsigned int *v14; // r8
  __int64 v15; // r11
  __int64 v16; // rax
  unsigned int *v17; // r8
  unsigned int *v18; // r8
  int v19; // ecx
  __int64 v20; // rcx
  bool v21; // zf
  unsigned __int64 v22; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *v24; // rax
  const EVENT_DESCRIPTOR *v25; // rdx
  unsigned __int64 ProviderId; // rdx
  char v27; // r15
  _BYTE *v28; // r9
  unsigned __int8 v29; // r10
  char v30; // si
  char v31; // r11
  char v32; // r12
  char *v33; // r11
  unsigned int *v34; // r13
  __int64 v35; // rax
  unsigned __int64 v36; // r14
  char v37; // cl
  char v38; // r8
  _BYTE *v39; // rax
  unsigned int v40; // eax
  char v41; // al
  __int64 v43; // [rsp+20h] [rbp-69h]
  char v44; // [rsp+60h] [rbp-29h]
  char v45; // [rsp+61h] [rbp-28h]
  NTSTATUS v46; // [rsp+64h] [rbp-25h]
  int v47; // [rsp+68h] [rbp-21h]
  unsigned int v48; // [rsp+6Ch] [rbp-1Dh]
  __int128 v49; // [rsp+70h] [rbp-19h] BYREF
  GUID v50; // [rsp+80h] [rbp-9h] BYREF
  GUID Guid; // [rsp+90h] [rbp+7h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 24);
  Guid = 0LL;
  v49 = 0LL;
  v5 = 0;
  v46 = RaForwardIrpSynchronous(v3, a2);
  v6 = v46;
  if ( v46 >= 0 )
  {
    Information = (unsigned int *)a2->IoStatus.Information;
    if ( Information )
    {
      v8 = *(_QWORD *)(a1 + 400);
      *(_DWORD *)(a1 + 568) = Information[2];
      *(_DWORD *)(a1 + 572) = Information[3];
      if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && !(unsigned __int8)RaidMachineRequireIoPortResource() )
      {
        v9 = Information + 8;
        v10 = 0;
        v11 = Information + 8;
        if ( Information[7] )
        {
          while ( 1 )
          {
            v12 = 0;
            v13 = v9[1];
            *(_WORD *)v11 = *(_WORD *)v9;
            *((_WORD *)v11 + 1) = *((_WORD *)v9 + 1);
            if ( v13 )
            {
              break;
            }
LABEL_13:
            v11[1] = v12;
            if ( v13 )
            {
              v17 = &v9[8 * v13 - 8];
            }
            else
            {
              v17 = v9;
            }
            v9 = v17 + 10;
            if ( v12 )
            {
              v18 = &v11[8 * v12 - 8];
            }
            else
            {
              v18 = v11;
            }
            ++v10;
            v11 = v18 + 10;
            if ( v10 >= Information[7] )
            {
              goto LABEL_20;
            }
          }
          v14 = v9 + 2;
          v15 = v13;
          while ( 1 )
          {
            if ( *((_BYTE *)v14 + 1) != 1 )
            {
              goto LABEL_11;
            }
            if ( (*(_BYTE *)v14 & 8) == 0 )
            {
              break;
            }
LABEL_12:
            v14 += 8;
            if ( !--v15 )
            {
              goto LABEL_13;
            }
          }
          *((_BYTE *)v14 + 1) = 0;
LABEL_11:
          v16 = 8LL * v12++;
          *(_OWORD *)&v11[v16 + 2] = *(_OWORD *)v14;
          *(_OWORD *)&v11[v16 + 6] = *((_OWORD *)v14 + 1);
          goto LABEL_12;
        }
      }
LABEL_20:
      v19 = *(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL);
      if ( (v19 & 0x40000000) != 0 )
      {
        v6 = NvmeControllerFilterResourceRequirements(*(void **)(a1 + 8), Information);
        v46 = v6;
      }
      else if ( (v19 & 0x100) != 0 && NvmeIsAdapterControlSupported(a1 + 168, 13) )
      {
        *(_QWORD *)&v49 = 0x1000000001LL;
        *((_QWORD *)&v49 + 1) = Information;
        v6 = NvmeCallMiniportAdapterControl(a1 + 168, 13LL, (__int64)&v49);
        if ( v6 < 0 )
        {
          v6 = 0;
        }
        v46 = v6;
      }
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_140176512 & 0x20) != 0 )
    {
      McTemplateK0pd_EtwWriteTransfer(v20, &EventPnpRequestComplete, &Guid, a2, a2->IoStatus.Status);
    }
  }
  v21 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v6;
  if ( v21 )
  {
    goto LABEL_97;
  }
  v50 = 0LL;
  IoGetActivityIdIrp(a2, &v50);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_97;
    }
    v25 = &EventNonReadWriteRequestComplete;
    goto LABEL_96;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_97;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v24 = (int *)a2->IoStatus.Information;
        if ( v24 )
        {
          v5 = *v24;
        }
        LODWORD(v43) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v22, (__int64)CurrentStackLocation, &v50, a2, v43, a2->IoStatus.Status);
      }
      goto LABEL_97;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_97;
    }
    v25 = &EventPnpRequestComplete;
LABEL_96:
    LODWORD(v43) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v22, v25, &v50, a2, v43);
    goto LABEL_97;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_97;
  }
  ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
  v27 = 0;
  v28 = 0LL;
  v44 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( *(_BYTE *)(ProviderId + 2) != 40 )
  {
    v37 = *(_BYTE *)(ProviderId + 72);
    v28 = *(_BYTE **)(ProviderId + 32);
    v29 = *(_BYTE *)(ProviderId + 11);
    v27 = *(_BYTE *)(ProviderId + 4);
    if ( !*(_BYTE *)(ProviderId + 2) )
    {
      goto LABEL_73;
    }
    goto LABEL_97;
  }
  v33 = 0LL;
  v45 = 0;
  if ( *(_DWORD *)(ProviderId + 20) )
  {
    goto LABEL_97;
  }
  v22 = 0LL;
  v47 = 0;
  v48 = *(_DWORD *)(ProviderId + 56);
  if ( !v48 )
  {
    goto LABEL_70;
  }
  v34 = (unsigned int *)(ProviderId + 120);
  while ( 1 )
  {
    v35 = *v34;
    if ( (unsigned int)v35 >= 0x80 )
    {
      v36 = *(unsigned int *)(ProviderId + 16);
      if ( (unsigned int)v35 < (unsigned int)v36 )
      {
        break;
      }
    }
LABEL_63:
    v22 = (unsigned int)(v22 + 1);
    ++v34;
    v47 = v22;
    if ( (unsigned int)v22 >= v48 )
    {
      goto LABEL_69;
    }
  }
  if ( *(_DWORD *)(v35 + ProviderId) != 64 )
  {
    v22 = (unsigned int)(*(_DWORD *)(v35 + ProviderId) - 65);
    if ( *(_DWORD *)(v35 + ProviderId) == 65 )
    {
      v22 = v35 + 56;
      if ( v35 + 56 <= v36 )
      {
        v45 = 1;
        if ( *(_BYTE *)(v35 + ProviderId + 10) )
        {
          v33 = (char *)(v35 + ProviderId + 24);
        }
        v27 = *(_BYTE *)(v35 + ProviderId + 8);
        v28 = *(_BYTE **)(v35 + ProviderId + 16);
        v29 = *(_BYTE *)(v35 + ProviderId + 9);
      }
    }
    else if ( *(_DWORD *)(v35 + ProviderId) == 66 )
    {
      v22 = v35 + 40;
      if ( v35 + 40 <= v36 )
      {
        if ( *(_DWORD *)(v35 + ProviderId + 12) )
        {
          v33 = (char *)(v35 + ProviderId + 32);
        }
        v28 = *(_BYTE **)(v35 + ProviderId + 24);
        goto LABEL_68;
      }
    }
    goto LABEL_61;
  }
  v22 = v35 + 40;
  if ( v35 + 40 > v36 )
  {
LABEL_61:
    if ( v45 )
    {
      goto LABEL_69;
    }
    LODWORD(v22) = v47;
    goto LABEL_63;
  }
  if ( *(_BYTE *)(v35 + ProviderId + 10) )
  {
    v33 = (char *)(v35 + ProviderId + 24);
  }
  v28 = *(_BYTE **)(v35 + ProviderId + 16);
LABEL_68:
  v29 = *(_BYTE *)(v35 + ProviderId + 9);
  v27 = *(_BYTE *)(v35 + ProviderId + 8);
LABEL_69:
  v6 = v46;
LABEL_70:
  if ( v33 )
  {
    v37 = *v33;
    v31 = 0;
LABEL_73:
    LOBYTE(v22) = v37 - 8;
    if ( (v22 & 0x5D) == 0 )
    {
      v38 = *(_BYTE *)(ProviderId + 3);
      if ( v38 == 1 || !v28 || !v29 )
      {
        goto LABEL_92;
      }
      LOBYTE(ProviderId) = 0;
      v22 = (unsigned __int64)&v28[v29];
      v39 = v28 + 8;
      if ( (unsigned __int8)((*v28 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v39 <= v22 )
        {
          LOBYTE(ProviderId) = 1;
          v31 = v28[2];
          v30 = v28[1] & 0xF;
          v32 = v28[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v39 <= v22 )
        {
          v30 = v28[2] & 0xF;
          v40 = v29;
          if ( (unsigned int)(unsigned __int8)v28[7] + 8 <= v29 )
          {
            v40 = (unsigned __int8)v28[7] + 8;
          }
          v22 = (unsigned __int64)(v28 + 13);
          ProviderId = (unsigned __int64)&v28[v40];
          if ( (unsigned __int64)(v28 + 13) > ProviderId )
          {
            v44 = 0;
          }
          else
          {
            v44 = v28[12];
          }
          if ( (unsigned __int64)(v28 + 14) <= ProviderId )
          {
            v32 = *(_BYTE *)v22;
          }
          LOBYTE(ProviderId) = 1;
        }
        v31 = v44;
      }
      if ( (_BYTE)ProviderId )
      {
        LOBYTE(v5) = v31;
        v41 = v32;
      }
      else
      {
LABEL_92:
        v30 = 0;
        v41 = 0;
      }
      LODWORD(v43) = a2->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v22, ProviderId, &v50, a2, v43, v38, v27, v30, v5, v41, a2);
    }
  }
LABEL_97:
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}
