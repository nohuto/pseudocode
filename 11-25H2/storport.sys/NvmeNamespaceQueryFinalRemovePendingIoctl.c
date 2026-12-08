/*
 * XREFs of NvmeNamespaceQueryFinalRemovePendingIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall NvmeNamespaceQueryFinalRemovePendingIoctl(__int64 a1, PIRP a2)
{
  int v2; // ebx
  bool v4; // zf
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *v8; // rax
  GUID *v9; // r8
  GUID *p_Guid; // r8
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 v12; // rdx
  char v13; // r15
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r11
  char v18; // r12
  char *v19; // r11
  unsigned int *v20; // r13
  __int64 v21; // rax
  unsigned __int64 v22; // r14
  char v23; // cl
  char v24; // r8
  _BYTE *v25; // rax
  unsigned int v26; // eax
  char v27; // al
  int *Information; // rax
  unsigned __int64 ProviderId; // rdx
  char v30; // r15
  _BYTE *v31; // r9
  unsigned __int8 v32; // r10
  char v33; // si
  char v34; // r11
  char v35; // r12
  char *v36; // r11
  unsigned int *v37; // r13
  __int64 v38; // rax
  unsigned __int64 v39; // r14
  char v40; // cl
  char v41; // r8
  _BYTE *v42; // rax
  unsigned int v43; // eax
  char v44; // al
  __int64 v45; // rcx
  _IO_STACK_LOCATION *v46; // rdx
  unsigned int *v47; // rax
  __int64 v48; // rcx
  const EVENT_DESCRIPTOR *v49; // rdx
  unsigned __int64 v50; // rdx
  char v51; // r15
  _BYTE *v52; // r9
  unsigned __int8 v53; // r10
  char v54; // si
  char v55; // r13
  unsigned __int8 v56; // r12
  char *v57; // r11
  unsigned int v58; // ecx
  unsigned int v59; // r8d
  unsigned int *v60; // rax
  __int64 v61; // rax
  unsigned __int64 v62; // r14
  char v63; // cl
  char v64; // r8
  _BYTE *v65; // rcx
  _BYTE *v66; // rax
  unsigned int v67; // eax
  char v68; // al
  __int64 v69; // rcx
  char v71; // [rsp+68h] [rbp-19h]
  char v72; // [rsp+68h] [rbp-19h]
  char v73; // [rsp+69h] [rbp-18h]
  char v74; // [rsp+69h] [rbp-18h]
  char v75; // [rsp+69h] [rbp-18h]
  int v76; // [rsp+6Ch] [rbp-15h]
  int v77; // [rsp+6Ch] [rbp-15h]
  unsigned int v78; // [rsp+6Ch] [rbp-15h]
  unsigned int v79; // [rsp+70h] [rbp-11h]
  unsigned int v80; // [rsp+70h] [rbp-11h]
  unsigned int v81; // [rsp+70h] [rbp-11h]
  GUID Guid; // [rsp+78h] [rbp-9h] BYREF
  GUID v83; // [rsp+88h] [rbp+7h] BYREF
  GUID v84; // [rsp+98h] [rbp+17h] BYREF

  v2 = 0;
  if ( !a2->RequestorMode )
  {
    if ( !a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
    {
      v4 = StorEtwLoggingEnabled == 0;
      v5 = -1073741789;
      a2->IoStatus.Status = -1073741789;
      a2->IoStatus.Information = 0LL;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      if ( v4 )
      {
        goto LABEL_205;
      }
      v83 = 0LL;
      IoGetActivityIdIrp(a2, &v83);
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      if ( CurrentStackLocation->MajorFunction != 14 )
      {
        if ( CurrentStackLocation->MajorFunction == 15 )
        {
          if ( byte_140176511 >= 0 )
          {
            goto LABEL_205;
          }
          ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
          v30 = 0;
          v31 = 0LL;
          v72 = 0;
          v32 = 0;
          v33 = 0;
          v34 = 0;
          v35 = 0;
          if ( *(_BYTE *)(ProviderId + 2) == 40 )
          {
            v36 = 0LL;
            v74 = 0;
            if ( *(_DWORD *)(ProviderId + 20) )
            {
              goto LABEL_136;
            }
            v6 = 0LL;
            v77 = 0;
            v80 = *(_DWORD *)(ProviderId + 56);
            if ( !v80 )
            {
              goto LABEL_112;
            }
            v37 = (unsigned int *)(ProviderId + 120);
            while ( 1 )
            {
              v38 = *v37;
              if ( (unsigned int)v38 >= 0x80 )
              {
                v39 = *(unsigned int *)(ProviderId + 16);
                if ( (unsigned int)v38 < (unsigned int)v39 )
                {
                  if ( *(_DWORD *)(v38 + ProviderId) == 64 )
                  {
                    v6 = v38 + 40;
                    if ( v38 + 40 <= v39 )
                    {
                      if ( *(_BYTE *)(v38 + ProviderId + 10) )
                      {
                        v36 = (char *)(v38 + ProviderId + 24);
                      }
                      v31 = *(_BYTE **)(v38 + ProviderId + 16);
LABEL_111:
                      v32 = *(_BYTE *)(v38 + ProviderId + 9);
                      v30 = *(_BYTE *)(v38 + ProviderId + 8);
LABEL_112:
                      if ( v36 )
                      {
                        v40 = *v36;
                        v34 = 0;
LABEL_115:
                        LOBYTE(v6) = v40 - 8;
                        if ( (v6 & 0x5D) == 0 )
                        {
                          v41 = *(_BYTE *)(ProviderId + 3);
                          if ( v41 == 1 || !v31 || !v32 )
                          {
                            goto LABEL_134;
                          }
                          LOBYTE(ProviderId) = 0;
                          v6 = (unsigned __int64)&v31[v32];
                          v42 = v31 + 8;
                          if ( (unsigned __int8)((*v31 & 0x7F) - 114) <= 1u )
                          {
                            if ( (unsigned __int64)v42 <= v6 )
                            {
                              LOBYTE(ProviderId) = 1;
                              v34 = v31[2];
                              v33 = v31[1] & 0xF;
                              v35 = v31[3];
                            }
                          }
                          else
                          {
                            if ( (unsigned __int64)v42 <= v6 )
                            {
                              v33 = v31[2] & 0xF;
                              v43 = v32;
                              if ( (unsigned int)(unsigned __int8)v31[7] + 8 <= v32 )
                              {
                                v43 = (unsigned __int8)v31[7] + 8;
                              }
                              v6 = (unsigned __int64)(v31 + 13);
                              ProviderId = (unsigned __int64)&v31[v43];
                              if ( (unsigned __int64)(v31 + 13) > ProviderId )
                              {
                                v72 = 0;
                              }
                              else
                              {
                                v72 = v31[12];
                              }
                              if ( (unsigned __int64)(v31 + 14) <= ProviderId )
                              {
                                v35 = *(_BYTE *)v6;
                              }
                              LOBYTE(ProviderId) = 1;
                            }
                            v34 = v72;
                          }
                          if ( (_BYTE)ProviderId )
                          {
                            LOBYTE(v2) = v34;
                            v44 = v35;
                          }
                          else
                          {
LABEL_134:
                            v33 = 0;
                            v44 = 0;
                          }
                          McTemplateK0pduuuuup_EtwWriteTransfer(
                            v6,
                            ProviderId,
                            &v83,
                            a2,
                            a2->IoStatus.Status,
                            v41,
                            v30,
                            v33,
                            v2,
                            v44,
                            a2);
                        }
                      }
LABEL_136:
                      v5 = -1073741789;
                      goto LABEL_205;
                    }
                  }
                  else
                  {
                    v6 = (unsigned int)(*(_DWORD *)(v38 + ProviderId) - 65);
                    if ( *(_DWORD *)(v38 + ProviderId) == 65 )
                    {
                      v6 = v38 + 56;
                      if ( v38 + 56 <= v39 )
                      {
                        v74 = 1;
                        if ( *(_BYTE *)(v38 + ProviderId + 10) )
                        {
                          v36 = (char *)(v38 + ProviderId + 24);
                        }
                        v30 = *(_BYTE *)(v38 + ProviderId + 8);
                        v31 = *(_BYTE **)(v38 + ProviderId + 16);
                        v32 = *(_BYTE *)(v38 + ProviderId + 9);
                      }
                    }
                    else if ( *(_DWORD *)(v38 + ProviderId) == 66 )
                    {
                      v6 = v38 + 40;
                      if ( v38 + 40 <= v39 )
                      {
                        if ( *(_DWORD *)(v38 + ProviderId + 12) )
                        {
                          v36 = (char *)(v38 + ProviderId + 32);
                        }
                        v31 = *(_BYTE **)(v38 + ProviderId + 24);
                        goto LABEL_111;
                      }
                    }
                  }
                  if ( v74 )
                  {
                    goto LABEL_112;
                  }
                  LODWORD(v6) = v77;
                }
              }
              v6 = (unsigned int)(v6 + 1);
              ++v37;
              v77 = v6;
              if ( (unsigned int)v6 >= v80 )
              {
                goto LABEL_112;
              }
            }
          }
          v40 = *(_BYTE *)(ProviderId + 72);
          v31 = *(_BYTE **)(ProviderId + 32);
          v32 = *(_BYTE *)(ProviderId + 11);
          v30 = *(_BYTE *)(ProviderId + 4);
          if ( !*(_BYTE *)(ProviderId + 2) )
          {
            goto LABEL_115;
          }
          goto LABEL_136;
        }
        if ( CurrentStackLocation->MajorFunction != 27 )
        {
          goto LABEL_205;
        }
        if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
        {
          if ( (byte_140176512 & 0x40) == 0 )
          {
            goto LABEL_205;
          }
          Information = (int *)a2->IoStatus.Information;
          if ( Information )
          {
            v2 = *Information;
          }
          v9 = &v83;
          goto LABEL_12;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_205;
        }
        p_Guid = &v83;
        goto LABEL_15;
      }
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_205;
      }
      p_Guid = &v83;
LABEL_71:
      v11 = &EventNonReadWriteRequestComplete;
      goto LABEL_16;
    }
    v4 = StorEtwLoggingEnabled == 0;
    LOBYTE(a2->AssociatedIrp.MasterIrp->Type) = (*(_BYTE *)(a1 + 112) & 2) == 0;
    a2->IoStatus.Information = 1LL;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = 0;
    if ( v4 )
    {
      goto LABEL_204;
    }
    v84 = 0LL;
    IoGetActivityIdIrp(a2, &v84);
    v46 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v46->MajorFunction == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_204;
      }
      v49 = &EventNonReadWriteRequestComplete;
      goto LABEL_203;
    }
    if ( v46->MajorFunction != 15 )
    {
      if ( v46->MajorFunction != 27 )
      {
        goto LABEL_204;
      }
      if ( v46->MinorFunction == 7 && !v46->Parameters.Read.Length )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v47 = (unsigned int *)a2->IoStatus.Information;
          if ( v47 )
          {
            v48 = *v47;
          }
          else
          {
            v48 = 0LL;
          }
          McTemplateK0pqd_EtwWriteTransfer(v48, (__int64)v46, &v84, a2, v48, a2->IoStatus.Status);
        }
        goto LABEL_204;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
LABEL_204:
        v5 = 0;
        goto LABEL_205;
      }
      v49 = &EventPnpRequestComplete;
LABEL_203:
      McTemplateK0pd_EtwWriteTransfer(v45, v49, &v84, a2, a2->IoStatus.Status);
      goto LABEL_204;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_204;
    }
    v50 = v46->Parameters.WMI.ProviderId;
    v51 = 0;
    v52 = 0LL;
    v53 = 0;
    v54 = 0;
    v55 = 0;
    v56 = 0;
    if ( *(_BYTE *)(v50 + 2) == 40 )
    {
      v57 = 0LL;
      v75 = 0;
      if ( *(_DWORD *)(v50 + 20) )
      {
        goto LABEL_204;
      }
      v58 = 0;
      v81 = 0;
      v78 = *(_DWORD *)(v50 + 56);
      if ( !v78 )
      {
        goto LABEL_179;
      }
      v59 = *(_DWORD *)(v50 + 56);
      v60 = (unsigned int *)(v50 + 120);
      *(_QWORD *)&Guid.Data1 = v50 + 120;
      while ( 1 )
      {
        v61 = *v60;
        if ( (unsigned int)v61 >= 0x80 )
        {
          v62 = *(unsigned int *)(v50 + 16);
          if ( (unsigned int)v61 < (unsigned int)v62 )
          {
            if ( *(_DWORD *)(v61 + v50) == 64 )
            {
              if ( v61 + 40 <= v62 )
              {
                if ( *(_BYTE *)(v61 + v50 + 10) )
                {
                  v57 = (char *)(v61 + v50 + 24);
                }
                v52 = *(_BYTE **)(v61 + v50 + 16);
LABEL_178:
                v53 = *(_BYTE *)(v61 + v50 + 9);
                v51 = *(_BYTE *)(v61 + v50 + 8);
LABEL_179:
                if ( v57 )
                {
                  v63 = *v57;
                  goto LABEL_182;
                }
                goto LABEL_204;
              }
            }
            else if ( *(_DWORD *)(v61 + v50) == 65 )
            {
              if ( v61 + 56 <= v62 )
              {
                v75 = 1;
                if ( *(_BYTE *)(v61 + v50 + 10) )
                {
                  v57 = (char *)(v61 + v50 + 24);
                }
                v51 = *(_BYTE *)(v61 + v50 + 8);
                v52 = *(_BYTE **)(v61 + v50 + 16);
                v53 = *(_BYTE *)(v61 + v50 + 9);
              }
            }
            else if ( *(_DWORD *)(v61 + v50) == 66 && v61 + 40 <= v62 )
            {
              if ( *(_DWORD *)(v61 + v50 + 12) )
              {
                v57 = (char *)(v61 + v50 + 32);
              }
              v52 = *(_BYTE **)(v61 + v50 + 24);
              goto LABEL_178;
            }
            if ( v75 )
            {
              goto LABEL_179;
            }
            v58 = v81;
            v59 = v78;
          }
        }
        ++v58;
        v60 = (unsigned int *)(*(_QWORD *)&Guid.Data1 + 4LL);
        v81 = v58;
        *(_QWORD *)&Guid.Data1 += 4LL;
        if ( v58 >= v59 )
        {
          goto LABEL_179;
        }
      }
    }
    v63 = *(_BYTE *)(v50 + 72);
    v52 = *(_BYTE **)(v50 + 32);
    v53 = *(_BYTE *)(v50 + 11);
    v51 = *(_BYTE *)(v50 + 4);
    if ( *(_BYTE *)(v50 + 2) )
    {
      goto LABEL_204;
    }
LABEL_182:
    if ( ((v63 - 8) & 0x5D) != 0 )
    {
      goto LABEL_204;
    }
    v64 = *(_BYTE *)(v50 + 3);
    if ( v64 == 1 || !v52 || !v53 )
    {
      goto LABEL_199;
    }
    LOBYTE(v50) = 0;
    v65 = &v52[v53];
    v66 = v52 + 8;
    if ( (unsigned __int8)((*v52 & 0x7F) - 114) <= 1u )
    {
      if ( v66 > v65 )
      {
        goto LABEL_197;
      }
      v55 = v52[2];
      v54 = v52[1] & 0xF;
      v56 = v52[3];
    }
    else
    {
      if ( v66 > v65 )
      {
        goto LABEL_197;
      }
      v54 = v52[2] & 0xF;
      v67 = v53;
      if ( (unsigned int)(unsigned __int8)v52[7] + 8 <= v53 )
      {
        v67 = (unsigned __int8)v52[7] + 8;
      }
      v50 = (unsigned __int64)&v52[v67];
      if ( (unsigned __int64)(v52 + 13) <= v50 )
      {
        v55 = v52[12];
      }
      if ( (unsigned __int64)(v52 + 14) <= v50 )
      {
        v56 = v52[13];
      }
    }
    LOBYTE(v50) = 1;
LABEL_197:
    if ( (_BYTE)v50 )
    {
      v68 = v55;
      v69 = v56;
LABEL_200:
      McTemplateK0pduuuuup_EtwWriteTransfer(v69, v50, &v84, a2, a2->IoStatus.Status, v64, v51, v54, v68, v69, a2);
      goto LABEL_204;
    }
LABEL_199:
    v54 = 0;
    v68 = 0;
    v69 = 0LL;
    goto LABEL_200;
  }
  v4 = StorEtwLoggingEnabled == 0;
  v5 = -1073741808;
  a2->IoStatus.Status = -1073741808;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  if ( v4 )
  {
    goto LABEL_205;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_205;
    }
    p_Guid = &Guid;
    goto LABEL_71;
  }
  if ( CurrentStackLocation->MajorFunction != 15 )
  {
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      goto LABEL_205;
    }
    if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) == 0 )
      {
        goto LABEL_205;
      }
      v8 = (int *)a2->IoStatus.Information;
      if ( v8 )
      {
        v2 = *v8;
      }
      v9 = &Guid;
LABEL_12:
      McTemplateK0pqd_EtwWriteTransfer(v6, (__int64)CurrentStackLocation, v9, a2, v2, a2->IoStatus.Status);
      goto LABEL_205;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_205;
    }
    p_Guid = &Guid;
LABEL_15:
    v11 = &EventPnpRequestComplete;
LABEL_16:
    McTemplateK0pd_EtwWriteTransfer(v6, v11, p_Guid, a2, a2->IoStatus.Status);
    goto LABEL_205;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_205;
  }
  v12 = CurrentStackLocation->Parameters.WMI.ProviderId;
  v13 = 0;
  v14 = 0LL;
  v71 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( *(_BYTE *)(v12 + 2) != 40 )
  {
    v23 = *(_BYTE *)(v12 + 72);
    v14 = *(_BYTE **)(v12 + 32);
    v15 = *(_BYTE *)(v12 + 11);
    v13 = *(_BYTE *)(v12 + 4);
    if ( !*(_BYTE *)(v12 + 2) )
    {
      goto LABEL_47;
    }
    goto LABEL_68;
  }
  v19 = 0LL;
  v73 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_68;
  }
  v6 = 0LL;
  v76 = 0;
  v79 = *(_DWORD *)(v12 + 56);
  if ( !v79 )
  {
    goto LABEL_44;
  }
  v20 = (unsigned int *)(v12 + 120);
  while ( 1 )
  {
    v21 = *v20;
    if ( (unsigned int)v21 >= 0x80 )
    {
      v22 = *(unsigned int *)(v12 + 16);
      if ( (unsigned int)v21 < (unsigned int)v22 )
      {
        break;
      }
    }
LABEL_38:
    v6 = (unsigned int)(v6 + 1);
    ++v20;
    v76 = v6;
    if ( (unsigned int)v6 >= v79 )
    {
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v21 + v12) != 64 )
  {
    v6 = (unsigned int)(*(_DWORD *)(v21 + v12) - 65);
    if ( *(_DWORD *)(v21 + v12) == 65 )
    {
      v6 = v21 + 56;
      if ( v21 + 56 <= v22 )
      {
        v73 = 1;
        if ( *(_BYTE *)(v21 + v12 + 10) )
        {
          v19 = (char *)(v21 + v12 + 24);
        }
        v13 = *(_BYTE *)(v21 + v12 + 8);
        v14 = *(_BYTE **)(v21 + v12 + 16);
        v15 = *(_BYTE *)(v21 + v12 + 9);
      }
    }
    else if ( *(_DWORD *)(v21 + v12) == 66 )
    {
      v6 = v21 + 40;
      if ( v21 + 40 <= v22 )
      {
        if ( *(_DWORD *)(v21 + v12 + 12) )
        {
          v19 = (char *)(v21 + v12 + 32);
        }
        v14 = *(_BYTE **)(v21 + v12 + 24);
        goto LABEL_43;
      }
    }
    goto LABEL_36;
  }
  v6 = v21 + 40;
  if ( v21 + 40 > v22 )
  {
LABEL_36:
    if ( v73 )
    {
      goto LABEL_44;
    }
    LODWORD(v6) = v76;
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v21 + v12 + 10) )
  {
    v19 = (char *)(v21 + v12 + 24);
  }
  v14 = *(_BYTE **)(v21 + v12 + 16);
LABEL_43:
  v15 = *(_BYTE *)(v21 + v12 + 9);
  v13 = *(_BYTE *)(v21 + v12 + 8);
LABEL_44:
  if ( v19 )
  {
    v23 = *v19;
    v17 = 0;
LABEL_47:
    LOBYTE(v6) = v23 - 8;
    if ( (v6 & 0x5D) == 0 )
    {
      v24 = *(_BYTE *)(v12 + 3);
      if ( v24 == 1 || !v14 || !v15 )
      {
        goto LABEL_66;
      }
      LOBYTE(v12) = 0;
      v6 = (unsigned __int64)&v14[v15];
      v25 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v25 <= v6 )
        {
          LOBYTE(v12) = 1;
          v17 = v14[2];
          v16 = v14[1] & 0xF;
          v18 = v14[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v25 <= v6 )
        {
          v16 = v14[2] & 0xF;
          v26 = v15;
          if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
          {
            v26 = (unsigned __int8)v14[7] + 8;
          }
          v6 = (unsigned __int64)(v14 + 13);
          v12 = (unsigned __int64)&v14[v26];
          if ( (unsigned __int64)(v14 + 13) > v12 )
          {
            v71 = 0;
          }
          else
          {
            v71 = v14[12];
          }
          if ( (unsigned __int64)(v14 + 14) <= v12 )
          {
            v18 = *(_BYTE *)v6;
          }
          LOBYTE(v12) = 1;
        }
        v17 = v71;
      }
      if ( (_BYTE)v12 )
      {
        LOBYTE(v2) = v17;
        v27 = v18;
      }
      else
      {
LABEL_66:
        v16 = 0;
        v27 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v6, v12, &Guid, a2, a2->IoStatus.Status, v24, v13, v16, v2, v27, a2);
    }
  }
LABEL_68:
  v5 = -1073741808;
LABEL_205:
  IofCompleteRequest(a2, 0);
  return v5;
}
