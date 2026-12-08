/*
 * XREFs of NvmeNamespaceTelemetryIdIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorEtwNvmeNamespaceEvent
 */

__int64 __fastcall NvmeNamespaceTelemetryIdIoctl(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v3; // r9
  int v6; // edi
  bool v7; // zf
  unsigned __int64 Status; // rcx
  _IO_STACK_LOCATION *v9; // rdx
  int *v10; // rax
  GUID *v11; // r8
  GUID *p_Guid; // r8
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 ProviderId; // rdx
  char v15; // r15
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // r11
  char v19; // r13
  char v20; // r12
  char *v21; // rbx
  unsigned int v22; // eax
  unsigned int v23; // r8d
  unsigned int *v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // r14
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  GUID *v32; // r8
  int *Information; // rax
  char v34; // r15
  _BYTE *v35; // r9
  unsigned __int8 v36; // r10
  char v37; // r11
  char v38; // r13
  char v39; // r12
  char *v40; // rbx
  unsigned int v41; // eax
  unsigned int v42; // r8d
  unsigned int *v43; // rax
  __int64 v44; // rax
  unsigned __int64 v45; // r14
  char v46; // cl
  char v47; // r8
  _BYTE *v48; // rax
  unsigned int v49; // eax
  char v50; // al
  _IRP *MasterIrp; // rax
  const GUID *v53; // rbx
  ULONG v54; // edi
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rcx
  wchar_t *Buffer; // r15
  wchar_t *v61; // rax
  unsigned __int64 v62; // rcx
  _IO_STACK_LOCATION *v63; // rdx
  ULONG *v64; // rax
  const EVENT_DESCRIPTOR *v65; // rdx
  unsigned __int64 v66; // rdx
  char v67; // r15
  _BYTE *v68; // r9
  unsigned __int8 v69; // r10
  char v70; // r11
  char v71; // r13
  char v72; // r12
  char *v73; // rbx
  unsigned int v74; // eax
  unsigned int v75; // r8d
  unsigned int *v76; // rax
  __int64 v77; // rax
  unsigned __int64 v78; // r14
  char v79; // cl
  char v80; // r8
  _BYTE *v81; // rax
  unsigned int v82; // eax
  char v83; // al
  int v84; // edi
  unsigned __int64 v85; // rcx
  _IO_STACK_LOCATION *v86; // rdx
  int *v87; // rax
  const EVENT_DESCRIPTOR *v88; // rdx
  unsigned __int64 v89; // rdx
  char v90; // r15
  _BYTE *v91; // r9
  unsigned __int8 v92; // r10
  char v93; // r11
  char v94; // r13
  char v95; // r12
  char *v96; // rbx
  unsigned int v97; // eax
  unsigned int v98; // r8d
  unsigned int *v99; // rax
  __int64 v100; // rax
  unsigned __int64 v101; // r14
  char v102; // cl
  char v103; // r8
  _BYTE *v104; // rax
  unsigned int v105; // eax
  char v106; // al
  int v107; // [rsp+20h] [rbp-100h]
  ULONG v108[2]; // [rsp+20h] [rbp-100h]
  int v109; // [rsp+20h] [rbp-100h]
  char v110; // [rsp+28h] [rbp-F8h]
  __int64 v111; // [rsp+28h] [rbp-F8h]
  char v112; // [rsp+30h] [rbp-F0h]
  __int64 v113; // [rsp+30h] [rbp-F0h]
  char v114; // [rsp+38h] [rbp-E8h]
  __int64 v115; // [rsp+38h] [rbp-E8h]
  char v116; // [rsp+40h] [rbp-E0h]
  __int64 v117; // [rsp+40h] [rbp-E0h]
  char v118; // [rsp+48h] [rbp-D8h]
  __int64 v119; // [rsp+48h] [rbp-D8h]
  PIRP v120; // [rsp+50h] [rbp-D0h]
  char v121; // [rsp+A0h] [rbp-80h]
  char v122; // [rsp+A0h] [rbp-80h]
  char v123; // [rsp+A0h] [rbp-80h]
  char v124; // [rsp+A0h] [rbp-80h]
  unsigned int v125; // [rsp+A4h] [rbp-7Ch] BYREF
  unsigned int v126; // [rsp+A8h] [rbp-78h] BYREF
  unsigned int v127; // [rsp+ACh] [rbp-74h] BYREF
  __int64 v128; // [rsp+B0h] [rbp-70h] BYREF
  UNICODE_STRING GuidString; // [rsp+B8h] [rbp-68h] BYREF
  GUID v130; // [rsp+C8h] [rbp-58h] BYREF
  GUID Guid; // [rsp+D8h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v132; // [rsp+F0h] [rbp-30h] BYREF
  __int64 *v133; // [rsp+110h] [rbp-10h]
  __int64 v134; // [rsp+118h] [rbp-8h]
  __int64 v135; // [rsp+120h] [rbp+0h]
  __int64 v136; // [rsp+128h] [rbp+8h]
  const GUID *v137; // [rsp+130h] [rbp+10h]
  __int64 v138; // [rsp+138h] [rbp+18h]
  unsigned int *v139; // [rsp+140h] [rbp+20h]
  __int64 v140; // [rsp+148h] [rbp+28h]
  unsigned int *v141; // [rsp+150h] [rbp+30h]
  __int64 v142; // [rsp+158h] [rbp+38h]
  unsigned int *v143; // [rsp+160h] [rbp+40h]
  __int64 v144; // [rsp+168h] [rbp+48h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = *(_QWORD *)(a1 + 16);
  GuidString = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x28 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length < 0x28 )
    {
      v6 = 0;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      v7 = StorEtwLoggingEnabled == 0;
      a2->IoStatus.Information = 0LL;
      v126 = -1073741789;
      a2->IoStatus.Status = -1073741789;
      if ( v7 )
      {
        goto LABEL_134;
      }
      v130 = 0LL;
      IoGetActivityIdIrp(a2, &v130);
      v9 = a2->Tail.Overlay.CurrentStackLocation;
      if ( v9->MajorFunction != 14 )
      {
        if ( v9->MajorFunction == 15 )
        {
          if ( byte_140176511 >= 0 )
          {
            goto LABEL_134;
          }
          ProviderId = v9->Parameters.WMI.ProviderId;
          v34 = 0;
          v35 = 0LL;
          v36 = 0;
          v37 = 0;
          v38 = 0;
          v39 = 0;
          if ( *(_BYTE *)(ProviderId + 2) != 40 )
          {
            v46 = *(_BYTE *)(ProviderId + 72);
            v35 = *(_BYTE **)(ProviderId + 32);
            v36 = *(_BYTE *)(ProviderId + 11);
            v34 = *(_BYTE *)(ProviderId + 4);
            if ( *(_BYTE *)(ProviderId + 2) )
            {
              goto LABEL_134;
            }
            goto LABEL_111;
          }
          v40 = 0LL;
          v122 = 0;
          if ( *(_DWORD *)(ProviderId + 20) )
          {
            goto LABEL_134;
          }
          v41 = *(_DWORD *)(ProviderId + 56);
          Status = 0LL;
          v127 = 0;
          v125 = v41;
          if ( !v41 )
          {
            goto LABEL_108;
          }
          v42 = v125;
          v43 = (unsigned int *)(ProviderId + 120);
          v128 = ProviderId + 120;
          while ( 1 )
          {
            v44 = *v43;
            if ( (unsigned int)v44 >= 0x80 )
            {
              v45 = *(unsigned int *)(ProviderId + 16);
              if ( (unsigned int)v44 < (unsigned int)v45 )
              {
                if ( *(_DWORD *)(v44 + ProviderId) == 64 )
                {
                  Status = v44 + 40;
                  if ( v44 + 40 <= v45 )
                  {
                    if ( *(_BYTE *)(v44 + ProviderId + 10) )
                    {
                      v40 = (char *)(v44 + ProviderId + 24);
                    }
                    v35 = *(_BYTE **)(v44 + ProviderId + 16);
LABEL_107:
                    v36 = *(_BYTE *)(v44 + ProviderId + 9);
                    v34 = *(_BYTE *)(v44 + ProviderId + 8);
LABEL_108:
                    if ( !v40 )
                    {
                      goto LABEL_134;
                    }
                    v46 = *v40;
LABEL_111:
                    LOBYTE(Status) = v46 - 8;
                    if ( (Status & 0x5D) != 0 )
                    {
                      goto LABEL_134;
                    }
                    v47 = *(_BYTE *)(ProviderId + 3);
                    if ( v47 == 1 || !v35 || !v36 )
                    {
                      goto LABEL_128;
                    }
                    LOBYTE(ProviderId) = 0;
                    Status = (unsigned __int64)&v35[v36];
                    v48 = v35 + 8;
                    if ( (unsigned __int8)((*v35 & 0x7F) - 114) <= 1u )
                    {
                      if ( (unsigned __int64)v48 <= Status )
                      {
                        v38 = v35[2];
                        v37 = v35[1] & 0xF;
                        v39 = v35[3];
                        goto LABEL_125;
                      }
                    }
                    else if ( (unsigned __int64)v48 <= Status )
                    {
                      v37 = v35[2] & 0xF;
                      v49 = v36;
                      if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
                      {
                        v49 = (unsigned __int8)v35[7] + 8;
                      }
                      Status = (unsigned __int64)(v35 + 13);
                      ProviderId = (unsigned __int64)&v35[v49];
                      if ( (unsigned __int64)(v35 + 13) <= ProviderId )
                      {
                        v38 = v35[12];
                      }
                      if ( (unsigned __int64)(v35 + 14) <= ProviderId )
                      {
                        v39 = *(_BYTE *)Status;
                      }
LABEL_125:
                      LOBYTE(ProviderId) = 1;
                    }
                    if ( (_BYTE)ProviderId )
                    {
                      LOBYTE(v6) = v38;
                      v50 = v39;
                    }
                    else
                    {
LABEL_128:
                      v37 = 0;
                      v50 = 0;
                    }
                    v120 = a2;
                    v118 = v50;
                    v116 = v6;
                    v114 = v37;
                    v112 = v34;
                    v110 = v47;
                    v32 = &v130;
LABEL_65:
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      Status,
                      ProviderId,
                      v32,
                      a2,
                      a2->IoStatus.Status,
                      v110,
                      v112,
                      v114,
                      v116,
                      v118,
                      v120);
                    goto LABEL_134;
                  }
                }
                else
                {
                  Status = (unsigned int)(*(_DWORD *)(v44 + ProviderId) - 65);
                  if ( *(_DWORD *)(v44 + ProviderId) == 65 )
                  {
                    Status = v44 + 56;
                    if ( v44 + 56 <= v45 )
                    {
                      v122 = 1;
                      if ( *(_BYTE *)(v44 + ProviderId + 10) )
                      {
                        v40 = (char *)(v44 + ProviderId + 24);
                      }
                      v34 = *(_BYTE *)(v44 + ProviderId + 8);
                      v35 = *(_BYTE **)(v44 + ProviderId + 16);
                      v36 = *(_BYTE *)(v44 + ProviderId + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v44 + ProviderId) == 66 )
                  {
                    Status = v44 + 40;
                    if ( v44 + 40 <= v45 )
                    {
                      if ( *(_DWORD *)(v44 + ProviderId + 12) )
                      {
                        v40 = (char *)(v44 + ProviderId + 32);
                      }
                      v35 = *(_BYTE **)(v44 + ProviderId + 24);
                      goto LABEL_107;
                    }
                  }
                }
                if ( v122 )
                {
                  goto LABEL_108;
                }
                LODWORD(Status) = v127;
                v42 = v125;
              }
            }
            Status = (unsigned int)(Status + 1);
            v43 = (unsigned int *)(v128 + 4);
            v127 = Status;
            v128 += 4LL;
            if ( (unsigned int)Status >= v42 )
            {
              goto LABEL_108;
            }
          }
        }
        if ( v9->MajorFunction != 27 )
        {
          goto LABEL_134;
        }
        if ( v9->MinorFunction == 7 && !v9->Parameters.Read.Length )
        {
          if ( (byte_140176512 & 0x40) == 0 )
          {
            goto LABEL_134;
          }
          Information = (int *)a2->IoStatus.Information;
          if ( Information )
          {
            v6 = *Information;
          }
          v11 = &v130;
LABEL_12:
          McTemplateK0pqd_EtwWriteTransfer(Status, (__int64)v9, v11, a2, v6, a2->IoStatus.Status);
          goto LABEL_134;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_134;
        }
        p_Guid = &v130;
        goto LABEL_15;
      }
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_134;
      }
      Status = (unsigned int)a2->IoStatus.Status;
      p_Guid = &v130;
      v107 = a2->IoStatus.Status;
LABEL_132:
      v13 = &EventNonReadWriteRequestComplete;
      goto LABEL_133;
    }
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_QWORD *)&MasterIrp->Type == 0x2800000028LL )
    {
      v53 = (const GUID *)(a1 + 160);
      v54 = 0;
      *(_OWORD *)(a1 + 160) = *(_OWORD *)&MasterIrp->MdlAddress;
      *(_OWORD *)&MasterIrp->AssociatedIrp.MasterIrp = *(_OWORD *)(*(_QWORD *)(v3 + 128) + 1032LL);
      a2->IoStatus.Information = 40LL;
      if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn((__int64)&MasterIrp->AssociatedIrp, 0x400000000000LL) )
      {
        v128 = 0x1000000LL;
        v133 = &v128;
        v126 = *(_DWORD *)(a1 + 56);
        v139 = &v126;
        v58 = *(_QWORD *)(v57 + 128);
        v134 = 8LL;
        v135 = v55;
        v136 = 16LL;
        v137 = v53;
        v138 = 16LL;
        v140 = 4LL;
        v59 = *(unsigned int *)(v58 + 56);
        v141 = &v125;
        v127 = *(unsigned __int16 *)(v57 + 4);
        v143 = &v127;
        v125 = v59;
        v142 = 4LL;
        v144 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v59, (unsigned __int8 *)dword_1401676F4, v56, v57, 8u, &v132);
      }
      RtlStringFromGUID(v53, &GuidString);
      Buffer = (wchar_t *)&word_140155038;
      if ( FeatureFixFUAForReadIoPerf )
      {
        if ( GuidString.Buffer )
        {
          Buffer = GuidString.Buffer;
        }
        StorEtwNvmeNamespaceEvent(
          a1,
          1,
          4,
          (__int64)L"NVMe namespace identification",
          Buffer,
          *(_DWORD *)(a1 + 68),
          L"Optimal IO boundary",
          *(_DWORD *)(a1 + 428),
          L"Optimal write size",
          *(_DWORD *)(a1 + 72),
          L"Optimal write granularity",
          *(_DWORD *)(a1 + 76),
          L"Optimal write alignment",
          *(_DWORD *)(a1 + 80),
          L"Deallocate granularity in blocks",
          *(_DWORD *)(a1 + 84),
          L"Deallocate alignment in blocks",
          *(_DWORD *)(a1 + 88),
          L"Logical block size",
          *(_DWORD *)(a1 + 64));
      }
      else
      {
        v61 = (wchar_t *)&word_140155038;
        if ( GuidString.Buffer )
        {
          v61 = GuidString.Buffer;
        }
        StorEtwNvmeNamespaceEvent(
          a1,
          1,
          4,
          (__int64)L"NVMe namespace identification",
          v61,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0,
          (void *)&word_140155038,
          0);
      }
      RtlFreeUnicodeString(&GuidString);
      v7 = StorEtwLoggingEnabled == 0;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      a2->IoStatus.Status = 0;
      if ( v7 )
      {
        goto LABEL_210;
      }
      v130 = 0LL;
      IoGetActivityIdIrp(a2, &v130);
      v63 = a2->Tail.Overlay.CurrentStackLocation;
      if ( v63->MajorFunction == 14 )
      {
        if ( (byte_140176512 & 8) == 0 )
        {
          goto LABEL_210;
        }
        v65 = &EventNonReadWriteRequestComplete;
        goto LABEL_209;
      }
      if ( v63->MajorFunction != 15 )
      {
        if ( v63->MajorFunction != 27 )
        {
          goto LABEL_210;
        }
        if ( v63->MinorFunction == 7 && !v63->Parameters.Read.Length )
        {
          if ( (byte_140176512 & 0x40) != 0 )
          {
            v64 = (ULONG *)a2->IoStatus.Information;
            if ( v64 )
            {
              v54 = *v64;
            }
            LODWORD(v111) = a2->IoStatus.Status;
            v108[0] = v54;
            McTemplateK0pqd_EtwWriteTransfer(v62, (__int64)v63, &v130, a2, *(_QWORD *)v108, v111);
          }
          goto LABEL_210;
        }
        if ( (byte_140176512 & 0x20) == 0 )
        {
          goto LABEL_210;
        }
        v65 = &EventPnpRequestComplete;
LABEL_209:
        v108[0] = a2->IoStatus.Status;
        McTemplateK0pd_EtwWriteTransfer(v62, v65, &v130, a2, *(_QWORD *)v108);
        goto LABEL_210;
      }
      if ( byte_140176511 >= 0 )
      {
        goto LABEL_210;
      }
      v66 = v63->Parameters.WMI.ProviderId;
      v67 = 0;
      v68 = 0LL;
      v69 = 0;
      v70 = 0;
      v71 = 0;
      v72 = 0;
      if ( *(_BYTE *)(v66 + 2) == 40 )
      {
        v73 = 0LL;
        v123 = 0;
        if ( *(_DWORD *)(v66 + 20) )
        {
          goto LABEL_210;
        }
        v74 = *(_DWORD *)(v66 + 56);
        v62 = 0LL;
        v125 = 0;
        v126 = v74;
        if ( !v74 )
        {
          goto LABEL_185;
        }
        v75 = v126;
        v76 = (unsigned int *)(v66 + 120);
        v128 = v66 + 120;
        while ( 1 )
        {
          v77 = *v76;
          if ( (unsigned int)v77 >= 0x80 )
          {
            v78 = *(unsigned int *)(v66 + 16);
            if ( (unsigned int)v77 < (unsigned int)v78 )
            {
              if ( *(_DWORD *)(v77 + v66) == 64 )
              {
                v62 = v77 + 40;
                if ( v77 + 40 <= v78 )
                {
                  if ( *(_BYTE *)(v77 + v66 + 10) )
                  {
                    v73 = (char *)(v77 + v66 + 24);
                  }
                  v68 = *(_BYTE **)(v77 + v66 + 16);
LABEL_184:
                  v69 = *(_BYTE *)(v77 + v66 + 9);
                  v67 = *(_BYTE *)(v77 + v66 + 8);
LABEL_185:
                  if ( v73 )
                  {
                    v79 = *v73;
                    goto LABEL_188;
                  }
                  goto LABEL_210;
                }
              }
              else
              {
                v62 = (unsigned int)(*(_DWORD *)(v77 + v66) - 65);
                if ( *(_DWORD *)(v77 + v66) == 65 )
                {
                  v62 = v77 + 56;
                  if ( v77 + 56 <= v78 )
                  {
                    v123 = 1;
                    if ( *(_BYTE *)(v77 + v66 + 10) )
                    {
                      v73 = (char *)(v77 + v66 + 24);
                    }
                    v67 = *(_BYTE *)(v77 + v66 + 8);
                    v68 = *(_BYTE **)(v77 + v66 + 16);
                    v69 = *(_BYTE *)(v77 + v66 + 9);
                  }
                }
                else if ( *(_DWORD *)(v77 + v66) == 66 )
                {
                  v62 = v77 + 40;
                  if ( v77 + 40 <= v78 )
                  {
                    if ( *(_DWORD *)(v77 + v66 + 12) )
                    {
                      v73 = (char *)(v77 + v66 + 32);
                    }
                    v68 = *(_BYTE **)(v77 + v66 + 24);
                    goto LABEL_184;
                  }
                }
              }
              if ( v123 )
              {
                goto LABEL_185;
              }
              LODWORD(v62) = v125;
              v75 = v126;
            }
          }
          v62 = (unsigned int)(v62 + 1);
          v76 = (unsigned int *)(v128 + 4);
          v125 = v62;
          v128 += 4LL;
          if ( (unsigned int)v62 >= v75 )
          {
            goto LABEL_185;
          }
        }
      }
      v79 = *(_BYTE *)(v66 + 72);
      v68 = *(_BYTE **)(v66 + 32);
      v69 = *(_BYTE *)(v66 + 11);
      v67 = *(_BYTE *)(v66 + 4);
      if ( *(_BYTE *)(v66 + 2) )
      {
        goto LABEL_210;
      }
LABEL_188:
      LOBYTE(v62) = v79 - 8;
      if ( (v62 & 0x5D) != 0 )
      {
LABEL_210:
        IofCompleteRequest(a2, 0);
        return 0LL;
      }
      v80 = *(_BYTE *)(v66 + 3);
      if ( v80 == 1 || !v68 || !v69 )
      {
        goto LABEL_205;
      }
      LOBYTE(v66) = 0;
      v62 = (unsigned __int64)&v68[v69];
      v81 = v68 + 8;
      if ( (unsigned __int8)((*v68 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v81 > v62 )
        {
          goto LABEL_203;
        }
        v71 = v68[2];
        v70 = v68[1] & 0xF;
        v72 = v68[3];
      }
      else
      {
        if ( (unsigned __int64)v81 > v62 )
        {
          goto LABEL_203;
        }
        v70 = v68[2] & 0xF;
        v82 = v69;
        if ( (unsigned int)(unsigned __int8)v68[7] + 8 <= v69 )
        {
          v82 = (unsigned __int8)v68[7] + 8;
        }
        v62 = (unsigned __int64)(v68 + 13);
        v66 = (unsigned __int64)&v68[v82];
        if ( (unsigned __int64)(v68 + 13) <= v66 )
        {
          v71 = v68[12];
        }
        if ( (unsigned __int64)(v68 + 14) <= v66 )
        {
          v72 = *(_BYTE *)v62;
        }
      }
      LOBYTE(v66) = 1;
LABEL_203:
      if ( (_BYTE)v66 )
      {
        LOBYTE(v54) = v71;
        v83 = v72;
LABEL_206:
        LOBYTE(v119) = v83;
        LOBYTE(v117) = v54;
        LOBYTE(v115) = v70;
        LOBYTE(v113) = v67;
        LOBYTE(v111) = v80;
        v108[0] = a2->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v62, v66, &v130, a2, *(_QWORD *)v108, v111, v113, v115, v117, v119, a2);
        goto LABEL_210;
      }
LABEL_205:
      v70 = 0;
      v83 = 0;
      goto LABEL_206;
    }
    v84 = 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    v7 = StorEtwLoggingEnabled == 0;
    a2->IoStatus.Information = 0LL;
    a2->IoStatus.Status = -1073741811;
    if ( v7 )
    {
      goto LABEL_275;
    }
    v130 = 0LL;
    IoGetActivityIdIrp(a2, &v130);
    v86 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v86->MajorFunction == 14 )
    {
      if ( (byte_140176512 & 8) == 0 )
      {
        goto LABEL_275;
      }
      v85 = (unsigned int)a2->IoStatus.Status;
      v88 = &EventNonReadWriteRequestComplete;
      v109 = a2->IoStatus.Status;
      goto LABEL_274;
    }
    if ( v86->MajorFunction != 15 )
    {
      if ( v86->MajorFunction != 27 )
      {
        goto LABEL_275;
      }
      if ( v86->MinorFunction == 7 && !v86->Parameters.Read.Length )
      {
        if ( (byte_140176512 & 0x40) != 0 )
        {
          v87 = (int *)a2->IoStatus.Information;
          if ( v87 )
          {
            v84 = *v87;
          }
          McTemplateK0pqd_EtwWriteTransfer(v85, (__int64)v86, &v130, a2, v84, a2->IoStatus.Status);
        }
        goto LABEL_275;
      }
      if ( (byte_140176512 & 0x20) == 0 )
      {
        goto LABEL_275;
      }
      v88 = &EventPnpRequestComplete;
      v109 = a2->IoStatus.Status;
LABEL_274:
      McTemplateK0pd_EtwWriteTransfer(v85, v88, &v130, a2, v109);
      goto LABEL_275;
    }
    if ( byte_140176511 >= 0 )
    {
      goto LABEL_275;
    }
    v89 = v86->Parameters.WMI.ProviderId;
    v90 = 0;
    v91 = 0LL;
    v92 = 0;
    v93 = 0;
    v94 = 0;
    v95 = 0;
    if ( *(_BYTE *)(v89 + 2) == 40 )
    {
      v96 = 0LL;
      v124 = 0;
      if ( *(_DWORD *)(v89 + 20) )
      {
        goto LABEL_275;
      }
      v97 = *(_DWORD *)(v89 + 56);
      v85 = 0LL;
      v125 = 0;
      v126 = v97;
      if ( !v97 )
      {
        goto LABEL_250;
      }
      v98 = v126;
      v99 = (unsigned int *)(v89 + 120);
      v128 = v89 + 120;
      while ( 1 )
      {
        v100 = *v99;
        if ( (unsigned int)v100 >= 0x80 )
        {
          v101 = *(unsigned int *)(v89 + 16);
          if ( (unsigned int)v100 < (unsigned int)v101 )
          {
            if ( *(_DWORD *)(v100 + v89) == 64 )
            {
              v85 = v100 + 40;
              if ( v100 + 40 <= v101 )
              {
                if ( *(_BYTE *)(v100 + v89 + 10) )
                {
                  v96 = (char *)(v100 + v89 + 24);
                }
                v91 = *(_BYTE **)(v100 + v89 + 16);
LABEL_249:
                v92 = *(_BYTE *)(v100 + v89 + 9);
                v90 = *(_BYTE *)(v100 + v89 + 8);
LABEL_250:
                if ( v96 )
                {
                  v102 = *v96;
                  goto LABEL_253;
                }
                goto LABEL_275;
              }
            }
            else
            {
              v85 = (unsigned int)(*(_DWORD *)(v100 + v89) - 65);
              if ( *(_DWORD *)(v100 + v89) == 65 )
              {
                v85 = v100 + 56;
                if ( v100 + 56 <= v101 )
                {
                  v124 = 1;
                  if ( *(_BYTE *)(v100 + v89 + 10) )
                  {
                    v96 = (char *)(v100 + v89 + 24);
                  }
                  v90 = *(_BYTE *)(v100 + v89 + 8);
                  v91 = *(_BYTE **)(v100 + v89 + 16);
                  v92 = *(_BYTE *)(v100 + v89 + 9);
                }
              }
              else if ( *(_DWORD *)(v100 + v89) == 66 )
              {
                v85 = v100 + 40;
                if ( v100 + 40 <= v101 )
                {
                  if ( *(_DWORD *)(v100 + v89 + 12) )
                  {
                    v96 = (char *)(v100 + v89 + 32);
                  }
                  v91 = *(_BYTE **)(v100 + v89 + 24);
                  goto LABEL_249;
                }
              }
            }
            if ( v124 )
            {
              goto LABEL_250;
            }
            LODWORD(v85) = v125;
            v98 = v126;
          }
        }
        v85 = (unsigned int)(v85 + 1);
        v99 = (unsigned int *)(v128 + 4);
        v125 = v85;
        v128 += 4LL;
        if ( (unsigned int)v85 >= v98 )
        {
          goto LABEL_250;
        }
      }
    }
    v102 = *(_BYTE *)(v89 + 72);
    v91 = *(_BYTE **)(v89 + 32);
    v92 = *(_BYTE *)(v89 + 11);
    v90 = *(_BYTE *)(v89 + 4);
    if ( *(_BYTE *)(v89 + 2) )
    {
      goto LABEL_275;
    }
LABEL_253:
    LOBYTE(v85) = v102 - 8;
    if ( (v85 & 0x5D) != 0 )
    {
LABEL_275:
      IofCompleteRequest(a2, 0);
      return 3221225485LL;
    }
    v103 = *(_BYTE *)(v89 + 3);
    if ( v103 == 1 || !v91 || !v92 )
    {
      goto LABEL_270;
    }
    LOBYTE(v89) = 0;
    v85 = (unsigned __int64)&v91[v92];
    v104 = v91 + 8;
    if ( (unsigned __int8)((*v91 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v104 > v85 )
      {
        goto LABEL_268;
      }
      v94 = v91[2];
      v93 = v91[1] & 0xF;
      v95 = v91[3];
    }
    else
    {
      if ( (unsigned __int64)v104 > v85 )
      {
        goto LABEL_268;
      }
      v93 = v91[2] & 0xF;
      v105 = v92;
      if ( (unsigned int)(unsigned __int8)v91[7] + 8 <= v92 )
      {
        v105 = (unsigned __int8)v91[7] + 8;
      }
      v85 = (unsigned __int64)(v91 + 13);
      v89 = (unsigned __int64)&v91[v105];
      if ( (unsigned __int64)(v91 + 13) <= v89 )
      {
        v94 = v91[12];
      }
      if ( (unsigned __int64)(v91 + 14) <= v89 )
      {
        v95 = *(_BYTE *)v85;
      }
    }
    LOBYTE(v89) = 1;
LABEL_268:
    if ( (_BYTE)v89 )
    {
      LOBYTE(v84) = v94;
      v106 = v95;
LABEL_271:
      McTemplateK0pduuuuup_EtwWriteTransfer(v85, v89, &v130, a2, a2->IoStatus.Status, v103, v90, v93, v84, v106, a2);
      goto LABEL_275;
    }
LABEL_270:
    v93 = 0;
    v106 = 0;
    goto LABEL_271;
  }
  v6 = 0;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  v7 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  v126 = -1073741820;
  a2->IoStatus.Status = -1073741820;
  if ( v7 )
  {
    goto LABEL_134;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v9 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v9->MajorFunction == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_134;
    }
    p_Guid = &Guid;
    v107 = a2->IoStatus.Status;
    goto LABEL_132;
  }
  if ( v9->MajorFunction != 15 )
  {
    if ( v9->MajorFunction != 27 )
    {
      goto LABEL_134;
    }
    if ( v9->MinorFunction == 7 && !v9->Parameters.Read.Length )
    {
      if ( (byte_140176512 & 0x40) == 0 )
      {
        goto LABEL_134;
      }
      v10 = (int *)a2->IoStatus.Information;
      if ( v10 )
      {
        v6 = *v10;
      }
      v11 = &Guid;
      goto LABEL_12;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_134;
    }
    p_Guid = &Guid;
LABEL_15:
    v13 = &EventPnpRequestComplete;
    v107 = a2->IoStatus.Status;
LABEL_133:
    McTemplateK0pd_EtwWriteTransfer(Status, v13, p_Guid, a2, v107);
    goto LABEL_134;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_134;
  }
  ProviderId = v9->Parameters.WMI.ProviderId;
  v15 = 0;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(ProviderId + 2) == 40 )
  {
    v21 = 0LL;
    v121 = 0;
    if ( *(_DWORD *)(ProviderId + 20) )
    {
      goto LABEL_134;
    }
    v22 = *(_DWORD *)(ProviderId + 56);
    Status = 0LL;
    v125 = 0;
    v127 = v22;
    if ( !v22 )
    {
      goto LABEL_43;
    }
    v23 = v127;
    v24 = (unsigned int *)(ProviderId + 120);
    v128 = ProviderId + 120;
    while ( 1 )
    {
      v25 = *v24;
      if ( (unsigned int)v25 >= 0x80 )
      {
        v26 = *(unsigned int *)(ProviderId + 16);
        if ( (unsigned int)v25 < (unsigned int)v26 )
        {
          if ( *(_DWORD *)(v25 + ProviderId) == 64 )
          {
            Status = v25 + 40;
            if ( v25 + 40 <= v26 )
            {
              if ( *(_BYTE *)(v25 + ProviderId + 10) )
              {
                v21 = (char *)(v25 + ProviderId + 24);
              }
              v16 = *(_BYTE **)(v25 + ProviderId + 16);
LABEL_42:
              v17 = *(_BYTE *)(v25 + ProviderId + 9);
              v15 = *(_BYTE *)(v25 + ProviderId + 8);
LABEL_43:
              if ( v21 )
              {
                v27 = *v21;
                goto LABEL_46;
              }
              goto LABEL_134;
            }
          }
          else
          {
            Status = (unsigned int)(*(_DWORD *)(v25 + ProviderId) - 65);
            if ( *(_DWORD *)(v25 + ProviderId) == 65 )
            {
              Status = v25 + 56;
              if ( v25 + 56 <= v26 )
              {
                v121 = 1;
                if ( *(_BYTE *)(v25 + ProviderId + 10) )
                {
                  v21 = (char *)(v25 + ProviderId + 24);
                }
                v15 = *(_BYTE *)(v25 + ProviderId + 8);
                v16 = *(_BYTE **)(v25 + ProviderId + 16);
                v17 = *(_BYTE *)(v25 + ProviderId + 9);
              }
            }
            else if ( *(_DWORD *)(v25 + ProviderId) == 66 )
            {
              Status = v25 + 40;
              if ( v25 + 40 <= v26 )
              {
                if ( *(_DWORD *)(v25 + ProviderId + 12) )
                {
                  v21 = (char *)(v25 + ProviderId + 32);
                }
                v16 = *(_BYTE **)(v25 + ProviderId + 24);
                goto LABEL_42;
              }
            }
          }
          if ( v121 )
          {
            goto LABEL_43;
          }
          LODWORD(Status) = v125;
          v23 = v127;
        }
      }
      Status = (unsigned int)(Status + 1);
      v24 = (unsigned int *)(v128 + 4);
      v125 = Status;
      v128 += 4LL;
      if ( (unsigned int)Status >= v23 )
      {
        goto LABEL_43;
      }
    }
  }
  v27 = *(_BYTE *)(ProviderId + 72);
  v16 = *(_BYTE **)(ProviderId + 32);
  v17 = *(_BYTE *)(ProviderId + 11);
  v15 = *(_BYTE *)(ProviderId + 4);
  if ( *(_BYTE *)(ProviderId + 2) )
  {
    goto LABEL_134;
  }
LABEL_46:
  LOBYTE(Status) = v27 - 8;
  if ( (Status & 0x5D) == 0 )
  {
    v28 = *(_BYTE *)(ProviderId + 3);
    if ( v28 == 1 || !v16 || !v17 )
    {
      goto LABEL_63;
    }
    LOBYTE(ProviderId) = 0;
    Status = (unsigned __int64)&v16[v17];
    v29 = v16 + 8;
    if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v29 > Status )
      {
        goto LABEL_61;
      }
      v19 = v16[2];
      v18 = v16[1] & 0xF;
      v20 = v16[3];
    }
    else
    {
      if ( (unsigned __int64)v29 > Status )
      {
        goto LABEL_61;
      }
      v18 = v16[2] & 0xF;
      v30 = v17;
      if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
      {
        v30 = (unsigned __int8)v16[7] + 8;
      }
      Status = (unsigned __int64)(v16 + 13);
      ProviderId = (unsigned __int64)&v16[v30];
      if ( (unsigned __int64)(v16 + 13) <= ProviderId )
      {
        v19 = v16[12];
      }
      if ( (unsigned __int64)(v16 + 14) <= ProviderId )
      {
        v20 = *(_BYTE *)Status;
      }
    }
    LOBYTE(ProviderId) = 1;
LABEL_61:
    if ( (_BYTE)ProviderId )
    {
      LOBYTE(v6) = v19;
      v31 = v20;
LABEL_64:
      v120 = a2;
      v118 = v31;
      v116 = v6;
      v114 = v18;
      v112 = v15;
      v110 = v28;
      v32 = &Guid;
      goto LABEL_65;
    }
LABEL_63:
    v18 = 0;
    v31 = 0;
    goto LABEL_64;
  }
LABEL_134:
  IofCompleteRequest(a2, 0);
  return v126;
}
