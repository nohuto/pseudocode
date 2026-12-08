/*
 * XREFs of NvmeNamespaceStorageSetPropertyIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeCommonSetStorageProtocolSpecificProperty
 */

NTSTATUS __fastcall NvmeNamespaceStorageSetPropertyIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // ebx
  _IRP *MasterIrp; // r8
  __int64 v8; // rdx
  bool v9; // zf
  unsigned __int64 v10; // rcx
  _IO_STACK_LOCATION *v11; // rdx
  int *v12; // rax
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 v14; // rdx
  char v15; // r12
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // si
  char v19; // r11
  char v20; // r13
  char *v21; // r11
  unsigned int v22; // r15d
  unsigned __int64 v23; // r14
  __int64 v24; // r8
  int v25; // ecx
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  NTSTATUS result; // eax
  unsigned __int64 v32; // rcx
  _IO_STACK_LOCATION *v33; // rdx
  int *v34; // rax
  const EVENT_DESCRIPTOR *v35; // rdx
  unsigned __int64 v36; // rdx
  char v37; // r12
  _BYTE *v38; // r9
  unsigned __int8 v39; // r10
  char v40; // si
  char v41; // r11
  char v42; // r13
  char *v43; // r11
  unsigned int v44; // r15d
  unsigned __int64 v45; // r14
  __int64 v46; // r8
  int v47; // ecx
  char v48; // cl
  char v49; // r8
  _BYTE *v50; // rax
  unsigned int v51; // eax
  char v52; // al
  unsigned __int64 Status; // rcx
  _IO_STACK_LOCATION *v54; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v56; // rdx
  unsigned __int64 ProviderId; // rdx
  char v58; // r12
  _BYTE *v59; // r9
  unsigned __int8 v60; // r10
  char v61; // si
  char v62; // r11
  char v63; // r13
  char *v64; // r11
  unsigned int v65; // r15d
  unsigned __int64 v66; // r14
  __int64 v67; // r8
  int v68; // ecx
  char v69; // cl
  char v70; // r8
  _BYTE *v71; // rax
  unsigned int v72; // eax
  char v73; // al
  int v74; // [rsp+20h] [rbp-49h]
  int v75; // [rsp+20h] [rbp-49h]
  char v76; // [rsp+60h] [rbp-9h]
  char v77; // [rsp+60h] [rbp-9h]
  char v78; // [rsp+60h] [rbp-9h]
  char v79; // [rsp+61h] [rbp-8h]
  char v80; // [rsp+61h] [rbp-8h]
  char v81; // [rsp+61h] [rbp-8h]
  unsigned int v82; // [rsp+64h] [rbp-5h]
  unsigned int v83; // [rsp+64h] [rbp-5h]
  NTSTATUS v84; // [rsp+68h] [rbp-1h]
  unsigned int v85; // [rsp+68h] [rbp-1h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *a3 = 1;
  v5 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp || CurrentStackLocation->Parameters.Create.Options < 8 )
  {
    v9 = StorEtwLoggingEnabled == 0;
    a2->IoStatus.Information = 0LL;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = -1073741811;
    if ( v9 )
    {
      goto LABEL_204;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    v54 = a2->Tail.Overlay.CurrentStackLocation;
    switch ( v54->MajorFunction )
    {
      case 0xEu:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_204;
        }
        Status = (unsigned int)a2->IoStatus.Status;
        v56 = &EventNonReadWriteRequestComplete;
        v75 = a2->IoStatus.Status;
        break;
      case 0xFu:
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_204;
        }
        ProviderId = v54->Parameters.WMI.ProviderId;
        v58 = 0;
        v59 = 0LL;
        v78 = 0;
        v60 = 0;
        v61 = 0;
        v62 = 0;
        v63 = 0;
        if ( *(_BYTE *)(ProviderId + 2) != 40 )
        {
          v69 = *(_BYTE *)(ProviderId + 72);
          v59 = *(_BYTE **)(ProviderId + 32);
          v60 = *(_BYTE *)(ProviderId + 11);
          v58 = *(_BYTE *)(ProviderId + 4);
          if ( !*(_BYTE *)(ProviderId + 2) )
          {
            goto LABEL_180;
          }
          goto LABEL_204;
        }
        v64 = 0LL;
        v81 = 0;
        if ( *(_DWORD *)(ProviderId + 20) )
        {
          goto LABEL_204;
        }
        v65 = 0;
        v85 = *(_DWORD *)(ProviderId + 56);
        if ( !v85 )
        {
          goto LABEL_177;
        }
        while ( 1 )
        {
          Status = *(unsigned int *)(ProviderId + 4LL * v65 + 120);
          if ( (unsigned int)Status >= 0x80 )
          {
            v66 = *(unsigned int *)(ProviderId + 16);
            if ( (unsigned int)Status < (unsigned int)v66 )
            {
              v67 = (unsigned int)Status;
              v68 = *(_DWORD *)(Status + ProviderId) - 64;
              if ( v68 )
              {
                Status = (unsigned int)(v68 - 1);
                if ( (_DWORD)Status )
                {
                  if ( (_DWORD)Status == 1 )
                  {
                    Status = v67 + 40;
                    if ( v67 + 40 <= v66 )
                    {
                      if ( *(_DWORD *)(v67 + ProviderId + 12) )
                      {
                        v64 = (char *)(v67 + ProviderId + 32);
                      }
                      v59 = *(_BYTE **)(v67 + ProviderId + 24);
                      goto LABEL_176;
                    }
                  }
                }
                else
                {
                  Status = v67 + 56;
                  if ( v67 + 56 <= v66 )
                  {
                    v81 = 1;
                    if ( *(_BYTE *)(v67 + ProviderId + 10) )
                    {
                      v64 = (char *)(v67 + ProviderId + 24);
                    }
                    v58 = *(_BYTE *)(v67 + ProviderId + 8);
                    v59 = *(_BYTE **)(v67 + ProviderId + 16);
                    v60 = *(_BYTE *)(v67 + ProviderId + 9);
                  }
                }
              }
              else
              {
                Status = v67 + 40;
                if ( v67 + 40 <= v66 )
                {
                  if ( *(_BYTE *)(v67 + ProviderId + 10) )
                  {
                    v64 = (char *)(v67 + ProviderId + 24);
                  }
                  v59 = *(_BYTE **)(v67 + ProviderId + 16);
LABEL_176:
                  v60 = *(_BYTE *)(v67 + ProviderId + 9);
                  v58 = *(_BYTE *)(v67 + ProviderId + 8);
LABEL_177:
                  if ( v64 )
                  {
                    v69 = *v64;
                    v62 = 0;
LABEL_180:
                    LOBYTE(Status) = v69 - 8;
                    if ( (Status & 0x5D) == 0 )
                    {
                      v70 = *(_BYTE *)(ProviderId + 3);
                      if ( v70 == 1 || !v59 || !v60 )
                      {
                        goto LABEL_199;
                      }
                      LOBYTE(ProviderId) = 0;
                      Status = (unsigned __int64)&v59[v60];
                      v71 = v59 + 8;
                      if ( (unsigned __int8)((*v59 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v71 <= Status )
                        {
                          LOBYTE(ProviderId) = 1;
                          v62 = v59[2];
                          v61 = v59[1] & 0xF;
                          v63 = v59[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v71 <= Status )
                        {
                          v61 = v59[2] & 0xF;
                          v72 = v60;
                          if ( (unsigned int)(unsigned __int8)v59[7] + 8 <= v60 )
                          {
                            v72 = (unsigned __int8)v59[7] + 8;
                          }
                          Status = (unsigned __int64)(v59 + 13);
                          ProviderId = (unsigned __int64)&v59[v72];
                          if ( (unsigned __int64)(v59 + 13) > ProviderId )
                          {
                            v78 = 0;
                          }
                          else
                          {
                            v78 = v59[12];
                          }
                          if ( (unsigned __int64)(v59 + 14) <= ProviderId )
                          {
                            v63 = *(_BYTE *)Status;
                          }
                          LOBYTE(ProviderId) = 1;
                        }
                        v62 = v78;
                      }
                      if ( (_BYTE)ProviderId )
                      {
                        LOBYTE(v5) = v62;
                        v73 = v63;
                      }
                      else
                      {
LABEL_199:
                        v61 = 0;
                        v73 = 0;
                      }
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        Status,
                        ProviderId,
                        &Guid,
                        a2,
                        a2->IoStatus.Status,
                        v70,
                        v58,
                        v61,
                        v5,
                        v73,
                        a2);
                    }
                  }
                  goto LABEL_204;
                }
              }
              if ( v81 )
              {
                goto LABEL_177;
              }
            }
          }
          if ( ++v65 >= v85 )
          {
            goto LABEL_177;
          }
        }
      case 0x1Bu:
        if ( v54->MinorFunction == 7 && !v54->Parameters.Read.Length )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            Information = (int *)a2->IoStatus.Information;
            if ( Information )
            {
              v5 = *Information;
            }
            McTemplateK0pqd_EtwWriteTransfer(Status, (__int64)v54, &Guid, a2, v5, a2->IoStatus.Status);
          }
          goto LABEL_204;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
LABEL_204:
          IofCompleteRequest(a2, 0);
          return STATUS_INVALID_PARAMETER;
        }
        v56 = &EventPnpRequestComplete;
        v75 = a2->IoStatus.Status;
        break;
      default:
        goto LABEL_204;
    }
    McTemplateK0pd_EtwWriteTransfer(Status, v56, &Guid, a2, v75);
    goto LABEL_204;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( (*(_BYTE *)(v8 + 136) & 2) == 0 || *(_DWORD *)(v8 + 568) == 2 )
  {
    if ( *(_DWORD *)&MasterIrp->Type != 50 && *(_DWORD *)&MasterIrp->Type != 68 )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
    }
    result = NvmeCommonSetStorageProtocolSpecificProperty(*(_QWORD *)(a1 + 8), a2, a3);
    v84 = result;
    if ( result == STATUS_PENDING )
    {
      *a3 = 0;
      return result;
    }
    v9 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = result;
    if ( v9 )
    {
      goto LABEL_139;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    v33 = a2->Tail.Overlay.CurrentStackLocation;
    switch ( v33->MajorFunction )
    {
      case 0xEu:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_139;
        }
        v35 = &EventNonReadWriteRequestComplete;
        break;
      case 0xFu:
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_139;
        }
        v36 = v33->Parameters.WMI.ProviderId;
        v37 = 0;
        v38 = 0LL;
        v77 = 0;
        v39 = 0;
        v40 = 0;
        v41 = 0;
        v42 = 0;
        if ( *(_BYTE *)(v36 + 2) != 40 )
        {
          v48 = *(_BYTE *)(v36 + 72);
          v38 = *(_BYTE **)(v36 + 32);
          v39 = *(_BYTE *)(v36 + 11);
          v37 = *(_BYTE *)(v36 + 4);
          if ( !*(_BYTE *)(v36 + 2) )
          {
            goto LABEL_115;
          }
          goto LABEL_139;
        }
        v43 = 0LL;
        v80 = 0;
        if ( *(_DWORD *)(v36 + 20) )
        {
          goto LABEL_139;
        }
        v44 = 0;
        v83 = *(_DWORD *)(v36 + 56);
        if ( !v83 )
        {
          goto LABEL_112;
        }
        while ( 1 )
        {
          v32 = *(unsigned int *)(v36 + 4LL * v44 + 120);
          if ( (unsigned int)v32 >= 0x80 )
          {
            v45 = *(unsigned int *)(v36 + 16);
            if ( (unsigned int)v32 < (unsigned int)v45 )
            {
              v46 = (unsigned int)v32;
              v47 = *(_DWORD *)(v32 + v36) - 64;
              if ( v47 )
              {
                v32 = (unsigned int)(v47 - 1);
                if ( (_DWORD)v32 )
                {
                  if ( (_DWORD)v32 == 1 )
                  {
                    v32 = v46 + 40;
                    if ( v46 + 40 <= v45 )
                    {
                      if ( *(_DWORD *)(v46 + v36 + 12) )
                      {
                        v43 = (char *)(v46 + v36 + 32);
                      }
                      v38 = *(_BYTE **)(v46 + v36 + 24);
                      goto LABEL_111;
                    }
                  }
                }
                else
                {
                  v32 = v46 + 56;
                  if ( v46 + 56 <= v45 )
                  {
                    v80 = 1;
                    if ( *(_BYTE *)(v46 + v36 + 10) )
                    {
                      v43 = (char *)(v46 + v36 + 24);
                    }
                    v37 = *(_BYTE *)(v46 + v36 + 8);
                    v38 = *(_BYTE **)(v46 + v36 + 16);
                    v39 = *(_BYTE *)(v46 + v36 + 9);
                  }
                }
              }
              else
              {
                v32 = v46 + 40;
                if ( v46 + 40 <= v45 )
                {
                  if ( *(_BYTE *)(v46 + v36 + 10) )
                  {
                    v43 = (char *)(v46 + v36 + 24);
                  }
                  v38 = *(_BYTE **)(v46 + v36 + 16);
LABEL_111:
                  v39 = *(_BYTE *)(v46 + v36 + 9);
                  v37 = *(_BYTE *)(v46 + v36 + 8);
LABEL_112:
                  if ( v43 )
                  {
                    v48 = *v43;
                    v41 = 0;
LABEL_115:
                    LOBYTE(v32) = v48 - 8;
                    if ( (v32 & 0x5D) == 0 )
                    {
                      v49 = *(_BYTE *)(v36 + 3);
                      if ( v49 == 1 || !v38 || !v39 )
                      {
                        goto LABEL_134;
                      }
                      LOBYTE(v36) = 0;
                      v32 = (unsigned __int64)&v38[v39];
                      v50 = v38 + 8;
                      if ( (unsigned __int8)((*v38 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v50 <= v32 )
                        {
                          LOBYTE(v36) = 1;
                          v41 = v38[2];
                          v40 = v38[1] & 0xF;
                          v42 = v38[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v50 <= v32 )
                        {
                          v40 = v38[2] & 0xF;
                          v51 = v39;
                          if ( (unsigned int)(unsigned __int8)v38[7] + 8 <= v39 )
                          {
                            v51 = (unsigned __int8)v38[7] + 8;
                          }
                          v32 = (unsigned __int64)(v38 + 13);
                          v36 = (unsigned __int64)&v38[v51];
                          if ( (unsigned __int64)(v38 + 13) > v36 )
                          {
                            v77 = 0;
                          }
                          else
                          {
                            v77 = v38[12];
                          }
                          if ( (unsigned __int64)(v38 + 14) <= v36 )
                          {
                            v42 = *(_BYTE *)v32;
                          }
                          LOBYTE(v36) = 1;
                        }
                        v41 = v77;
                      }
                      if ( (_BYTE)v36 )
                      {
                        LOBYTE(v5) = v41;
                        v52 = v42;
                      }
                      else
                      {
LABEL_134:
                        v40 = 0;
                        v52 = 0;
                      }
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v32,
                        v36,
                        &Guid,
                        a2,
                        a2->IoStatus.Status,
                        v49,
                        v37,
                        v40,
                        v5,
                        v52,
                        a2);
                    }
                  }
                  goto LABEL_139;
                }
              }
              if ( v80 )
              {
                goto LABEL_112;
              }
            }
          }
          if ( ++v44 >= v83 )
          {
            goto LABEL_112;
          }
        }
      case 0x1Bu:
        if ( v33->MinorFunction == 7 && !v33->Parameters.Read.Length )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v34 = (int *)a2->IoStatus.Information;
            if ( v34 )
            {
              v5 = *v34;
            }
            McTemplateK0pqd_EtwWriteTransfer(v32, (__int64)v33, &Guid, a2, v5, a2->IoStatus.Status);
          }
          goto LABEL_139;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
LABEL_139:
          IofCompleteRequest(a2, 0);
          return v84;
        }
        v35 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_139;
    }
    McTemplateK0pd_EtwWriteTransfer(v32, v35, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_139;
  }
  v9 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = -1073741300;
  if ( v9 )
  {
    goto LABEL_69;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v11 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v11->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_69;
    }
    v10 = (unsigned int)a2->IoStatus.Status;
    v13 = &EventNonReadWriteRequestComplete;
    v74 = a2->IoStatus.Status;
    goto LABEL_68;
  }
  if ( v11->MajorFunction != 15 )
  {
    if ( v11->MajorFunction != 27 )
    {
      goto LABEL_69;
    }
    if ( v11->MinorFunction == 7 && !v11->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v12 = (int *)a2->IoStatus.Information;
        if ( v12 )
        {
          v5 = *v12;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, (__int64)v11, &Guid, a2, v5, a2->IoStatus.Status);
      }
      goto LABEL_69;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_69;
    }
    v13 = &EventPnpRequestComplete;
    v74 = a2->IoStatus.Status;
LABEL_68:
    McTemplateK0pd_EtwWriteTransfer(v10, v13, &Guid, a2, v74);
    goto LABEL_69;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_69;
  }
  v14 = v11->Parameters.WMI.ProviderId;
  v15 = 0;
  v16 = 0LL;
  v76 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(v14 + 2) != 40 )
  {
    v26 = *(_BYTE *)(v14 + 72);
    v16 = *(_BYTE **)(v14 + 32);
    v17 = *(_BYTE *)(v14 + 11);
    v15 = *(_BYTE *)(v14 + 4);
    if ( !*(_BYTE *)(v14 + 2) )
    {
      goto LABEL_45;
    }
    goto LABEL_69;
  }
  v21 = 0LL;
  v79 = 0;
  if ( *(_DWORD *)(v14 + 20) )
  {
    goto LABEL_69;
  }
  v22 = 0;
  v82 = *(_DWORD *)(v14 + 56);
  if ( !v82 )
  {
    goto LABEL_42;
  }
  while ( 1 )
  {
    v10 = *(unsigned int *)(v14 + 4LL * v22 + 120);
    if ( (unsigned int)v10 >= 0x80 )
    {
      v23 = *(unsigned int *)(v14 + 16);
      if ( (unsigned int)v10 < (unsigned int)v23 )
      {
        break;
      }
    }
LABEL_36:
    if ( ++v22 >= v82 )
    {
      goto LABEL_42;
    }
  }
  v24 = (unsigned int)v10;
  v25 = *(_DWORD *)(v10 + v14) - 64;
  if ( v25 )
  {
    v10 = (unsigned int)(v25 - 1);
    if ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 == 1 )
      {
        v10 = v24 + 40;
        if ( v24 + 40 <= v23 )
        {
          if ( *(_DWORD *)(v24 + v14 + 12) )
          {
            v21 = (char *)(v24 + v14 + 32);
          }
          v16 = *(_BYTE **)(v24 + v14 + 24);
          goto LABEL_41;
        }
      }
    }
    else
    {
      v10 = v24 + 56;
      if ( v24 + 56 <= v23 )
      {
        v79 = 1;
        if ( *(_BYTE *)(v24 + v14 + 10) )
        {
          v21 = (char *)(v24 + v14 + 24);
        }
        v15 = *(_BYTE *)(v24 + v14 + 8);
        v16 = *(_BYTE **)(v24 + v14 + 16);
        v17 = *(_BYTE *)(v24 + v14 + 9);
      }
    }
    goto LABEL_35;
  }
  v10 = v24 + 40;
  if ( v24 + 40 > v23 )
  {
LABEL_35:
    if ( v79 )
    {
      goto LABEL_42;
    }
    goto LABEL_36;
  }
  if ( *(_BYTE *)(v24 + v14 + 10) )
  {
    v21 = (char *)(v24 + v14 + 24);
  }
  v16 = *(_BYTE **)(v24 + v14 + 16);
LABEL_41:
  v17 = *(_BYTE *)(v24 + v14 + 9);
  v15 = *(_BYTE *)(v24 + v14 + 8);
LABEL_42:
  if ( v21 )
  {
    v26 = *v21;
    v19 = 0;
LABEL_45:
    LOBYTE(v10) = v26 - 8;
    if ( (v10 & 0x5D) == 0 )
    {
      v27 = *(_BYTE *)(v14 + 3);
      if ( v27 == 1 || !v16 || !v17 )
      {
        goto LABEL_64;
      }
      LOBYTE(v14) = 0;
      v10 = (unsigned __int64)&v16[v17];
      v28 = v16 + 8;
      if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v10 )
        {
          LOBYTE(v14) = 1;
          v19 = v16[2];
          v18 = v16[1] & 0xF;
          v20 = v16[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v28 <= v10 )
        {
          v18 = v16[2] & 0xF;
          v29 = v17;
          if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
          {
            v29 = (unsigned __int8)v16[7] + 8;
          }
          v10 = (unsigned __int64)(v16 + 13);
          v14 = (unsigned __int64)&v16[v29];
          if ( (unsigned __int64)(v16 + 13) > v14 )
          {
            v76 = 0;
          }
          else
          {
            v76 = v16[12];
          }
          if ( (unsigned __int64)(v16 + 14) <= v14 )
          {
            v20 = *(_BYTE *)v10;
          }
          LOBYTE(v14) = 1;
        }
        v19 = v76;
      }
      if ( (_BYTE)v14 )
      {
        LOBYTE(v5) = v19;
        v30 = v20;
      }
      else
      {
LABEL_64:
        v18 = 0;
        v30 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v10, v14, &Guid, a2, a2->IoStatus.Status, v27, v15, v18, v5, v30, a2);
    }
  }
LABEL_69:
  IofCompleteRequest(a2, 0);
  return STATUS_CONNECTION_DISCONNECTED;
}
