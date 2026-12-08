/*
 * XREFs of NvmeNamespaceQueryDeviceTextIrp
 * Callers:
 *     NvmeNamespacePnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     RaidAllocatePool
 *     RaidRemoveTrailingBlanks
 *     RtlStringCchPrintfW
 *     StorBuildNVMeIdentifier
 */

__int64 __fastcall NvmeNamespaceQueryDeviceTextIrp(__int64 a1, PIRP a2)
{
  unsigned int Length; // r15d
  int v5; // ebx
  bool v6; // zf
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  _IO_STACK_LOCATION *v9; // rdx
  int *v10; // rax
  GUID *v11; // r8
  GUID *p_Guid; // r8
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 v14; // rdx
  char v15; // r15
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // si
  char v19; // r11
  char v20; // r12
  char *v21; // r11
  unsigned int *v22; // r13
  __int64 v23; // rax
  unsigned __int64 v24; // r14
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  char v29; // al
  wchar_t *Pool; // rsi
  int *v31; // rax
  unsigned __int64 v32; // rdx
  char v33; // r15
  _BYTE *v34; // r9
  unsigned __int8 v35; // r10
  char v36; // si
  char v37; // r11
  char v38; // r12
  char *v39; // r11
  unsigned int *v40; // r13
  __int64 v41; // rax
  unsigned __int64 v42; // r14
  char v43; // cl
  char v44; // r8
  _BYTE *v45; // rax
  unsigned int v46; // eax
  char v47; // al
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int *Information; // rax
  __int64 v56; // rcx
  const EVENT_DESCRIPTOR *v57; // rdx
  unsigned __int64 ProviderId; // rdx
  char v59; // r15
  _BYTE *v60; // r9
  unsigned __int8 v61; // r10
  char v62; // si
  char v63; // r11
  unsigned __int8 v64; // r12
  char *v65; // r11
  unsigned int v66; // ecx
  unsigned int *v67; // r13
  __int64 v68; // rax
  unsigned __int64 v69; // r14
  char v70; // cl
  char v71; // r8
  _BYTE *v72; // rcx
  _BYTE *v73; // rax
  unsigned int v74; // eax
  char v75; // al
  __int64 v76; // rcx
  __int64 v78; // [rsp+20h] [rbp-E0h]
  __int64 v79; // [rsp+28h] [rbp-D8h]
  __int64 v80; // [rsp+30h] [rbp-D0h]
  char v81; // [rsp+60h] [rbp-A0h]
  char v82; // [rsp+60h] [rbp-A0h]
  char v83; // [rsp+60h] [rbp-A0h]
  char v84; // [rsp+61h] [rbp-9Fh]
  char v85; // [rsp+61h] [rbp-9Fh]
  char v86; // [rsp+61h] [rbp-9Fh]
  int v87; // [rsp+64h] [rbp-9Ch]
  int v88; // [rsp+64h] [rbp-9Ch]
  unsigned int v89; // [rsp+64h] [rbp-9Ch]
  unsigned int v90; // [rsp+68h] [rbp-98h]
  unsigned int v91; // [rsp+68h] [rbp-98h]
  unsigned int v92; // [rsp+68h] [rbp-98h]
  GUID Guid; // [rsp+70h] [rbp-90h] BYREF
  GUID v94; // [rsp+80h] [rbp-80h] BYREF
  GUID v95; // [rsp+90h] [rbp-70h] BYREF
  __int128 v96; // [rsp+A0h] [rbp-60h] BYREF
  int v97; // [rsp+B0h] [rbp-50h]
  _OWORD v98[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v99; // [rsp+D8h] [rbp-28h]
  char v100[128]; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(v100, 0, sizeof(v100));
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( Length <= 1 )
  {
    v5 = 0;
    Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x200uLL, 0x54516152u, *(void **)(a1 + 8));
    if ( Pool )
    {
      v48 = *(_QWORD *)(a1 + 16);
      if ( Length )
      {
        v50 = *(_QWORD *)(v48 + 592);
        v6 = (*(_BYTE *)(v48 + 136) & 2) == 0;
        v96 = *(_OWORD *)(v50 + 4);
        v97 = *(_DWORD *)(v50 + 20);
        if ( v6 )
        {
          RaidRemoveTrailingBlanks((__int64)&v96, 21);
          RtlStringCchPrintfW(
            Pool,
            0x100uLL,
            L"NVM Subsystem SN: %hs, PCI bus %d, device %d, function %d",
            &v96,
            (unsigned __int8)*(_DWORD *)(*(_QWORD *)(v52 + 128) + 568LL),
            **(unsigned __int16 **)(*(_QWORD *)(v52 + 128) + 576LL),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v52 + 128) + 576LL) + 2LL));
        }
        else
        {
          RaidRemoveTrailingBlanks((__int64)&v96, 21);
          StorBuildNVMeIdentifier(a1, v51, v100);
          RtlStringCchPrintfW(
            Pool,
            0x100uLL,
            L"NVM Subsystem SN: %hs, NSID: %hs, CtrlID: %04d",
            &v96,
            v100,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 4LL));
        }
      }
      else
      {
        v49 = *(_QWORD *)(v48 + 592);
        v98[0] = *(_OWORD *)(v49 + 24);
        v98[1] = *(_OWORD *)(v49 + 40);
        v99 = *(_QWORD *)(v49 + 56);
        RaidRemoveTrailingBlanks((__int64)v98, 41);
        RtlStringCchPrintfW(Pool, 0x100uLL, L"%hs", v98);
      }
      v6 = StorEtwLoggingEnabled == 0;
      a2->IoStatus.Information = (unsigned __int64)Pool;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      a2->IoStatus.Status = 0;
      if ( v6 )
      {
        goto LABEL_211;
      }
      v95 = 0LL;
      IoGetActivityIdIrp(a2, &v95);
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      switch ( CurrentStackLocation->MajorFunction )
      {
        case 0xEu:
          if ( (byte_140176522 & 8) == 0 )
          {
            goto LABEL_211;
          }
          v57 = &EventNonReadWriteRequestComplete;
          break;
        case 0xFu:
          if ( (byte_140176521 & 0x80) == 0 )
          {
            goto LABEL_211;
          }
          ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
          v59 = 0;
          v60 = 0LL;
          v83 = 0;
          v61 = 0;
          v62 = 0;
          v63 = 0;
          v64 = 0;
          if ( *(_BYTE *)(ProviderId + 2) != 40 )
          {
            v70 = *(_BYTE *)(ProviderId + 72);
            v60 = *(_BYTE **)(ProviderId + 32);
            v61 = *(_BYTE *)(ProviderId + 11);
            v59 = *(_BYTE *)(ProviderId + 4);
            if ( !*(_BYTE *)(ProviderId + 2) )
            {
              goto LABEL_187;
            }
            goto LABEL_211;
          }
          v65 = 0LL;
          v86 = 0;
          if ( *(_DWORD *)(ProviderId + 20) )
          {
            goto LABEL_211;
          }
          v66 = 0;
          v89 = 0;
          v92 = *(_DWORD *)(ProviderId + 56);
          if ( !v92 )
          {
            goto LABEL_184;
          }
          v67 = (unsigned int *)(ProviderId + 120);
          while ( 1 )
          {
            v68 = *v67;
            if ( (unsigned int)v68 >= 0x80 )
            {
              v69 = *(unsigned int *)(ProviderId + 16);
              if ( (unsigned int)v68 < (unsigned int)v69 )
              {
                if ( *(_DWORD *)(v68 + ProviderId) == 64 )
                {
                  if ( v68 + 40 <= v69 )
                  {
                    if ( *(_BYTE *)(v68 + ProviderId + 10) )
                    {
                      v65 = (char *)(v68 + ProviderId + 24);
                    }
                    v60 = *(_BYTE **)(v68 + ProviderId + 16);
LABEL_183:
                    v61 = *(_BYTE *)(v68 + ProviderId + 9);
                    v59 = *(_BYTE *)(v68 + ProviderId + 8);
LABEL_184:
                    if ( v65 )
                    {
                      v70 = *v65;
                      v63 = 0;
LABEL_187:
                      if ( ((v70 - 8) & 0x5D) == 0 )
                      {
                        v71 = *(_BYTE *)(ProviderId + 3);
                        if ( v71 == 1 || !v60 || !v61 )
                        {
                          goto LABEL_206;
                        }
                        LOBYTE(ProviderId) = 0;
                        v72 = &v60[v61];
                        v73 = v60 + 8;
                        if ( (unsigned __int8)((*v60 & 0x7F) - 114) <= 1u )
                        {
                          if ( v73 <= v72 )
                          {
                            LOBYTE(ProviderId) = 1;
                            v63 = v60[2];
                            v62 = v60[1] & 0xF;
                            v64 = v60[3];
                          }
                        }
                        else
                        {
                          if ( v73 <= v72 )
                          {
                            v62 = v60[2] & 0xF;
                            v74 = v61;
                            if ( (unsigned int)(unsigned __int8)v60[7] + 8 <= v61 )
                            {
                              v74 = (unsigned __int8)v60[7] + 8;
                            }
                            ProviderId = (unsigned __int64)&v60[v74];
                            if ( (unsigned __int64)(v60 + 13) > ProviderId )
                            {
                              v83 = 0;
                            }
                            else
                            {
                              v83 = v60[12];
                            }
                            if ( (unsigned __int64)(v60 + 14) <= ProviderId )
                            {
                              v64 = v60[13];
                            }
                            LOBYTE(ProviderId) = 1;
                          }
                          v63 = v83;
                        }
                        if ( (_BYTE)ProviderId )
                        {
                          v75 = v63;
                          v76 = v64;
                        }
                        else
                        {
LABEL_206:
                          v62 = 0;
                          v75 = 0;
                          v76 = 0LL;
                        }
                        LOBYTE(v80) = v59;
                        LOBYTE(v79) = v71;
                        LODWORD(v78) = a2->IoStatus.Status;
                        McTemplateK0pduuuuup_EtwWriteTransfer(
                          v76,
                          ProviderId,
                          &v95,
                          a2,
                          v78,
                          v79,
                          v80,
                          v62,
                          v75,
                          v76,
                          a2);
                      }
                    }
                    goto LABEL_211;
                  }
                }
                else if ( *(_DWORD *)(v68 + ProviderId) == 65 )
                {
                  if ( v68 + 56 <= v69 )
                  {
                    v86 = 1;
                    if ( *(_BYTE *)(v68 + ProviderId + 10) )
                    {
                      v65 = (char *)(v68 + ProviderId + 24);
                    }
                    v59 = *(_BYTE *)(v68 + ProviderId + 8);
                    v60 = *(_BYTE **)(v68 + ProviderId + 16);
                    v61 = *(_BYTE *)(v68 + ProviderId + 9);
                  }
                }
                else if ( *(_DWORD *)(v68 + ProviderId) == 66 && v68 + 40 <= v69 )
                {
                  if ( *(_DWORD *)(v68 + ProviderId + 12) )
                  {
                    v65 = (char *)(v68 + ProviderId + 32);
                  }
                  v60 = *(_BYTE **)(v68 + ProviderId + 24);
                  goto LABEL_183;
                }
                if ( v86 )
                {
                  goto LABEL_184;
                }
                v66 = v89;
              }
            }
            ++v66;
            ++v67;
            v89 = v66;
            if ( v66 >= v92 )
            {
              goto LABEL_184;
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
                v56 = *Information;
              }
              else
              {
                v56 = 0LL;
              }
              LODWORD(v79) = a2->IoStatus.Status;
              LODWORD(v78) = v56;
              McTemplateK0pqd_EtwWriteTransfer(v56, (__int64)CurrentStackLocation, &v95, a2, v78, v79);
            }
            goto LABEL_211;
          }
          if ( (byte_140176522 & 0x20) == 0 )
          {
LABEL_211:
            v7 = 0;
            goto LABEL_212;
          }
          v57 = &EventPnpRequestComplete;
          break;
        default:
          goto LABEL_211;
      }
      LODWORD(v78) = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v53, v57, &v95, a2, v78);
      goto LABEL_211;
    }
    v6 = StorEtwLoggingEnabled == 0;
    v7 = -1073741801;
    a2->IoStatus.Status = -1073741801;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    if ( v6 )
    {
      goto LABEL_212;
    }
    v94 = 0LL;
    IoGetActivityIdIrp(a2, &v94);
    v9 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v9->MajorFunction != 14 )
    {
      if ( v9->MajorFunction == 15 )
      {
        if ( (byte_140176521 & 0x80) == 0 )
        {
          goto LABEL_212;
        }
        v32 = v9->Parameters.WMI.ProviderId;
        v33 = 0;
        v34 = 0LL;
        v82 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v38 = 0;
        if ( *(_BYTE *)(v32 + 2) == 40 )
        {
          v39 = 0LL;
          v85 = 0;
          if ( *(_DWORD *)(v32 + 20) )
          {
            goto LABEL_136;
          }
          v8 = 0LL;
          v88 = 0;
          v91 = *(_DWORD *)(v32 + 56);
          if ( !v91 )
          {
            goto LABEL_112;
          }
          v40 = (unsigned int *)(v32 + 120);
          while ( 1 )
          {
            v41 = *v40;
            if ( (unsigned int)v41 >= 0x80 )
            {
              v42 = *(unsigned int *)(v32 + 16);
              if ( (unsigned int)v41 < (unsigned int)v42 )
              {
                if ( *(_DWORD *)(v41 + v32) == 64 )
                {
                  v8 = v41 + 40;
                  if ( v41 + 40 <= v42 )
                  {
                    if ( *(_BYTE *)(v41 + v32 + 10) )
                    {
                      v39 = (char *)(v41 + v32 + 24);
                    }
                    v34 = *(_BYTE **)(v41 + v32 + 16);
LABEL_111:
                    v35 = *(_BYTE *)(v41 + v32 + 9);
                    v33 = *(_BYTE *)(v41 + v32 + 8);
LABEL_112:
                    if ( v39 )
                    {
                      v43 = *v39;
                      v37 = 0;
LABEL_115:
                      LOBYTE(v8) = v43 - 8;
                      if ( (v8 & 0x5D) == 0 )
                      {
                        v44 = *(_BYTE *)(v32 + 3);
                        if ( v44 == 1 || !v34 || !v35 )
                        {
                          goto LABEL_134;
                        }
                        LOBYTE(v32) = 0;
                        v8 = (unsigned __int64)&v34[v35];
                        v45 = v34 + 8;
                        if ( (unsigned __int8)((*v34 & 0x7F) - 114) <= 1u )
                        {
                          if ( (unsigned __int64)v45 <= v8 )
                          {
                            LOBYTE(v32) = 1;
                            v37 = v34[2];
                            v36 = v34[1] & 0xF;
                            v38 = v34[3];
                          }
                        }
                        else
                        {
                          if ( (unsigned __int64)v45 <= v8 )
                          {
                            v36 = v34[2] & 0xF;
                            v46 = v35;
                            if ( (unsigned int)(unsigned __int8)v34[7] + 8 <= v35 )
                            {
                              v46 = (unsigned __int8)v34[7] + 8;
                            }
                            v8 = (unsigned __int64)(v34 + 13);
                            v32 = (unsigned __int64)&v34[v46];
                            if ( (unsigned __int64)(v34 + 13) > v32 )
                            {
                              v82 = 0;
                            }
                            else
                            {
                              v82 = v34[12];
                            }
                            if ( (unsigned __int64)(v34 + 14) <= v32 )
                            {
                              v38 = *(_BYTE *)v8;
                            }
                            LOBYTE(v32) = 1;
                          }
                          v37 = v82;
                        }
                        if ( (_BYTE)v32 )
                        {
                          LOBYTE(v5) = v37;
                          v47 = v38;
                        }
                        else
                        {
LABEL_134:
                          v36 = 0;
                          v47 = 0;
                        }
                        McTemplateK0pduuuuup_EtwWriteTransfer(
                          v8,
                          v32,
                          &v94,
                          a2,
                          a2->IoStatus.Status,
                          v44,
                          v33,
                          v36,
                          v5,
                          v47,
                          a2);
                      }
                    }
LABEL_136:
                    v7 = -1073741801;
                    goto LABEL_212;
                  }
                }
                else
                {
                  v8 = (unsigned int)(*(_DWORD *)(v41 + v32) - 65);
                  if ( *(_DWORD *)(v41 + v32) == 65 )
                  {
                    v8 = v41 + 56;
                    if ( v41 + 56 <= v42 )
                    {
                      v85 = 1;
                      if ( *(_BYTE *)(v41 + v32 + 10) )
                      {
                        v39 = (char *)(v41 + v32 + 24);
                      }
                      v33 = *(_BYTE *)(v41 + v32 + 8);
                      v34 = *(_BYTE **)(v41 + v32 + 16);
                      v35 = *(_BYTE *)(v41 + v32 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v41 + v32) == 66 )
                  {
                    v8 = v41 + 40;
                    if ( v41 + 40 <= v42 )
                    {
                      if ( *(_DWORD *)(v41 + v32 + 12) )
                      {
                        v39 = (char *)(v41 + v32 + 32);
                      }
                      v34 = *(_BYTE **)(v41 + v32 + 24);
                      goto LABEL_111;
                    }
                  }
                }
                if ( v85 )
                {
                  goto LABEL_112;
                }
                LODWORD(v8) = v88;
              }
            }
            v8 = (unsigned int)(v8 + 1);
            ++v40;
            v88 = v8;
            if ( (unsigned int)v8 >= v91 )
            {
              goto LABEL_112;
            }
          }
        }
        v43 = *(_BYTE *)(v32 + 72);
        v34 = *(_BYTE **)(v32 + 32);
        v35 = *(_BYTE *)(v32 + 11);
        v33 = *(_BYTE *)(v32 + 4);
        if ( !*(_BYTE *)(v32 + 2) )
        {
          goto LABEL_115;
        }
        goto LABEL_136;
      }
      if ( v9->MajorFunction != 27 )
      {
        goto LABEL_212;
      }
      if ( v9->MinorFunction == 7 && !v9->Parameters.Read.Length )
      {
        if ( (byte_140176522 & 0x40) == 0 )
        {
          goto LABEL_212;
        }
        v31 = (int *)a2->IoStatus.Information;
        if ( v31 )
        {
          v5 = *v31;
        }
        v11 = &v94;
        goto LABEL_12;
      }
      if ( (byte_140176522 & 0x20) == 0 )
      {
        goto LABEL_212;
      }
      p_Guid = &v94;
      goto LABEL_15;
    }
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_212;
    }
    p_Guid = &v94;
LABEL_71:
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_16;
  }
  v5 = 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  v6 = StorEtwLoggingEnabled == 0;
  v7 = -1073741637;
  a2->IoStatus.Status = -1073741637;
  if ( v6 )
  {
    goto LABEL_212;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v9 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v9->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_212;
    }
    p_Guid = &Guid;
    goto LABEL_71;
  }
  if ( v9->MajorFunction != 15 )
  {
    if ( v9->MajorFunction != 27 )
    {
      goto LABEL_212;
    }
    if ( v9->MinorFunction == 7 && !v9->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) == 0 )
      {
        goto LABEL_212;
      }
      v10 = (int *)a2->IoStatus.Information;
      if ( v10 )
      {
        v5 = *v10;
      }
      v11 = &Guid;
LABEL_12:
      McTemplateK0pqd_EtwWriteTransfer(v8, (__int64)v9, v11, a2, v5, a2->IoStatus.Status);
      goto LABEL_212;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_212;
    }
    p_Guid = &Guid;
LABEL_15:
    v13 = &EventPnpRequestComplete;
LABEL_16:
    McTemplateK0pd_EtwWriteTransfer(v8, v13, p_Guid, a2, a2->IoStatus.Status);
    goto LABEL_212;
  }
  if ( (byte_140176521 & 0x80) == 0 )
  {
    goto LABEL_212;
  }
  v14 = v9->Parameters.WMI.ProviderId;
  v15 = 0;
  v16 = 0LL;
  v81 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(v14 + 2) != 40 )
  {
    v25 = *(_BYTE *)(v14 + 72);
    v16 = *(_BYTE **)(v14 + 32);
    v17 = *(_BYTE *)(v14 + 11);
    v15 = *(_BYTE *)(v14 + 4);
    if ( !*(_BYTE *)(v14 + 2) )
    {
      goto LABEL_47;
    }
    goto LABEL_68;
  }
  v21 = 0LL;
  v84 = 0;
  if ( *(_DWORD *)(v14 + 20) )
  {
    goto LABEL_68;
  }
  v8 = 0LL;
  v87 = 0;
  v90 = *(_DWORD *)(v14 + 56);
  if ( !v90 )
  {
    goto LABEL_44;
  }
  v22 = (unsigned int *)(v14 + 120);
  while ( 1 )
  {
    v23 = *v22;
    if ( (unsigned int)v23 >= 0x80 )
    {
      v24 = *(unsigned int *)(v14 + 16);
      if ( (unsigned int)v23 < (unsigned int)v24 )
      {
        break;
      }
    }
LABEL_38:
    v8 = (unsigned int)(v8 + 1);
    ++v22;
    v87 = v8;
    if ( (unsigned int)v8 >= v90 )
    {
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v23 + v14) != 64 )
  {
    v8 = (unsigned int)(*(_DWORD *)(v23 + v14) - 65);
    if ( *(_DWORD *)(v23 + v14) == 65 )
    {
      v8 = v23 + 56;
      if ( v23 + 56 <= v24 )
      {
        v84 = 1;
        if ( *(_BYTE *)(v23 + v14 + 10) )
        {
          v21 = (char *)(v23 + v14 + 24);
        }
        v15 = *(_BYTE *)(v23 + v14 + 8);
        v16 = *(_BYTE **)(v23 + v14 + 16);
        v17 = *(_BYTE *)(v23 + v14 + 9);
      }
    }
    else if ( *(_DWORD *)(v23 + v14) == 66 )
    {
      v8 = v23 + 40;
      if ( v23 + 40 <= v24 )
      {
        if ( *(_DWORD *)(v23 + v14 + 12) )
        {
          v21 = (char *)(v23 + v14 + 32);
        }
        v16 = *(_BYTE **)(v23 + v14 + 24);
        goto LABEL_43;
      }
    }
    goto LABEL_36;
  }
  v8 = v23 + 40;
  if ( v23 + 40 > v24 )
  {
LABEL_36:
    if ( v84 )
    {
      goto LABEL_44;
    }
    LODWORD(v8) = v87;
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v23 + v14 + 10) )
  {
    v21 = (char *)(v23 + v14 + 24);
  }
  v16 = *(_BYTE **)(v23 + v14 + 16);
LABEL_43:
  v17 = *(_BYTE *)(v23 + v14 + 9);
  v15 = *(_BYTE *)(v23 + v14 + 8);
LABEL_44:
  if ( v21 )
  {
    v25 = *v21;
    v19 = 0;
LABEL_47:
    LOBYTE(v8) = v25 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v26 = *(_BYTE *)(v14 + 3);
      if ( v26 == 1 || !v16 || !v17 )
      {
        goto LABEL_66;
      }
      LOBYTE(v14) = 0;
      v8 = (unsigned __int64)&v16[v17];
      v27 = v16 + 8;
      if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v27 <= v8 )
        {
          LOBYTE(v14) = 1;
          v19 = v16[2];
          v18 = v16[1] & 0xF;
          v20 = v16[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v27 <= v8 )
        {
          v18 = v16[2] & 0xF;
          v28 = v17;
          if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
          {
            v28 = (unsigned __int8)v16[7] + 8;
          }
          v8 = (unsigned __int64)(v16 + 13);
          v14 = (unsigned __int64)&v16[v28];
          if ( (unsigned __int64)(v16 + 13) > v14 )
          {
            v81 = 0;
          }
          else
          {
            v81 = v16[12];
          }
          if ( (unsigned __int64)(v16 + 14) <= v14 )
          {
            v20 = *(_BYTE *)v8;
          }
          LOBYTE(v14) = 1;
        }
        v19 = v81;
      }
      if ( (_BYTE)v14 )
      {
        LOBYTE(v5) = v19;
        v29 = v20;
      }
      else
      {
LABEL_66:
        v18 = 0;
        v29 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v8, v14, &Guid, a2, a2->IoStatus.Status, v26, v15, v18, v5, v29, a2);
    }
  }
LABEL_68:
  v7 = -1073741637;
LABEL_212:
  IofCompleteRequest(a2, 0);
  return v7;
}
