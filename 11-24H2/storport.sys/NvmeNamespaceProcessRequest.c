/*
 * XREFs of NvmeNamespaceProcessRequest
 * Callers:
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeProcessPendingLowPriorityIo
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceQueueRequest
 *     NvmeNamespaceScsiReadWriteRequest
 *     NvmeNamespaceScsiSyncCacheRequest
 *     NvmeNamespaceScsiUnmapRequest
 *     RaidNtStatusToSrbStatus
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespaceProcessRequest(__int64 a1, _IRP *a2, unsigned int a3)
{
  int v3; // ebx
  _IO_SECURITY_CONTEXT *SecurityContext; // rsi
  unsigned __int8 *v8; // r9
  char v9; // r14
  unsigned int AccessState; // r12d
  unsigned int v11; // r11d
  _IO_SECURITY_CONTEXT *v12; // r10
  __int64 SecurityQos_low; // rax
  unsigned __int64 DesiredAccess; // r8
  _IO_SECURITY_CONTEXT *v15; // r9
  unsigned __int8 v16; // al
  int v17; // eax
  unsigned int v18; // r14d
  bool v19; // zf
  unsigned __int64 v20; // rcx
  _IO_STACK_LOCATION *v21; // rdx
  int *v22; // rax
  const EVENT_DESCRIPTOR *v23; // rdx
  unsigned __int64 v24; // rdx
  char v25; // r12
  _BYTE *v26; // r9
  unsigned __int8 v27; // r10
  char v28; // si
  char v29; // r11
  char v30; // r13
  char *v31; // r11
  unsigned int v32; // r8d
  unsigned int *v33; // rax
  __int64 v34; // rax
  unsigned __int64 v35; // r15
  char v36; // cl
  char v37; // r8
  _BYTE *v38; // rax
  unsigned int v39; // eax
  char v40; // al
  __int64 v41; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int *Information; // rax
  __int64 v44; // rcx
  const EVENT_DESCRIPTOR *v45; // rdx
  unsigned __int64 ProviderId; // rdx
  char v47; // r15
  _BYTE *v48; // r9
  unsigned __int8 v49; // r10
  char v50; // si
  char v51; // r11
  unsigned __int8 v52; // r12
  char *v53; // r11
  unsigned int v54; // ecx
  unsigned int *v55; // r13
  __int64 v56; // rax
  unsigned __int64 v57; // r14
  char v58; // cl
  char v59; // r8
  _BYTE *v60; // rcx
  _BYTE *v61; // rax
  unsigned int v62; // eax
  char v63; // al
  __int64 v64; // rcx
  __int64 v66; // [rsp+20h] [rbp-59h]
  char v67; // [rsp+60h] [rbp-19h]
  char v68; // [rsp+60h] [rbp-19h]
  char v69; // [rsp+61h] [rbp-18h]
  char v70; // [rsp+61h] [rbp-18h]
  int v71; // [rsp+64h] [rbp-15h]
  unsigned int v72; // [rsp+64h] [rbp-15h]
  unsigned int v73; // [rsp+68h] [rbp-11h]
  unsigned int v74; // [rsp+68h] [rbp-11h]
  GUID v75; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v3 = 0;
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(SecurityContext->SecurityQos) != 40 )
  {
    v8 = (unsigned __int8 *)&SecurityContext[3];
    goto LABEL_24;
  }
  v8 = 0LL;
  v9 = 0;
  if ( !SecurityContext->FullCreateOptions )
  {
    AccessState = (unsigned int)SecurityContext[2].AccessState;
    v11 = 0;
    if ( AccessState )
    {
      v12 = SecurityContext + 5;
      do
      {
        SecurityQos_low = LODWORD(v12->SecurityQos);
        if ( (unsigned int)SecurityQos_low >= 0x80 )
        {
          DesiredAccess = SecurityContext->DesiredAccess;
          if ( (unsigned int)SecurityQos_low < (unsigned int)DesiredAccess )
          {
            if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low) == 64 )
            {
              if ( SecurityQos_low + 40 <= DesiredAccess )
              {
                if ( !*((_BYTE *)&SecurityContext->AccessState + SecurityQos_low + 2) )
                {
                  break;
                }
                v15 = SecurityContext + 1;
LABEL_22:
                v8 = (unsigned __int8 *)v15 + SecurityQos_low;
                break;
              }
            }
            else if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low) == 65 )
            {
              if ( SecurityQos_low + 56 <= DesiredAccess )
              {
                v9 = 1;
                if ( !*((_BYTE *)&SecurityContext->AccessState + SecurityQos_low + 2) )
                {
                  break;
                }
                v8 = (unsigned __int8 *)&SecurityContext[1] + SecurityQos_low;
              }
            }
            else if ( *(_DWORD *)((char *)&SecurityContext->SecurityQos + SecurityQos_low) == 66
                   && SecurityQos_low + 40 <= DesiredAccess )
            {
              if ( !*(_DWORD *)((char *)&SecurityContext->AccessState + SecurityQos_low + 4) )
              {
                break;
              }
              v15 = (_IO_SECURITY_CONTEXT *)((char *)SecurityContext + 32);
              goto LABEL_22;
            }
            if ( v9 )
            {
              break;
            }
          }
        }
        ++v11;
        v12 = (_IO_SECURITY_CONTEXT *)((char *)v12 + 4);
      }
      while ( v11 < AccessState );
    }
  }
LABEL_24:
  v16 = *v8;
  if ( *v8 == 53 )
  {
    v17 = NvmeNamespaceScsiSyncCacheRequest(a1, (__int64)a2, (__int64)SecurityContext, (__int64)v8, a3);
LABEL_34:
    v18 = v17;
    if ( v17 == -2147483631 || v17 == -1073741300 )
    {
      NvmeNamespaceQueueRequest(a1, (__int64)a2, a3);
      return 259;
    }
    if ( v17 >= 0 )
    {
      if ( v17 )
      {
        return v18;
      }
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
      v19 = StorEtwLoggingEnabled == 0;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      a2->IoStatus.Status = 0;
      if ( v19 )
      {
        goto LABEL_171;
      }
      v75 = 0LL;
      IoGetActivityIdIrp(a2, &v75);
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      switch ( CurrentStackLocation->MajorFunction )
      {
        case 0xEu:
          if ( (byte_140176522 & 8) == 0 )
          {
            goto LABEL_171;
          }
          v45 = &EventNonReadWriteRequestComplete;
          break;
        case 0xFu:
          if ( byte_140176521 >= 0 )
          {
            goto LABEL_171;
          }
          ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
          v47 = 0;
          v48 = 0LL;
          v68 = 0;
          v49 = 0;
          v50 = 0;
          v51 = 0;
          v52 = 0;
          if ( *(_BYTE *)(ProviderId + 2) != 40 )
          {
            v58 = *(_BYTE *)(ProviderId + 72);
            v48 = *(_BYTE **)(ProviderId + 32);
            v49 = *(_BYTE *)(ProviderId + 11);
            v47 = *(_BYTE *)(ProviderId + 4);
            if ( !*(_BYTE *)(ProviderId + 2) )
            {
              goto LABEL_147;
            }
            goto LABEL_171;
          }
          v53 = 0LL;
          v70 = 0;
          if ( *(_DWORD *)(ProviderId + 20) )
          {
            goto LABEL_171;
          }
          v54 = 0;
          v72 = 0;
          v74 = *(_DWORD *)(ProviderId + 56);
          if ( !v74 )
          {
            goto LABEL_144;
          }
          v55 = (unsigned int *)(ProviderId + 120);
          while ( 1 )
          {
            v56 = *v55;
            if ( (unsigned int)v56 >= 0x80 )
            {
              v57 = *(unsigned int *)(ProviderId + 16);
              if ( (unsigned int)v56 < (unsigned int)v57 )
              {
                if ( *(_DWORD *)(v56 + ProviderId) == 64 )
                {
                  if ( v56 + 40 <= v57 )
                  {
                    if ( *(_BYTE *)(v56 + ProviderId + 10) )
                    {
                      v53 = (char *)(v56 + ProviderId + 24);
                    }
                    v48 = *(_BYTE **)(v56 + ProviderId + 16);
LABEL_143:
                    v49 = *(_BYTE *)(v56 + ProviderId + 9);
                    v47 = *(_BYTE *)(v56 + ProviderId + 8);
LABEL_144:
                    if ( v53 )
                    {
                      v58 = *v53;
                      v51 = 0;
LABEL_147:
                      if ( ((v58 - 8) & 0x5D) == 0 )
                      {
                        v59 = *(_BYTE *)(ProviderId + 3);
                        if ( v59 == 1 || !v48 || !v49 )
                        {
                          goto LABEL_166;
                        }
                        LOBYTE(ProviderId) = 0;
                        v60 = &v48[v49];
                        v61 = v48 + 8;
                        if ( (unsigned __int8)((*v48 & 0x7F) - 114) <= 1u )
                        {
                          if ( v61 <= v60 )
                          {
                            LOBYTE(ProviderId) = 1;
                            v51 = v48[2];
                            v50 = v48[1] & 0xF;
                            v52 = v48[3];
                          }
                        }
                        else
                        {
                          if ( v61 <= v60 )
                          {
                            v50 = v48[2] & 0xF;
                            v62 = v49;
                            if ( (unsigned int)(unsigned __int8)v48[7] + 8 <= v49 )
                            {
                              v62 = (unsigned __int8)v48[7] + 8;
                            }
                            ProviderId = (unsigned __int64)&v48[v62];
                            if ( (unsigned __int64)(v48 + 13) > ProviderId )
                            {
                              v68 = 0;
                            }
                            else
                            {
                              v68 = v48[12];
                            }
                            if ( (unsigned __int64)(v48 + 14) <= ProviderId )
                            {
                              v52 = v48[13];
                            }
                            LOBYTE(ProviderId) = 1;
                          }
                          v51 = v68;
                        }
                        if ( (_BYTE)ProviderId )
                        {
                          v63 = v51;
                          v64 = v52;
                        }
                        else
                        {
LABEL_166:
                          v50 = 0;
                          v63 = 0;
                          v64 = 0LL;
                        }
                        LODWORD(v66) = a2->IoStatus.Status;
                        McTemplateK0pduuuuup_EtwWriteTransfer(
                          v64,
                          ProviderId,
                          &v75,
                          a2,
                          v66,
                          v59,
                          v47,
                          v50,
                          v63,
                          v64,
                          a2);
                      }
                    }
                    goto LABEL_171;
                  }
                }
                else if ( *(_DWORD *)(v56 + ProviderId) == 65 )
                {
                  if ( v56 + 56 <= v57 )
                  {
                    v70 = 1;
                    if ( *(_BYTE *)(v56 + ProviderId + 10) )
                    {
                      v53 = (char *)(v56 + ProviderId + 24);
                    }
                    v47 = *(_BYTE *)(v56 + ProviderId + 8);
                    v48 = *(_BYTE **)(v56 + ProviderId + 16);
                    v49 = *(_BYTE *)(v56 + ProviderId + 9);
                  }
                }
                else if ( *(_DWORD *)(v56 + ProviderId) == 66 && v56 + 40 <= v57 )
                {
                  if ( *(_DWORD *)(v56 + ProviderId + 12) )
                  {
                    v53 = (char *)(v56 + ProviderId + 32);
                  }
                  v48 = *(_BYTE **)(v56 + ProviderId + 24);
                  goto LABEL_143;
                }
                if ( v70 )
                {
                  goto LABEL_144;
                }
                v54 = v72;
              }
            }
            ++v54;
            ++v55;
            v72 = v54;
            if ( v54 >= v74 )
            {
              goto LABEL_144;
            }
          }
        case 0x1Bu:
          if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
          {
            if ( (byte_140176522 & 0x40) != 0 )
            {
              Information = (unsigned int *)a2->IoStatus.Information;
              if ( Information )
              {
                v44 = *Information;
              }
              else
              {
                v44 = 0LL;
              }
              LODWORD(v66) = v44;
              McTemplateK0pqd_EtwWriteTransfer(v44, (__int64)CurrentStackLocation, &v75, a2, v66, a2->IoStatus.Status);
            }
            goto LABEL_171;
          }
          if ( (byte_140176522 & 0x20) == 0 )
          {
LABEL_171:
            v18 = 0;
            goto LABEL_172;
          }
          v45 = &EventPnpRequestComplete;
          break;
        default:
          goto LABEL_171;
      }
      LODWORD(v66) = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v41, v45, &v75, a2, v66);
      goto LABEL_171;
    }
    goto LABEL_37;
  }
  if ( v16 == 66 )
  {
    v17 = NvmeNamespaceScsiUnmapRequest(a1, (__int64)a2, (__int64)SecurityContext, (__int64)v8, a3);
    goto LABEL_34;
  }
  if ( v16 == 40 || v16 == 0x88 || v16 == 42 || v16 == 0x8A )
  {
    v17 = NvmeNamespaceScsiReadWriteRequest(a1, (__int64)a2, (__int64)SecurityContext, v8, a3);
    goto LABEL_34;
  }
  SetSrbSenseData((__int64)SecurityContext, 6, 5, 32, 0);
  v18 = -1073741808;
LABEL_37:
  BYTE3(SecurityContext->SecurityQos) = RaidNtStatusToSrbStatus(v18);
  a2->IoStatus.Information = 0LL;
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
  v19 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v18;
  if ( v19 )
  {
    goto LABEL_172;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v21 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v21->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_172;
    }
    v23 = &EventNonReadWriteRequestComplete;
    goto LABEL_102;
  }
  if ( v21->MajorFunction != 15 )
  {
    if ( v21->MajorFunction != 27 )
    {
      goto LABEL_172;
    }
    if ( v21->MinorFunction == 7 && !v21->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v22 = (int *)a2->IoStatus.Information;
        if ( v22 )
        {
          v3 = *v22;
        }
        LODWORD(v66) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v20, (__int64)v21, &Guid, a2, v66, a2->IoStatus.Status);
      }
      goto LABEL_172;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_172;
    }
    v23 = &EventPnpRequestComplete;
LABEL_102:
    LODWORD(v66) = a2->IoStatus.Status;
    McTemplateK0pd_EtwWriteTransfer(v20, v23, &Guid, a2, v66);
    goto LABEL_172;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_172;
  }
  v24 = v21->Parameters.WMI.ProviderId;
  v25 = 0;
  v26 = 0LL;
  v67 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  if ( *(_BYTE *)(v24 + 2) != 40 )
  {
    v36 = *(_BYTE *)(v24 + 72);
    v26 = *(_BYTE **)(v24 + 32);
    v27 = *(_BYTE *)(v24 + 11);
    v25 = *(_BYTE *)(v24 + 4);
    if ( !*(_BYTE *)(v24 + 2) )
    {
      goto LABEL_79;
    }
    goto LABEL_172;
  }
  v31 = 0LL;
  v69 = 0;
  if ( *(_DWORD *)(v24 + 20) )
  {
    goto LABEL_172;
  }
  v20 = 0LL;
  v71 = 0;
  v73 = *(_DWORD *)(v24 + 56);
  if ( !v73 )
  {
    goto LABEL_76;
  }
  v32 = *(_DWORD *)(v24 + 56);
  v33 = (unsigned int *)(v24 + 120);
  *(_QWORD *)&v75.Data1 = v24 + 120;
  while ( 1 )
  {
    v34 = *v33;
    if ( (unsigned int)v34 >= 0x80 )
    {
      v35 = *(unsigned int *)(v24 + 16);
      if ( (unsigned int)v34 < (unsigned int)v35 )
      {
        break;
      }
    }
LABEL_70:
    v20 = (unsigned int)(v20 + 1);
    v33 = (unsigned int *)(*(_QWORD *)&v75.Data1 + 4LL);
    v71 = v20;
    *(_QWORD *)&v75.Data1 += 4LL;
    if ( (unsigned int)v20 >= v32 )
    {
      goto LABEL_76;
    }
  }
  if ( *(_DWORD *)(v34 + v24) != 64 )
  {
    v20 = (unsigned int)(*(_DWORD *)(v34 + v24) - 65);
    if ( *(_DWORD *)(v34 + v24) == 65 )
    {
      v20 = v34 + 56;
      if ( v34 + 56 <= v35 )
      {
        v69 = 1;
        if ( *(_BYTE *)(v34 + v24 + 10) )
        {
          v31 = (char *)(v34 + v24 + 24);
        }
        v25 = *(_BYTE *)(v34 + v24 + 8);
        v26 = *(_BYTE **)(v34 + v24 + 16);
        v27 = *(_BYTE *)(v34 + v24 + 9);
      }
    }
    else if ( *(_DWORD *)(v34 + v24) == 66 )
    {
      v20 = v34 + 40;
      if ( v34 + 40 <= v35 )
      {
        if ( *(_DWORD *)(v34 + v24 + 12) )
        {
          v31 = (char *)(v34 + v24 + 32);
        }
        v26 = *(_BYTE **)(v34 + v24 + 24);
        goto LABEL_75;
      }
    }
    goto LABEL_68;
  }
  v20 = v34 + 40;
  if ( v34 + 40 > v35 )
  {
LABEL_68:
    if ( v69 )
    {
      goto LABEL_76;
    }
    LODWORD(v20) = v71;
    v32 = v73;
    goto LABEL_70;
  }
  if ( *(_BYTE *)(v34 + v24 + 10) )
  {
    v31 = (char *)(v34 + v24 + 24);
  }
  v26 = *(_BYTE **)(v34 + v24 + 16);
LABEL_75:
  v27 = *(_BYTE *)(v34 + v24 + 9);
  v25 = *(_BYTE *)(v34 + v24 + 8);
LABEL_76:
  if ( v31 )
  {
    v36 = *v31;
    v29 = 0;
LABEL_79:
    LOBYTE(v20) = v36 - 8;
    if ( (v20 & 0x5D) == 0 )
    {
      v37 = *(_BYTE *)(v24 + 3);
      if ( v37 == 1 || !v26 || !v27 )
      {
        goto LABEL_98;
      }
      LOBYTE(v24) = 0;
      v20 = (unsigned __int64)&v26[v27];
      v38 = v26 + 8;
      if ( (unsigned __int8)((*v26 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v38 <= v20 )
        {
          LOBYTE(v24) = 1;
          v29 = v26[2];
          v28 = v26[1] & 0xF;
          v30 = v26[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v38 <= v20 )
        {
          v28 = v26[2] & 0xF;
          v39 = v27;
          if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
          {
            v39 = (unsigned __int8)v26[7] + 8;
          }
          v20 = (unsigned __int64)(v26 + 13);
          v24 = (unsigned __int64)&v26[v39];
          if ( (unsigned __int64)(v26 + 13) > v24 )
          {
            v67 = 0;
          }
          else
          {
            v67 = v26[12];
          }
          if ( (unsigned __int64)(v26 + 14) <= v24 )
          {
            v30 = *(_BYTE *)v20;
          }
          LOBYTE(v24) = 1;
        }
        v29 = v67;
      }
      if ( (_BYTE)v24 )
      {
        LOBYTE(v3) = v29;
        v40 = v30;
      }
      else
      {
LABEL_98:
        v28 = 0;
        v40 = 0;
      }
      LODWORD(v66) = a2->IoStatus.Status;
      McTemplateK0pduuuuup_EtwWriteTransfer(v20, v24, &Guid, a2, v66, v37, v25, v28, v3, v40, a2);
    }
  }
LABEL_172:
  IofCompleteRequest(a2, 0);
  return v18;
}
