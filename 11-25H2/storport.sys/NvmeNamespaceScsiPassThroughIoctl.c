/*
 * XREFs of NvmeNamespaceScsiPassThroughIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     PortPassThroughSetAddress
 */

NTSTATUS __fastcall NvmeNamespaceScsiPassThroughIoctl(__int64 a1, PIRP a2)
{
  int v2; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _IO_STACK_LOCATION *v8; // rdx
  int *v9; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  unsigned __int64 v11; // rdx
  char v12; // r15
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r12
  char *v18; // r11
  unsigned int *v19; // r13
  __int64 v20; // rax
  unsigned __int64 v21; // r14
  char v22; // cl
  char v23; // r8
  _BYTE *v24; // rax
  unsigned int v25; // eax
  char v26; // al
  NTSTATUS v27; // r14d
  BOOLEAN v28; // al
  unsigned int Options; // ecx
  unsigned __int64 v30; // rcx
  _IO_STACK_LOCATION *v31; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v33; // rdx
  unsigned __int64 ProviderId; // rdx
  char v35; // r15
  _BYTE *v36; // r9
  unsigned __int8 v37; // r10
  char v38; // si
  char v39; // r11
  char v40; // r12
  char *v41; // r11
  unsigned int *v42; // r13
  __int64 v43; // rax
  unsigned __int64 v44; // r14
  char v45; // cl
  char v46; // r8
  _BYTE *v47; // rax
  unsigned int v48; // eax
  char v49; // al
  unsigned __int64 v50; // rcx
  _IO_STACK_LOCATION *v51; // rdx
  int *v52; // rax
  GUID *v53; // r8
  const EVENT_DESCRIPTOR *v54; // rdx
  unsigned __int64 v55; // rdx
  char v56; // r15
  _BYTE *v57; // r9
  unsigned __int8 v58; // r10
  char v59; // si
  char v60; // r11
  char v61; // r12
  char *v62; // r11
  unsigned int *v63; // r13
  __int64 v64; // rax
  unsigned __int64 v65; // r14
  char v66; // cl
  char v67; // r8
  _BYTE *v68; // rax
  unsigned int v69; // eax
  char v70; // al
  GUID *v71; // r8
  int *v72; // rax
  const EVENT_DESCRIPTOR *v73; // rdx
  char v74; // r15
  _BYTE *v75; // r9
  unsigned __int8 v76; // r10
  char v77; // si
  char v78; // r11
  char v79; // r12
  char *v80; // r11
  unsigned int *v81; // r13
  __int64 v82; // rax
  unsigned __int64 v83; // r14
  char v84; // cl
  char v85; // r8
  _BYTE *v86; // rax
  unsigned int v87; // eax
  char v88; // al
  __int64 v90; // rcx
  int Status; // [rsp+20h] [rbp-79h]
  char v92; // [rsp+28h] [rbp-71h]
  char v93; // [rsp+30h] [rbp-69h]
  char v94; // [rsp+38h] [rbp-61h]
  char v95; // [rsp+40h] [rbp-59h]
  char v96; // [rsp+48h] [rbp-51h]
  PIRP v97; // [rsp+50h] [rbp-49h]
  char v98; // [rsp+60h] [rbp-39h]
  char v99; // [rsp+60h] [rbp-39h]
  char v100; // [rsp+60h] [rbp-39h]
  char v101; // [rsp+60h] [rbp-39h]
  char v102; // [rsp+61h] [rbp-38h]
  char v103; // [rsp+61h] [rbp-38h]
  char v104; // [rsp+61h] [rbp-38h]
  char v105; // [rsp+61h] [rbp-38h]
  int v106; // [rsp+64h] [rbp-35h]
  int v107; // [rsp+64h] [rbp-35h]
  int v108; // [rsp+64h] [rbp-35h]
  int v109; // [rsp+64h] [rbp-35h]
  unsigned int v110; // [rsp+68h] [rbp-31h]
  unsigned int v111; // [rsp+68h] [rbp-31h]
  unsigned int v112; // [rsp+68h] [rbp-31h]
  unsigned int v113; // [rsp+68h] [rbp-31h]
  GUID Guid; // [rsp+70h] [rbp-29h] BYREF
  GUID v115; // [rsp+80h] [rbp-19h] BYREF
  GUID v116; // [rsp+90h] [rbp-9h] BYREF
  GUID v117; // [rsp+A0h] [rbp+7h] BYREF

  v2 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 136LL) & 2) == 0 )
  {
    if ( ((CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 315396) & 0xFFFFFFEF) == 0 )
    {
      v28 = IoIs32bitProcess(a2);
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( v28 )
      {
        if ( Options < 0x2C )
        {
          v6 = StorEtwLoggingEnabled == 0;
          *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
          a2->IoStatus.Status = -1073741811;
          if ( v6 )
          {
            goto LABEL_138;
          }
          v115 = 0LL;
          IoGetActivityIdIrp(a2, &v115);
          v31 = a2->Tail.Overlay.CurrentStackLocation;
          switch ( v31->MajorFunction )
          {
            case 0xEu:
              if ( (byte_140176512 & 8) == 0 )
              {
                goto LABEL_138;
              }
              v33 = &EventNonReadWriteRequestComplete;
              break;
            case 0xFu:
              if ( byte_140176511 >= 0 )
              {
                goto LABEL_138;
              }
              ProviderId = v31->Parameters.WMI.ProviderId;
              v35 = 0;
              v36 = 0LL;
              v99 = 0;
              v37 = 0;
              v38 = 0;
              v39 = 0;
              v40 = 0;
              if ( *(_BYTE *)(ProviderId + 2) != 40 )
              {
                v45 = *(_BYTE *)(ProviderId + 72);
                v36 = *(_BYTE **)(ProviderId + 32);
                v37 = *(_BYTE *)(ProviderId + 11);
                v35 = *(_BYTE *)(ProviderId + 4);
                if ( !*(_BYTE *)(ProviderId + 2) )
                {
                  goto LABEL_114;
                }
                goto LABEL_138;
              }
              v41 = 0LL;
              v103 = 0;
              if ( *(_DWORD *)(ProviderId + 20) )
              {
                goto LABEL_138;
              }
              v30 = 0LL;
              v107 = 0;
              v111 = *(_DWORD *)(ProviderId + 56);
              if ( !v111 )
              {
                goto LABEL_111;
              }
              v42 = (unsigned int *)(ProviderId + 120);
              while ( 1 )
              {
                v43 = *v42;
                if ( (unsigned int)v43 >= 0x80 )
                {
                  v44 = *(unsigned int *)(ProviderId + 16);
                  if ( (unsigned int)v43 < (unsigned int)v44 )
                  {
                    if ( *(_DWORD *)(v43 + ProviderId) == 64 )
                    {
                      v30 = v43 + 40;
                      if ( v43 + 40 <= v44 )
                      {
                        if ( *(_BYTE *)(v43 + ProviderId + 10) )
                        {
                          v41 = (char *)(v43 + ProviderId + 24);
                        }
                        v36 = *(_BYTE **)(v43 + ProviderId + 16);
LABEL_110:
                        v37 = *(_BYTE *)(v43 + ProviderId + 9);
                        v35 = *(_BYTE *)(v43 + ProviderId + 8);
LABEL_111:
                        if ( v41 )
                        {
                          v45 = *v41;
                          v39 = 0;
LABEL_114:
                          LOBYTE(v30) = v45 - 8;
                          if ( (v30 & 0x5D) == 0 )
                          {
                            v46 = *(_BYTE *)(ProviderId + 3);
                            if ( v46 == 1 || !v36 || !v37 )
                            {
                              goto LABEL_133;
                            }
                            LOBYTE(ProviderId) = 0;
                            v30 = (unsigned __int64)&v36[v37];
                            v47 = v36 + 8;
                            if ( (unsigned __int8)((*v36 & 0x7F) - 114) <= 1u )
                            {
                              if ( (unsigned __int64)v47 <= v30 )
                              {
                                LOBYTE(ProviderId) = 1;
                                v39 = v36[2];
                                v38 = v36[1] & 0xF;
                                v40 = v36[3];
                              }
                            }
                            else
                            {
                              if ( (unsigned __int64)v47 <= v30 )
                              {
                                v38 = v36[2] & 0xF;
                                v48 = v37;
                                if ( (unsigned int)(unsigned __int8)v36[7] + 8 <= v37 )
                                {
                                  v48 = (unsigned __int8)v36[7] + 8;
                                }
                                v30 = (unsigned __int64)(v36 + 13);
                                ProviderId = (unsigned __int64)&v36[v48];
                                if ( (unsigned __int64)(v36 + 13) > ProviderId )
                                {
                                  v99 = 0;
                                }
                                else
                                {
                                  v99 = v36[12];
                                }
                                if ( (unsigned __int64)(v36 + 14) <= ProviderId )
                                {
                                  v40 = *(_BYTE *)v30;
                                }
                                LOBYTE(ProviderId) = 1;
                              }
                              v39 = v99;
                            }
                            if ( (_BYTE)ProviderId )
                            {
                              LOBYTE(v2) = v39;
                              v49 = v40;
                            }
                            else
                            {
LABEL_133:
                              v38 = 0;
                              v49 = 0;
                            }
                            McTemplateK0pduuuuup_EtwWriteTransfer(
                              v30,
                              ProviderId,
                              &v115,
                              a2,
                              a2->IoStatus.Status,
                              v46,
                              v35,
                              v38,
                              v2,
                              v49,
                              a2);
                          }
                        }
                        goto LABEL_138;
                      }
                    }
                    else
                    {
                      v30 = (unsigned int)(*(_DWORD *)(v43 + ProviderId) - 65);
                      if ( *(_DWORD *)(v43 + ProviderId) == 65 )
                      {
                        v30 = v43 + 56;
                        if ( v43 + 56 <= v44 )
                        {
                          v103 = 1;
                          if ( *(_BYTE *)(v43 + ProviderId + 10) )
                          {
                            v41 = (char *)(v43 + ProviderId + 24);
                          }
                          v35 = *(_BYTE *)(v43 + ProviderId + 8);
                          v36 = *(_BYTE **)(v43 + ProviderId + 16);
                          v37 = *(_BYTE *)(v43 + ProviderId + 9);
                        }
                      }
                      else if ( *(_DWORD *)(v43 + ProviderId) == 66 )
                      {
                        v30 = v43 + 40;
                        if ( v43 + 40 <= v44 )
                        {
                          if ( *(_DWORD *)(v43 + ProviderId + 12) )
                          {
                            v41 = (char *)(v43 + ProviderId + 32);
                          }
                          v36 = *(_BYTE **)(v43 + ProviderId + 24);
                          goto LABEL_110;
                        }
                      }
                    }
                    if ( v103 )
                    {
                      goto LABEL_111;
                    }
                    LODWORD(v30) = v107;
                  }
                }
                v30 = (unsigned int)(v30 + 1);
                ++v42;
                v107 = v30;
                if ( (unsigned int)v30 >= v111 )
                {
                  goto LABEL_111;
                }
              }
            case 0x1Bu:
              if ( v31->MinorFunction == 7 && !v31->Parameters.Read.Length )
              {
                if ( (byte_140176512 & 0x40) != 0 )
                {
                  Information = (int *)a2->IoStatus.Information;
                  if ( Information )
                  {
                    v2 = *Information;
                  }
                  McTemplateK0pqd_EtwWriteTransfer(v30, (__int64)v31, &v115, a2, v2, a2->IoStatus.Status);
                }
                goto LABEL_138;
              }
              if ( (byte_140176512 & 0x20) == 0 )
              {
LABEL_138:
                v27 = STATUS_INVALID_PARAMETER;
                goto LABEL_277;
              }
              v33 = &EventPnpRequestComplete;
              break;
            default:
              goto LABEL_138;
          }
          McTemplateK0pd_EtwWriteTransfer(v30, v33, &v115, a2, a2->IoStatus.Status);
          goto LABEL_138;
        }
      }
      else if ( Options < 0x38 )
      {
        v6 = StorEtwLoggingEnabled == 0;
        v27 = STATUS_INVALID_PARAMETER;
        a2->IoStatus.Status = -1073741811;
        *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
        if ( v6 )
        {
          goto LABEL_277;
        }
        v116 = 0LL;
        IoGetActivityIdIrp(a2, &v116);
        v51 = a2->Tail.Overlay.CurrentStackLocation;
        switch ( v51->MajorFunction )
        {
          case 0xEu:
            if ( (byte_140176512 & 8) == 0 )
            {
              goto LABEL_277;
            }
            v54 = &EventNonReadWriteRequestComplete;
            break;
          case 0xFu:
            if ( byte_140176511 >= 0 )
            {
              goto LABEL_277;
            }
            v55 = v51->Parameters.WMI.ProviderId;
            v56 = 0;
            v57 = 0LL;
            v100 = 0;
            v58 = 0;
            v59 = 0;
            v60 = 0;
            v61 = 0;
            if ( *(_BYTE *)(v55 + 2) == 40 )
            {
              v62 = 0LL;
              v104 = 0;
              if ( *(_DWORD *)(v55 + 20) )
              {
                goto LABEL_277;
              }
              v50 = 0LL;
              v108 = 0;
              v112 = *(_DWORD *)(v55 + 56);
              if ( !v112 )
              {
                goto LABEL_180;
              }
              v63 = (unsigned int *)(v55 + 120);
              while ( 1 )
              {
                v64 = *v63;
                if ( (unsigned int)v64 >= 0x80 )
                {
                  v65 = *(unsigned int *)(v55 + 16);
                  if ( (unsigned int)v64 < (unsigned int)v65 )
                  {
                    if ( *(_DWORD *)(v64 + v55) == 64 )
                    {
                      v50 = v64 + 40;
                      if ( v64 + 40 <= v65 )
                      {
                        if ( *(_BYTE *)(v64 + v55 + 10) )
                        {
                          v62 = (char *)(v64 + v55 + 24);
                        }
                        v57 = *(_BYTE **)(v64 + v55 + 16);
                        goto LABEL_178;
                      }
                    }
                    else
                    {
                      v50 = (unsigned int)(*(_DWORD *)(v64 + v55) - 65);
                      if ( *(_DWORD *)(v64 + v55) == 65 )
                      {
                        v50 = v64 + 56;
                        if ( v64 + 56 <= v65 )
                        {
                          v104 = 1;
                          if ( *(_BYTE *)(v64 + v55 + 10) )
                          {
                            v62 = (char *)(v64 + v55 + 24);
                          }
                          v56 = *(_BYTE *)(v64 + v55 + 8);
                          v57 = *(_BYTE **)(v64 + v55 + 16);
                          v58 = *(_BYTE *)(v64 + v55 + 9);
                        }
                      }
                      else if ( *(_DWORD *)(v64 + v55) == 66 )
                      {
                        v50 = v64 + 40;
                        if ( v64 + 40 <= v65 )
                        {
                          if ( *(_DWORD *)(v64 + v55 + 12) )
                          {
                            v62 = (char *)(v64 + v55 + 32);
                          }
                          v57 = *(_BYTE **)(v64 + v55 + 24);
LABEL_178:
                          v58 = *(_BYTE *)(v64 + v55 + 9);
                          v56 = *(_BYTE *)(v64 + v55 + 8);
LABEL_179:
                          v27 = STATUS_INVALID_PARAMETER;
LABEL_180:
                          if ( !v62 )
                          {
                            goto LABEL_277;
                          }
                          v66 = *v62;
                          v60 = 0;
LABEL_183:
                          LOBYTE(v50) = v66 - 8;
                          if ( (v50 & 0x5D) != 0 )
                          {
                            goto LABEL_277;
                          }
                          v67 = *(_BYTE *)(v55 + 3);
                          if ( v67 == 1 || !v57 || !v58 )
                          {
                            goto LABEL_202;
                          }
                          LOBYTE(v55) = 0;
                          v50 = (unsigned __int64)&v57[v58];
                          v68 = v57 + 8;
                          if ( (unsigned __int8)((*v57 & 0x7F) - 114) <= 1u )
                          {
                            if ( (unsigned __int64)v68 <= v50 )
                            {
                              LOBYTE(v55) = 1;
                              v60 = v57[2];
                              v59 = v57[1] & 0xF;
                              v61 = v57[3];
                            }
                          }
                          else
                          {
                            if ( (unsigned __int64)v68 <= v50 )
                            {
                              v59 = v57[2] & 0xF;
                              v69 = v58;
                              if ( (unsigned int)(unsigned __int8)v57[7] + 8 <= v58 )
                              {
                                v69 = (unsigned __int8)v57[7] + 8;
                              }
                              v50 = (unsigned __int64)(v57 + 13);
                              v55 = (unsigned __int64)&v57[v69];
                              if ( (unsigned __int64)(v57 + 13) > v55 )
                              {
                                v100 = 0;
                              }
                              else
                              {
                                v100 = v57[12];
                              }
                              if ( (unsigned __int64)(v57 + 14) <= v55 )
                              {
                                v61 = *(_BYTE *)v50;
                              }
                              LOBYTE(v55) = 1;
                            }
                            v60 = v100;
                          }
                          if ( (_BYTE)v55 )
                          {
                            LOBYTE(v2) = v60;
                            v70 = v61;
                          }
                          else
                          {
LABEL_202:
                            v59 = 0;
                            v70 = 0;
                          }
                          v97 = a2;
                          v96 = v70;
                          v95 = v2;
                          v94 = v59;
                          v93 = v56;
                          v92 = v67;
                          v71 = &v116;
                          goto LABEL_273;
                        }
                      }
                    }
                    if ( v104 )
                    {
                      goto LABEL_179;
                    }
                    LODWORD(v50) = v108;
                  }
                }
                v50 = (unsigned int)(v50 + 1);
                ++v63;
                v108 = v50;
                if ( (unsigned int)v50 >= v112 )
                {
                  goto LABEL_179;
                }
              }
            }
            v66 = *(_BYTE *)(v55 + 72);
            v57 = *(_BYTE **)(v55 + 32);
            v58 = *(_BYTE *)(v55 + 11);
            v56 = *(_BYTE *)(v55 + 4);
            if ( *(_BYTE *)(v55 + 2) )
            {
              goto LABEL_277;
            }
            goto LABEL_183;
          case 0x1Bu:
            if ( v51->MinorFunction == 7 && !v51->Parameters.Read.Length )
            {
              if ( (byte_140176512 & 0x40) == 0 )
              {
                goto LABEL_277;
              }
              v52 = (int *)a2->IoStatus.Information;
              if ( v52 )
              {
                v2 = *v52;
              }
              v53 = &v116;
LABEL_218:
              McTemplateK0pqd_EtwWriteTransfer(v50, (__int64)v51, v53, a2, v2, a2->IoStatus.Status);
              goto LABEL_277;
            }
            if ( (byte_140176512 & 0x20) == 0 )
            {
              goto LABEL_277;
            }
            v54 = &EventPnpRequestComplete;
            break;
          default:
            goto LABEL_277;
        }
        McTemplateK0pd_EtwWriteTransfer(v50, v54, &v116, a2, a2->IoStatus.Status);
        goto LABEL_277;
      }
    }
    if ( (int)PortPassThroughSetAddress(a2, *(_BYTE *)(a1 + 100), *(_BYTE *)(a1 + 101), *(_BYTE *)(a1 + 102)) >= 0 )
    {
      v90 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(*(PDEVICE_OBJECT *)(v90 + 8), a2);
    }
    v6 = StorEtwLoggingEnabled == 0;
    v27 = STATUS_INVALID_DEVICE_REQUEST;
    a2->IoStatus.Status = -1073741808;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    if ( v6 )
    {
      goto LABEL_277;
    }
    v117 = 0LL;
    IoGetActivityIdIrp(a2, &v117);
    v51 = a2->Tail.Overlay.CurrentStackLocation;
    switch ( v51->MajorFunction )
    {
      case 0xEu:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_277;
        }
        Status = a2->IoStatus.Status;
        v73 = &EventNonReadWriteRequestComplete;
        break;
      case 0xFu:
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_277;
        }
        v55 = v51->Parameters.WMI.ProviderId;
        v74 = 0;
        v75 = 0LL;
        v101 = 0;
        v76 = 0;
        v77 = 0;
        v78 = 0;
        v79 = 0;
        if ( *(_BYTE *)(v55 + 2) != 40 )
        {
          v84 = *(_BYTE *)(v55 + 72);
          v75 = *(_BYTE **)(v55 + 32);
          v76 = *(_BYTE *)(v55 + 11);
          v74 = *(_BYTE *)(v55 + 4);
          if ( *(_BYTE *)(v55 + 2) )
          {
            goto LABEL_277;
          }
          goto LABEL_252;
        }
        v80 = 0LL;
        v105 = 0;
        if ( *(_DWORD *)(v55 + 20) )
        {
          goto LABEL_277;
        }
        v50 = 0LL;
        v109 = 0;
        v113 = *(_DWORD *)(v55 + 56);
        if ( !v113 )
        {
          goto LABEL_249;
        }
        v81 = (unsigned int *)(v55 + 120);
        while ( 1 )
        {
          v82 = *v81;
          if ( (unsigned int)v82 >= 0x80 )
          {
            v83 = *(unsigned int *)(v55 + 16);
            if ( (unsigned int)v82 < (unsigned int)v83 )
            {
              if ( *(_DWORD *)(v82 + v55) == 64 )
              {
                v50 = v82 + 40;
                if ( v82 + 40 <= v83 )
                {
                  if ( *(_BYTE *)(v82 + v55 + 10) )
                  {
                    v80 = (char *)(v82 + v55 + 24);
                  }
                  v75 = *(_BYTE **)(v82 + v55 + 16);
                  goto LABEL_247;
                }
              }
              else
              {
                v50 = (unsigned int)(*(_DWORD *)(v82 + v55) - 65);
                if ( *(_DWORD *)(v82 + v55) == 65 )
                {
                  v50 = v82 + 56;
                  if ( v82 + 56 <= v83 )
                  {
                    v105 = 1;
                    if ( *(_BYTE *)(v82 + v55 + 10) )
                    {
                      v80 = (char *)(v82 + v55 + 24);
                    }
                    v74 = *(_BYTE *)(v82 + v55 + 8);
                    v75 = *(_BYTE **)(v82 + v55 + 16);
                    v76 = *(_BYTE *)(v82 + v55 + 9);
                  }
                }
                else if ( *(_DWORD *)(v82 + v55) == 66 )
                {
                  v50 = v82 + 40;
                  if ( v82 + 40 <= v83 )
                  {
                    if ( *(_DWORD *)(v82 + v55 + 12) )
                    {
                      v80 = (char *)(v82 + v55 + 32);
                    }
                    v75 = *(_BYTE **)(v82 + v55 + 24);
LABEL_247:
                    v76 = *(_BYTE *)(v82 + v55 + 9);
                    v74 = *(_BYTE *)(v82 + v55 + 8);
LABEL_248:
                    v27 = STATUS_INVALID_DEVICE_REQUEST;
LABEL_249:
                    if ( !v80 )
                    {
                      goto LABEL_277;
                    }
                    v84 = *v80;
                    v78 = 0;
LABEL_252:
                    LOBYTE(v50) = v84 - 8;
                    if ( (v50 & 0x5D) != 0 )
                    {
                      goto LABEL_277;
                    }
                    v85 = *(_BYTE *)(v55 + 3);
                    if ( v85 == 1 || !v75 || !v76 )
                    {
                      goto LABEL_271;
                    }
                    LOBYTE(v55) = 0;
                    v50 = (unsigned __int64)&v75[v76];
                    v86 = v75 + 8;
                    if ( (unsigned __int8)((*v75 & 0x7F) - 114) <= 1u )
                    {
                      if ( (unsigned __int64)v86 <= v50 )
                      {
                        LOBYTE(v55) = 1;
                        v78 = v75[2];
                        v77 = v75[1] & 0xF;
                        v79 = v75[3];
                      }
                    }
                    else
                    {
                      if ( (unsigned __int64)v86 <= v50 )
                      {
                        v77 = v75[2] & 0xF;
                        v87 = v76;
                        if ( (unsigned int)(unsigned __int8)v75[7] + 8 <= v76 )
                        {
                          v87 = (unsigned __int8)v75[7] + 8;
                        }
                        v50 = (unsigned __int64)(v75 + 13);
                        v55 = (unsigned __int64)&v75[v87];
                        if ( (unsigned __int64)(v75 + 13) > v55 )
                        {
                          v101 = 0;
                        }
                        else
                        {
                          v101 = v75[12];
                        }
                        if ( (unsigned __int64)(v75 + 14) <= v55 )
                        {
                          v79 = *(_BYTE *)v50;
                        }
                        LOBYTE(v55) = 1;
                      }
                      v78 = v101;
                    }
                    if ( (_BYTE)v55 )
                    {
                      LOBYTE(v2) = v78;
                      v88 = v79;
                    }
                    else
                    {
LABEL_271:
                      v77 = 0;
                      v88 = 0;
                    }
                    v97 = a2;
                    v96 = v88;
                    v95 = v2;
                    v94 = v77;
                    v93 = v74;
                    v92 = v85;
                    v71 = &v117;
LABEL_273:
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      v50,
                      v55,
                      v71,
                      a2,
                      a2->IoStatus.Status,
                      v92,
                      v93,
                      v94,
                      v95,
                      v96,
                      v97);
                    goto LABEL_277;
                  }
                }
              }
              if ( v105 )
              {
                goto LABEL_248;
              }
              LODWORD(v50) = v109;
            }
          }
          v50 = (unsigned int)(v50 + 1);
          ++v81;
          v109 = v50;
          if ( (unsigned int)v50 >= v113 )
          {
            goto LABEL_248;
          }
        }
      case 0x1Bu:
        if ( v51->MinorFunction == 7 && !v51->Parameters.Read.Length )
        {
          if ( (byte_140176512 & 0x40) == 0 )
          {
            goto LABEL_277;
          }
          v72 = (int *)a2->IoStatus.Information;
          if ( v72 )
          {
            v2 = *v72;
          }
          v53 = &v117;
          goto LABEL_218;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_277;
        }
        v73 = &EventPnpRequestComplete;
        Status = a2->IoStatus.Status;
        break;
      default:
        goto LABEL_277;
    }
    McTemplateK0pd_EtwWriteTransfer(v50, v73, &v117, a2, Status);
    goto LABEL_277;
  }
  v6 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = -1073741637;
  if ( v6 )
  {
    goto LABEL_68;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v8 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v8->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_68;
    }
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_67;
  }
  if ( v8->MajorFunction != 15 )
  {
    if ( v8->MajorFunction != 27 )
    {
      goto LABEL_68;
    }
    if ( v8->MinorFunction == 7 && !v8->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v9 = (int *)a2->IoStatus.Information;
        if ( v9 )
        {
          v2 = *v9;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, (__int64)v8, &Guid, a2, v2, a2->IoStatus.Status);
      }
      goto LABEL_68;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_68;
    }
    v10 = &EventPnpRequestComplete;
LABEL_67:
    McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_68;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_68;
  }
  v11 = v8->Parameters.WMI.ProviderId;
  v12 = 0;
  v13 = 0LL;
  v98 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v22 = *(_BYTE *)(v11 + 72);
    v13 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v12 = *(_BYTE *)(v11 + 4);
    if ( !*(_BYTE *)(v11 + 2) )
    {
      goto LABEL_44;
    }
    goto LABEL_68;
  }
  v18 = 0LL;
  v102 = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_68;
  }
  v7 = 0LL;
  v106 = 0;
  v110 = *(_DWORD *)(v11 + 56);
  if ( !v110 )
  {
    goto LABEL_41;
  }
  v19 = (unsigned int *)(v11 + 120);
  while ( 1 )
  {
    v20 = *v19;
    if ( (unsigned int)v20 >= 0x80 )
    {
      v21 = *(unsigned int *)(v11 + 16);
      if ( (unsigned int)v20 < (unsigned int)v21 )
      {
        break;
      }
    }
LABEL_35:
    v7 = (unsigned int)(v7 + 1);
    ++v19;
    v106 = v7;
    if ( (unsigned int)v7 >= v110 )
    {
      goto LABEL_41;
    }
  }
  if ( *(_DWORD *)(v20 + v11) != 64 )
  {
    v7 = (unsigned int)(*(_DWORD *)(v20 + v11) - 65);
    if ( *(_DWORD *)(v20 + v11) == 65 )
    {
      v7 = v20 + 56;
      if ( v20 + 56 <= v21 )
      {
        v102 = 1;
        if ( *(_BYTE *)(v20 + v11 + 10) )
        {
          v18 = (char *)(v20 + v11 + 24);
        }
        v12 = *(_BYTE *)(v20 + v11 + 8);
        v13 = *(_BYTE **)(v20 + v11 + 16);
        v14 = *(_BYTE *)(v20 + v11 + 9);
      }
    }
    else if ( *(_DWORD *)(v20 + v11) == 66 )
    {
      v7 = v20 + 40;
      if ( v20 + 40 <= v21 )
      {
        if ( *(_DWORD *)(v20 + v11 + 12) )
        {
          v18 = (char *)(v20 + v11 + 32);
        }
        v13 = *(_BYTE **)(v20 + v11 + 24);
        goto LABEL_40;
      }
    }
    goto LABEL_33;
  }
  v7 = v20 + 40;
  if ( v20 + 40 > v21 )
  {
LABEL_33:
    if ( v102 )
    {
      goto LABEL_41;
    }
    LODWORD(v7) = v106;
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v20 + v11 + 10) )
  {
    v18 = (char *)(v20 + v11 + 24);
  }
  v13 = *(_BYTE **)(v20 + v11 + 16);
LABEL_40:
  v14 = *(_BYTE *)(v20 + v11 + 9);
  v12 = *(_BYTE *)(v20 + v11 + 8);
LABEL_41:
  if ( v18 )
  {
    v22 = *v18;
    v16 = 0;
LABEL_44:
    LOBYTE(v7) = v22 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      v23 = *(_BYTE *)(v11 + 3);
      if ( v23 == 1 || !v13 || !v14 )
      {
        goto LABEL_63;
      }
      LOBYTE(v11) = 0;
      v7 = (unsigned __int64)&v13[v14];
      v24 = v13 + 8;
      if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v24 <= v7 )
        {
          LOBYTE(v11) = 1;
          v16 = v13[2];
          v15 = v13[1] & 0xF;
          v17 = v13[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v24 <= v7 )
        {
          v15 = v13[2] & 0xF;
          v25 = v14;
          if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
          {
            v25 = (unsigned __int8)v13[7] + 8;
          }
          v7 = (unsigned __int64)(v13 + 13);
          v11 = (unsigned __int64)&v13[v25];
          if ( (unsigned __int64)(v13 + 13) > v11 )
          {
            v98 = 0;
          }
          else
          {
            v98 = v13[12];
          }
          if ( (unsigned __int64)(v13 + 14) <= v11 )
          {
            v17 = *(_BYTE *)v7;
          }
          LOBYTE(v11) = 1;
        }
        v16 = v98;
      }
      if ( (_BYTE)v11 )
      {
        LOBYTE(v2) = v16;
        v26 = v17;
      }
      else
      {
LABEL_63:
        v15 = 0;
        v26 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v7, v11, &Guid, a2, a2->IoStatus.Status, v23, v12, v15, v2, v26, a2);
    }
  }
LABEL_68:
  v27 = STATUS_NOT_SUPPORTED;
LABEL_277:
  IofCompleteRequest(a2, 0);
  return v27;
}
