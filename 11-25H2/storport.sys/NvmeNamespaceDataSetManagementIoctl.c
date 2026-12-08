/*
 * XREFs of NvmeNamespaceDataSetManagementIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_FixTrimRequestParameterValidation__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceDsmDeallocate
 *     NvmeNamespaceDsmDeallocate2
 *     NvmeNamespaceDsmWriteZeroes
 */

__int64 __fastcall NvmeNamespaceDataSetManagementIoctl(__int64 a1, PIRP a2)
{
  _IRP *MasterIrp; // rsi
  unsigned __int64 Options; // r14
  int v6; // ebx
  bool v7; // zf
  unsigned __int64 Status; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *v10; // rax
  GUID *v11; // r8
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int64 ProviderId; // rdx
  char v14; // r15
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r11
  char v19; // r12
  char *v20; // r11
  unsigned int *v21; // r13
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  GUID *p_Guid; // r8
  __int64 Flags; // r8
  __int64 IrpCount; // rdx
  unsigned __int64 v32; // rcx
  _IO_STACK_LOCATION *v33; // rdx
  int *v34; // rax
  const EVENT_DESCRIPTOR *v35; // rdx
  unsigned __int64 v36; // rdx
  char v37; // r15
  _BYTE *v38; // r9
  unsigned __int8 v39; // r10
  char v40; // si
  char v41; // r11
  char v42; // r12
  char *v43; // r11
  unsigned int *v44; // r13
  __int64 v45; // rax
  unsigned __int64 v46; // r14
  char v47; // cl
  char v48; // r8
  _BYTE *v49; // rax
  unsigned int v50; // eax
  char v51; // al
  int v53; // eax
  unsigned int v54; // esi
  unsigned int v55; // eax
  unsigned __int64 v56; // rcx
  _IO_STACK_LOCATION *v57; // rdx
  int *v58; // rax
  const EVENT_DESCRIPTOR *v59; // rdx
  unsigned __int64 v60; // rdx
  char v61; // r12
  _BYTE *v62; // r9
  unsigned __int8 v63; // r10
  char v64; // r14
  char v65; // r11
  char v66; // r13
  char *v67; // r11
  unsigned int v68; // r8d
  unsigned int *v69; // rax
  __int64 v70; // rax
  unsigned __int64 v71; // r15
  char v72; // cl
  char v73; // r8
  _BYTE *v74; // rax
  unsigned int v75; // eax
  char v76; // al
  int *Information; // rax
  const EVENT_DESCRIPTOR *v78; // rdx
  char v79; // r15
  _BYTE *v80; // r9
  unsigned __int8 v81; // r10
  char v82; // si
  char v83; // r11
  char v84; // r12
  char *v85; // r11
  unsigned int *v86; // r13
  __int64 v87; // rax
  unsigned __int64 v88; // r14
  char v89; // cl
  char v90; // r8
  _BYTE *v91; // rax
  unsigned int v92; // eax
  char v93; // al
  int v94; // [rsp+20h] [rbp-59h]
  int v95; // [rsp+20h] [rbp-59h]
  char v96; // [rsp+28h] [rbp-51h]
  char v97; // [rsp+30h] [rbp-49h]
  char v98; // [rsp+38h] [rbp-41h]
  char v99; // [rsp+40h] [rbp-39h]
  char v100; // [rsp+48h] [rbp-31h]
  PIRP v101; // [rsp+50h] [rbp-29h]
  char v102; // [rsp+60h] [rbp-19h]
  char v103; // [rsp+60h] [rbp-19h]
  char v104; // [rsp+60h] [rbp-19h]
  char v105; // [rsp+60h] [rbp-19h]
  char v106; // [rsp+61h] [rbp-18h]
  char v107; // [rsp+61h] [rbp-18h]
  char v108; // [rsp+61h] [rbp-18h]
  char v109; // [rsp+61h] [rbp-18h]
  int v110; // [rsp+64h] [rbp-15h]
  int v111; // [rsp+64h] [rbp-15h]
  unsigned int v112; // [rsp+64h] [rbp-15h]
  unsigned int v113; // [rsp+64h] [rbp-15h]
  unsigned int v114; // [rsp+68h] [rbp-11h]
  unsigned int v115; // [rsp+68h] [rbp-11h]
  int v116; // [rsp+68h] [rbp-11h]
  int v117; // [rsp+68h] [rbp-11h]
  GUID Guid; // [rsp+70h] [rbp-9h] BYREF
  GUID v119; // [rsp+80h] [rbp+7h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  v6 = 0;
  if ( (unsigned int)Feature_FixTrimRequestParameterValidation__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !MasterIrp
      || (unsigned int)Options < 0x1C
      || (Flags = MasterIrp->Flags, Options < Flags + (unsigned __int64)HIDWORD(MasterIrp->MdlAddress))
      || (IrpCount = (unsigned int)MasterIrp->AssociatedIrp.IrpCount,
          Options < IrpCount + (unsigned __int64)*(&MasterIrp->Flags + 1))
      || Options < IrpCount + Flags + 28 )
    {
      v7 = StorEtwLoggingEnabled == 0;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      a2->IoStatus.Status = -1073741811;
      if ( v7 )
      {
        goto LABEL_290;
      }
      v119 = 0LL;
      IoGetActivityIdIrp(a2, &v119);
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
      switch ( CurrentStackLocation->MajorFunction )
      {
        case 0xEu:
          if ( (byte_140176512 & 8) == 0 )
          {
            goto LABEL_290;
          }
          v78 = &EventNonReadWriteRequestComplete;
          break;
        case 0xFu:
          if ( byte_140176511 >= 0 )
          {
            goto LABEL_290;
          }
          ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
          v79 = 0;
          v80 = 0LL;
          v105 = 0;
          v81 = 0;
          v82 = 0;
          v83 = 0;
          v84 = 0;
          if ( *(_BYTE *)(ProviderId + 2) != 40 )
          {
            v89 = *(_BYTE *)(ProviderId + 72);
            v80 = *(_BYTE **)(ProviderId + 32);
            v81 = *(_BYTE *)(ProviderId + 11);
            v79 = *(_BYTE *)(ProviderId + 4);
            if ( *(_BYTE *)(ProviderId + 2) )
            {
              goto LABEL_290;
            }
            goto LABEL_265;
          }
          v85 = 0LL;
          v109 = 0;
          if ( *(_DWORD *)(ProviderId + 20) )
          {
            goto LABEL_290;
          }
          Status = 0LL;
          v117 = 0;
          v113 = *(_DWORD *)(ProviderId + 56);
          if ( !v113 )
          {
            goto LABEL_262;
          }
          v86 = (unsigned int *)(ProviderId + 120);
          while ( 1 )
          {
            v87 = *v86;
            if ( (unsigned int)v87 >= 0x80 )
            {
              v88 = *(unsigned int *)(ProviderId + 16);
              if ( (unsigned int)v87 < (unsigned int)v88 )
              {
                if ( *(_DWORD *)(v87 + ProviderId) == 64 )
                {
                  Status = v87 + 40;
                  if ( v87 + 40 <= v88 )
                  {
                    if ( *(_BYTE *)(v87 + ProviderId + 10) )
                    {
                      v85 = (char *)(v87 + ProviderId + 24);
                    }
                    v80 = *(_BYTE **)(v87 + ProviderId + 16);
LABEL_261:
                    v81 = *(_BYTE *)(v87 + ProviderId + 9);
                    v79 = *(_BYTE *)(v87 + ProviderId + 8);
LABEL_262:
                    if ( !v85 )
                    {
                      goto LABEL_290;
                    }
                    v89 = *v85;
                    v83 = 0;
LABEL_265:
                    LOBYTE(Status) = v89 - 8;
                    if ( (Status & 0x5D) != 0 )
                    {
                      goto LABEL_290;
                    }
                    v90 = *(_BYTE *)(ProviderId + 3);
                    if ( v90 == 1 || !v80 || !v81 )
                    {
                      goto LABEL_284;
                    }
                    LOBYTE(ProviderId) = 0;
                    Status = (unsigned __int64)&v80[v81];
                    v91 = v80 + 8;
                    if ( (unsigned __int8)((*v80 & 0x7F) - 114) <= 1u )
                    {
                      if ( (unsigned __int64)v91 <= Status )
                      {
                        LOBYTE(ProviderId) = 1;
                        v83 = v80[2];
                        v82 = v80[1] & 0xF;
                        v84 = v80[3];
                      }
                    }
                    else
                    {
                      if ( (unsigned __int64)v91 <= Status )
                      {
                        v82 = v80[2] & 0xF;
                        v92 = v81;
                        if ( (unsigned int)(unsigned __int8)v80[7] + 8 <= v81 )
                        {
                          v92 = (unsigned __int8)v80[7] + 8;
                        }
                        Status = (unsigned __int64)(v80 + 13);
                        ProviderId = (unsigned __int64)&v80[v92];
                        if ( (unsigned __int64)(v80 + 13) > ProviderId )
                        {
                          v105 = 0;
                        }
                        else
                        {
                          v105 = v80[12];
                        }
                        if ( (unsigned __int64)(v80 + 14) <= ProviderId )
                        {
                          v84 = *(_BYTE *)Status;
                        }
                        LOBYTE(ProviderId) = 1;
                      }
                      v83 = v105;
                    }
                    if ( (_BYTE)ProviderId )
                    {
                      LOBYTE(v6) = v83;
                      v93 = v84;
                    }
                    else
                    {
LABEL_284:
                      v82 = 0;
                      v93 = 0;
                    }
                    v101 = a2;
                    v100 = v93;
                    v99 = v6;
                    v98 = v82;
                    v97 = v79;
                    v96 = v90;
                    p_Guid = &v119;
LABEL_286:
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      Status,
                      ProviderId,
                      p_Guid,
                      a2,
                      a2->IoStatus.Status,
                      v96,
                      v97,
                      v98,
                      v99,
                      v100,
                      v101);
                    goto LABEL_290;
                  }
                }
                else
                {
                  Status = (unsigned int)(*(_DWORD *)(v87 + ProviderId) - 65);
                  if ( *(_DWORD *)(v87 + ProviderId) == 65 )
                  {
                    Status = v87 + 56;
                    if ( v87 + 56 <= v88 )
                    {
                      v109 = 1;
                      if ( *(_BYTE *)(v87 + ProviderId + 10) )
                      {
                        v85 = (char *)(v87 + ProviderId + 24);
                      }
                      v79 = *(_BYTE *)(v87 + ProviderId + 8);
                      v80 = *(_BYTE **)(v87 + ProviderId + 16);
                      v81 = *(_BYTE *)(v87 + ProviderId + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v87 + ProviderId) == 66 )
                  {
                    Status = v87 + 40;
                    if ( v87 + 40 <= v88 )
                    {
                      if ( *(_DWORD *)(v87 + ProviderId + 12) )
                      {
                        v85 = (char *)(v87 + ProviderId + 32);
                      }
                      v80 = *(_BYTE **)(v87 + ProviderId + 24);
                      goto LABEL_261;
                    }
                  }
                }
                if ( v109 )
                {
                  goto LABEL_262;
                }
                LODWORD(Status) = v117;
              }
            }
            Status = (unsigned int)(Status + 1);
            ++v86;
            v117 = Status;
            if ( (unsigned int)Status >= v113 )
            {
              goto LABEL_262;
            }
          }
        case 0x1Bu:
          if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
          {
            if ( (byte_140176512 & 0x40) == 0 )
            {
              goto LABEL_290;
            }
            Information = (int *)a2->IoStatus.Information;
            if ( Information )
            {
              v6 = *Information;
            }
            v11 = &v119;
            goto LABEL_232;
          }
          if ( (byte_140176512 & 0x20) == 0 )
          {
            goto LABEL_290;
          }
          v78 = &EventPnpRequestComplete;
          break;
        default:
          goto LABEL_290;
      }
      McTemplateK0pd_EtwWriteTransfer(Status, v78, &v119, a2, a2->IoStatus.Status);
      goto LABEL_290;
    }
  }
  else if ( !MasterIrp
         || (unsigned int)Options < 0x1C
         || Options < HIDWORD(MasterIrp->MdlAddress) + (unsigned __int64)MasterIrp->Flags + 28
         || Options < *(&MasterIrp->Flags + 1) + (unsigned __int64)(unsigned int)MasterIrp->AssociatedIrp.IrpCount + 28 )
  {
    v7 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = -1073741811;
    if ( v7 )
    {
      goto LABEL_290;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    switch ( CurrentStackLocation->MajorFunction )
    {
      case 0xEu:
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_290;
        }
        Status = (unsigned int)a2->IoStatus.Status;
        v12 = &EventNonReadWriteRequestComplete;
        v94 = a2->IoStatus.Status;
        break;
      case 0xFu:
        if ( byte_140176511 >= 0 )
        {
          goto LABEL_290;
        }
        ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
        v14 = 0;
        v15 = 0LL;
        v102 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        if ( *(_BYTE *)(ProviderId + 2) == 40 )
        {
          v20 = 0LL;
          v106 = 0;
          if ( *(_DWORD *)(ProviderId + 20) )
          {
            goto LABEL_290;
          }
          Status = 0LL;
          v110 = 0;
          v114 = *(_DWORD *)(ProviderId + 56);
          if ( !v114 )
          {
            goto LABEL_45;
          }
          v21 = (unsigned int *)(ProviderId + 120);
          while ( 1 )
          {
            v22 = *v21;
            if ( (unsigned int)v22 >= 0x80 )
            {
              v23 = *(unsigned int *)(ProviderId + 16);
              if ( (unsigned int)v22 < (unsigned int)v23 )
              {
                if ( *(_DWORD *)(v22 + ProviderId) == 64 )
                {
                  Status = v22 + 40;
                  if ( v22 + 40 <= v23 )
                  {
                    if ( *(_BYTE *)(v22 + ProviderId + 10) )
                    {
                      v20 = (char *)(v22 + ProviderId + 24);
                    }
                    v15 = *(_BYTE **)(v22 + ProviderId + 16);
LABEL_44:
                    v16 = *(_BYTE *)(v22 + ProviderId + 9);
                    v14 = *(_BYTE *)(v22 + ProviderId + 8);
LABEL_45:
                    if ( v20 )
                    {
                      v24 = *v20;
                      v18 = 0;
                      goto LABEL_48;
                    }
                    goto LABEL_290;
                  }
                }
                else
                {
                  Status = (unsigned int)(*(_DWORD *)(v22 + ProviderId) - 65);
                  if ( *(_DWORD *)(v22 + ProviderId) == 65 )
                  {
                    Status = v22 + 56;
                    if ( v22 + 56 <= v23 )
                    {
                      v106 = 1;
                      if ( *(_BYTE *)(v22 + ProviderId + 10) )
                      {
                        v20 = (char *)(v22 + ProviderId + 24);
                      }
                      v14 = *(_BYTE *)(v22 + ProviderId + 8);
                      v15 = *(_BYTE **)(v22 + ProviderId + 16);
                      v16 = *(_BYTE *)(v22 + ProviderId + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v22 + ProviderId) == 66 )
                  {
                    Status = v22 + 40;
                    if ( v22 + 40 <= v23 )
                    {
                      if ( *(_DWORD *)(v22 + ProviderId + 12) )
                      {
                        v20 = (char *)(v22 + ProviderId + 32);
                      }
                      v15 = *(_BYTE **)(v22 + ProviderId + 24);
                      goto LABEL_44;
                    }
                  }
                }
                if ( v106 )
                {
                  goto LABEL_45;
                }
                LODWORD(Status) = v110;
              }
            }
            Status = (unsigned int)(Status + 1);
            ++v21;
            v110 = Status;
            if ( (unsigned int)Status >= v114 )
            {
              goto LABEL_45;
            }
          }
        }
        v24 = *(_BYTE *)(ProviderId + 72);
        v15 = *(_BYTE **)(ProviderId + 32);
        v16 = *(_BYTE *)(ProviderId + 11);
        v14 = *(_BYTE *)(ProviderId + 4);
        if ( *(_BYTE *)(ProviderId + 2) )
        {
          goto LABEL_290;
        }
LABEL_48:
        LOBYTE(Status) = v24 - 8;
        if ( (Status & 0x5D) != 0 )
        {
LABEL_290:
          IofCompleteRequest(a2, 0);
          return 3221225485LL;
        }
        v25 = *(_BYTE *)(ProviderId + 3);
        if ( v25 == 1 || !v15 || !v16 )
        {
          goto LABEL_67;
        }
        LOBYTE(ProviderId) = 0;
        Status = (unsigned __int64)&v15[v16];
        v26 = v15 + 8;
        if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v26 <= Status )
          {
            LOBYTE(ProviderId) = 1;
            v18 = v15[2];
            v17 = v15[1] & 0xF;
            v19 = v15[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v26 <= Status )
          {
            v17 = v15[2] & 0xF;
            v27 = v16;
            if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
            {
              v27 = (unsigned __int8)v15[7] + 8;
            }
            Status = (unsigned __int64)(v15 + 13);
            ProviderId = (unsigned __int64)&v15[v27];
            if ( (unsigned __int64)(v15 + 13) > ProviderId )
            {
              v102 = 0;
            }
            else
            {
              v102 = v15[12];
            }
            if ( (unsigned __int64)(v15 + 14) <= ProviderId )
            {
              v19 = *(_BYTE *)Status;
            }
            LOBYTE(ProviderId) = 1;
          }
          v18 = v102;
        }
        if ( (_BYTE)ProviderId )
        {
          LOBYTE(v6) = v18;
          v28 = v19;
        }
        else
        {
LABEL_67:
          v17 = 0;
          v28 = 0;
        }
        v101 = a2;
        v100 = v28;
        v99 = v6;
        v98 = v17;
        v97 = v14;
        v96 = v25;
        p_Guid = &Guid;
        goto LABEL_286;
      case 0x1Bu:
        if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
        {
          if ( (byte_140176512 & 0x40) == 0 )
          {
            goto LABEL_290;
          }
          v10 = (int *)a2->IoStatus.Information;
          if ( v10 )
          {
            v6 = *v10;
          }
          v11 = &Guid;
LABEL_232:
          McTemplateK0pqd_EtwWriteTransfer(Status, (__int64)CurrentStackLocation, v11, a2, v6, a2->IoStatus.Status);
          goto LABEL_290;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_290;
        }
        v12 = &EventPnpRequestComplete;
        v94 = a2->IoStatus.Status;
        break;
      default:
        goto LABEL_290;
    }
    McTemplateK0pd_EtwWriteTransfer(Status, v12, &Guid, a2, v94);
    goto LABEL_290;
  }
  if ( (*(_BYTE *)(a1 + 112) & 4) == 0 )
  {
    v53 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v53 == 1 )
    {
      if ( FeatureFixTRIMAddSCSIPassthrough )
      {
        v55 = NvmeNamespaceDsmDeallocate2(a1, (__int64)MasterIrp);
      }
      else
      {
        v55 = NvmeNamespaceDsmDeallocate(a1);
      }
    }
    else
    {
      if ( v53 != 25 )
      {
        v54 = -1073741822;
        if ( v53 != -2147483646 )
        {
          v54 = -1073741637;
        }
LABEL_155:
        v7 = StorEtwLoggingEnabled == 0;
        *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
        a2->IoStatus.Status = v54;
        if ( v7 )
        {
          goto LABEL_221;
        }
        v119 = 0LL;
        IoGetActivityIdIrp(a2, &v119);
        v57 = a2->Tail.Overlay.CurrentStackLocation;
        switch ( v57->MajorFunction )
        {
          case 0xEu:
            if ( (byte_140176512 & 8) == 0 )
            {
              goto LABEL_221;
            }
            v59 = &EventNonReadWriteRequestComplete;
            break;
          case 0xFu:
            if ( byte_140176511 >= 0 )
            {
              goto LABEL_221;
            }
            v60 = v57->Parameters.WMI.ProviderId;
            v61 = 0;
            v62 = 0LL;
            v104 = 0;
            v63 = 0;
            v64 = 0;
            v65 = 0;
            v66 = 0;
            if ( *(_BYTE *)(v60 + 2) != 40 )
            {
              v72 = *(_BYTE *)(v60 + 72);
              v62 = *(_BYTE **)(v60 + 32);
              v63 = *(_BYTE *)(v60 + 11);
              v61 = *(_BYTE *)(v60 + 4);
              if ( !*(_BYTE *)(v60 + 2) )
              {
                goto LABEL_197;
              }
              goto LABEL_221;
            }
            v67 = 0LL;
            v108 = 0;
            if ( *(_DWORD *)(v60 + 20) )
            {
              goto LABEL_221;
            }
            v56 = 0LL;
            v116 = 0;
            v112 = *(_DWORD *)(v60 + 56);
            if ( !v112 )
            {
              goto LABEL_194;
            }
            v68 = *(_DWORD *)(v60 + 56);
            v69 = (unsigned int *)(v60 + 120);
            *(_QWORD *)&Guid.Data1 = v60 + 120;
            while ( 1 )
            {
              v70 = *v69;
              if ( (unsigned int)v70 >= 0x80 )
              {
                v71 = *(unsigned int *)(v60 + 16);
                if ( (unsigned int)v70 < (unsigned int)v71 )
                {
                  if ( *(_DWORD *)(v70 + v60) == 64 )
                  {
                    v56 = v70 + 40;
                    if ( v70 + 40 <= v71 )
                    {
                      if ( *(_BYTE *)(v70 + v60 + 10) )
                      {
                        v67 = (char *)(v70 + v60 + 24);
                      }
                      v62 = *(_BYTE **)(v70 + v60 + 16);
LABEL_193:
                      v63 = *(_BYTE *)(v70 + v60 + 9);
                      v61 = *(_BYTE *)(v70 + v60 + 8);
LABEL_194:
                      if ( v67 )
                      {
                        v72 = *v67;
                        v65 = 0;
LABEL_197:
                        LOBYTE(v56) = v72 - 8;
                        if ( (v56 & 0x5D) == 0 )
                        {
                          v73 = *(_BYTE *)(v60 + 3);
                          if ( v73 == 1 || !v62 || !v63 )
                          {
                            goto LABEL_216;
                          }
                          LOBYTE(v60) = 0;
                          v56 = (unsigned __int64)&v62[v63];
                          v74 = v62 + 8;
                          if ( (unsigned __int8)((*v62 & 0x7F) - 114) <= 1u )
                          {
                            if ( (unsigned __int64)v74 <= v56 )
                            {
                              LOBYTE(v60) = 1;
                              v65 = v62[2];
                              v64 = v62[1] & 0xF;
                              v66 = v62[3];
                            }
                          }
                          else
                          {
                            if ( (unsigned __int64)v74 <= v56 )
                            {
                              v64 = v62[2] & 0xF;
                              v75 = v63;
                              if ( (unsigned int)(unsigned __int8)v62[7] + 8 <= v63 )
                              {
                                v75 = (unsigned __int8)v62[7] + 8;
                              }
                              v56 = (unsigned __int64)(v62 + 13);
                              v60 = (unsigned __int64)&v62[v75];
                              if ( (unsigned __int64)(v62 + 13) > v60 )
                              {
                                v104 = 0;
                              }
                              else
                              {
                                v104 = v62[12];
                              }
                              if ( (unsigned __int64)(v62 + 14) <= v60 )
                              {
                                v66 = *(_BYTE *)v56;
                              }
                              LOBYTE(v60) = 1;
                            }
                            v65 = v104;
                          }
                          if ( (_BYTE)v60 )
                          {
                            LOBYTE(v6) = v65;
                            v76 = v66;
                          }
                          else
                          {
LABEL_216:
                            v64 = 0;
                            v76 = 0;
                          }
                          McTemplateK0pduuuuup_EtwWriteTransfer(
                            v56,
                            v60,
                            &v119,
                            a2,
                            a2->IoStatus.Status,
                            v73,
                            v61,
                            v64,
                            v6,
                            v76,
                            a2);
                        }
                      }
                      goto LABEL_221;
                    }
                  }
                  else
                  {
                    v56 = (unsigned int)(*(_DWORD *)(v70 + v60) - 65);
                    if ( *(_DWORD *)(v70 + v60) == 65 )
                    {
                      v56 = v70 + 56;
                      if ( v70 + 56 <= v71 )
                      {
                        v108 = 1;
                        if ( *(_BYTE *)(v70 + v60 + 10) )
                        {
                          v67 = (char *)(v70 + v60 + 24);
                        }
                        v61 = *(_BYTE *)(v70 + v60 + 8);
                        v62 = *(_BYTE **)(v70 + v60 + 16);
                        v63 = *(_BYTE *)(v70 + v60 + 9);
                      }
                    }
                    else if ( *(_DWORD *)(v70 + v60) == 66 )
                    {
                      v56 = v70 + 40;
                      if ( v70 + 40 <= v71 )
                      {
                        if ( *(_DWORD *)(v70 + v60 + 12) )
                        {
                          v67 = (char *)(v70 + v60 + 32);
                        }
                        v62 = *(_BYTE **)(v70 + v60 + 24);
                        goto LABEL_193;
                      }
                    }
                  }
                  if ( v108 )
                  {
                    goto LABEL_194;
                  }
                  LODWORD(v56) = v116;
                  v68 = v112;
                }
              }
              v56 = (unsigned int)(v56 + 1);
              v69 = (unsigned int *)(*(_QWORD *)&Guid.Data1 + 4LL);
              v116 = v56;
              *(_QWORD *)&Guid.Data1 += 4LL;
              if ( (unsigned int)v56 >= v68 )
              {
                goto LABEL_194;
              }
            }
          case 0x1Bu:
            if ( v57->MinorFunction == 7 && !v57->Parameters.Read.Length )
            {
              if ( (byte_140176512 & 0x40) != 0 )
              {
                v58 = (int *)a2->IoStatus.Information;
                if ( v58 )
                {
                  v6 = *v58;
                }
                McTemplateK0pqd_EtwWriteTransfer(v56, (__int64)v57, &v119, a2, v6, a2->IoStatus.Status);
              }
              goto LABEL_221;
            }
            if ( (byte_140176512 & 0x20) == 0 )
            {
LABEL_221:
              IofCompleteRequest(a2, 0);
              return v54;
            }
            v59 = &EventPnpRequestComplete;
            break;
          default:
            goto LABEL_221;
        }
        McTemplateK0pd_EtwWriteTransfer(v56, v59, &v119, a2, a2->IoStatus.Status);
        goto LABEL_221;
      }
      v55 = NvmeNamespaceDsmWriteZeroes(a1, (__int64)MasterIrp);
    }
    v54 = v55;
    goto LABEL_155;
  }
  v7 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Status = -1073741637;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  if ( v7 )
  {
    goto LABEL_144;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v33 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v33->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_144;
    }
    v32 = (unsigned int)a2->IoStatus.Status;
    v35 = &EventNonReadWriteRequestComplete;
    v95 = a2->IoStatus.Status;
    goto LABEL_143;
  }
  if ( v33->MajorFunction != 15 )
  {
    if ( v33->MajorFunction != 27 )
    {
      goto LABEL_144;
    }
    if ( v33->MinorFunction == 7 && !v33->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v34 = (int *)a2->IoStatus.Information;
        if ( v34 )
        {
          v6 = *v34;
        }
        McTemplateK0pqd_EtwWriteTransfer(v32, (__int64)v33, &Guid, a2, v6, a2->IoStatus.Status);
      }
      goto LABEL_144;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_144;
    }
    v35 = &EventPnpRequestComplete;
    v95 = a2->IoStatus.Status;
LABEL_143:
    McTemplateK0pd_EtwWriteTransfer(v32, v35, &Guid, a2, v95);
    goto LABEL_144;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_144;
  }
  v36 = v33->Parameters.WMI.ProviderId;
  v37 = 0;
  v38 = 0LL;
  v103 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  if ( *(_BYTE *)(v36 + 2) != 40 )
  {
    v47 = *(_BYTE *)(v36 + 72);
    v38 = *(_BYTE **)(v36 + 32);
    v39 = *(_BYTE *)(v36 + 11);
    v37 = *(_BYTE *)(v36 + 4);
    if ( !*(_BYTE *)(v36 + 2) )
    {
      goto LABEL_120;
    }
    goto LABEL_144;
  }
  v43 = 0LL;
  v107 = 0;
  if ( *(_DWORD *)(v36 + 20) )
  {
    goto LABEL_144;
  }
  v32 = 0LL;
  v111 = 0;
  v115 = *(_DWORD *)(v36 + 56);
  if ( !v115 )
  {
    goto LABEL_117;
  }
  v44 = (unsigned int *)(v36 + 120);
  while ( 1 )
  {
    v45 = *v44;
    if ( (unsigned int)v45 >= 0x80 )
    {
      v46 = *(unsigned int *)(v36 + 16);
      if ( (unsigned int)v45 < (unsigned int)v46 )
      {
        break;
      }
    }
LABEL_111:
    v32 = (unsigned int)(v32 + 1);
    ++v44;
    v111 = v32;
    if ( (unsigned int)v32 >= v115 )
    {
      goto LABEL_117;
    }
  }
  if ( *(_DWORD *)(v45 + v36) != 64 )
  {
    v32 = (unsigned int)(*(_DWORD *)(v45 + v36) - 65);
    if ( *(_DWORD *)(v45 + v36) == 65 )
    {
      v32 = v45 + 56;
      if ( v45 + 56 <= v46 )
      {
        v107 = 1;
        if ( *(_BYTE *)(v45 + v36 + 10) )
        {
          v43 = (char *)(v45 + v36 + 24);
        }
        v37 = *(_BYTE *)(v45 + v36 + 8);
        v38 = *(_BYTE **)(v45 + v36 + 16);
        v39 = *(_BYTE *)(v45 + v36 + 9);
      }
    }
    else if ( *(_DWORD *)(v45 + v36) == 66 )
    {
      v32 = v45 + 40;
      if ( v45 + 40 <= v46 )
      {
        if ( *(_DWORD *)(v45 + v36 + 12) )
        {
          v43 = (char *)(v45 + v36 + 32);
        }
        v38 = *(_BYTE **)(v45 + v36 + 24);
        goto LABEL_116;
      }
    }
    goto LABEL_109;
  }
  v32 = v45 + 40;
  if ( v45 + 40 > v46 )
  {
LABEL_109:
    if ( v107 )
    {
      goto LABEL_117;
    }
    LODWORD(v32) = v111;
    goto LABEL_111;
  }
  if ( *(_BYTE *)(v45 + v36 + 10) )
  {
    v43 = (char *)(v45 + v36 + 24);
  }
  v38 = *(_BYTE **)(v45 + v36 + 16);
LABEL_116:
  v39 = *(_BYTE *)(v45 + v36 + 9);
  v37 = *(_BYTE *)(v45 + v36 + 8);
LABEL_117:
  if ( v43 )
  {
    v47 = *v43;
    v41 = 0;
LABEL_120:
    LOBYTE(v32) = v47 - 8;
    if ( (v32 & 0x5D) == 0 )
    {
      v48 = *(_BYTE *)(v36 + 3);
      if ( v48 == 1 || !v38 || !v39 )
      {
        goto LABEL_139;
      }
      LOBYTE(v36) = 0;
      v32 = (unsigned __int64)&v38[v39];
      v49 = v38 + 8;
      if ( (unsigned __int8)((*v38 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v49 <= v32 )
        {
          LOBYTE(v36) = 1;
          v41 = v38[2];
          v40 = v38[1] & 0xF;
          v42 = v38[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v49 <= v32 )
        {
          v40 = v38[2] & 0xF;
          v50 = v39;
          if ( (unsigned int)(unsigned __int8)v38[7] + 8 <= v39 )
          {
            v50 = (unsigned __int8)v38[7] + 8;
          }
          v32 = (unsigned __int64)(v38 + 13);
          v36 = (unsigned __int64)&v38[v50];
          if ( (unsigned __int64)(v38 + 13) > v36 )
          {
            v103 = 0;
          }
          else
          {
            v103 = v38[12];
          }
          if ( (unsigned __int64)(v38 + 14) <= v36 )
          {
            v42 = *(_BYTE *)v32;
          }
          LOBYTE(v36) = 1;
        }
        v41 = v103;
      }
      if ( (_BYTE)v36 )
      {
        LOBYTE(v6) = v41;
        v51 = v42;
      }
      else
      {
LABEL_139:
        v40 = 0;
        v51 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v32, v36, &Guid, a2, a2->IoStatus.Status, v48, v37, v40, v6, v51, a2);
    }
  }
LABEL_144:
  IofCompleteRequest(a2, 0);
  return 3221225659LL;
}
