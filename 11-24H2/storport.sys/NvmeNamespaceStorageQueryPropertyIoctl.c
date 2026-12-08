/*
 * XREFs of NvmeNamespaceStorageQueryPropertyIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeCommonGetStorageProtocolSpecificProperty
 *     NvmeNamespaceGetStorageStackPropertyIoctl
 *     NvmeNamespaceStorageQueryAccessAlignmentPropertyIoctl
 *     NvmeNamespaceStorageQueryAdapterPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceIdPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceIoCapabilityPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceLedStatePropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceNumaPropertyIoctl
 *     NvmeNamespaceStorageQueryDevicePowerPropertyIoctl
 *     NvmeNamespaceStorageQueryDevicePropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceSeekPenaltyPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceTrimPropertyIoctl
 *     NvmeNamespaceStorageQueryDeviceWriteCachePropertyIoctl
 */

__int64 __fastcall NvmeNamespaceStorageQueryPropertyIoctl(__int64 a1, PIRP a2, _BYTE *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // ebx
  _IRP *MasterIrp; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  bool v10; // zf
  unsigned __int64 v11; // rcx
  _IO_STACK_LOCATION *v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r15
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // r11
  char v20; // si
  char v21; // r12
  char *v22; // rsi
  unsigned int *v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  unsigned int v31; // r14d
  int v32; // r8d
  int v33; // r8d
  int v34; // r8d
  int v35; // r8d
  int v36; // r8d
  int v37; // r8d
  int v39; // r8d
  int v40; // r8d
  int v41; // r8d
  int v42; // r8d
  int v43; // r8d
  int v44; // r8d
  unsigned __int64 v45; // rcx
  _IO_STACK_LOCATION *v46; // rdx
  int *v47; // rax
  const EVENT_DESCRIPTOR *v48; // rdx
  unsigned __int64 v49; // rdx
  char v50; // r15
  _BYTE *v51; // r9
  unsigned __int8 v52; // r10
  char v53; // r11
  char v54; // si
  char v55; // r12
  char *v56; // rsi
  unsigned int *v57; // r13
  __int64 v58; // rax
  unsigned __int64 v59; // r14
  char v60; // cl
  char v61; // r8
  _BYTE *v62; // rax
  unsigned int v63; // eax
  char v64; // al
  unsigned __int64 v65; // rcx
  _IO_STACK_LOCATION *v66; // rdx
  int *v67; // rax
  GUID *v68; // r8
  const EVENT_DESCRIPTOR *v69; // rdx
  unsigned __int64 v70; // rdx
  char v71; // r15
  _BYTE *v72; // r9
  unsigned __int8 v73; // r10
  char v74; // r11
  char v75; // si
  char v76; // r12
  char *v77; // rsi
  unsigned int *v78; // r13
  __int64 v79; // rax
  unsigned __int64 v80; // r14
  char v81; // cl
  char v82; // r8
  _BYTE *v83; // rax
  unsigned int v84; // eax
  char v85; // al
  GUID *v86; // r8
  int *v87; // rax
  const EVENT_DESCRIPTOR *v88; // rdx
  char v89; // r15
  _BYTE *v90; // r9
  unsigned __int8 v91; // r10
  char v92; // r11
  char v93; // si
  char v94; // r12
  char *v95; // rsi
  unsigned int *v96; // r13
  __int64 v97; // rax
  unsigned __int64 v98; // r14
  char v99; // cl
  char v100; // r8
  _BYTE *v101; // rax
  unsigned int v102; // eax
  char v103; // al
  int *v104; // rax
  const EVENT_DESCRIPTOR *v105; // rdx
  char v106; // r15
  _BYTE *v107; // r9
  unsigned __int8 v108; // r10
  char v109; // r11
  char v110; // si
  char v111; // r12
  char *v112; // rsi
  unsigned int *v113; // r13
  __int64 v114; // rax
  unsigned __int64 v115; // r14
  char v116; // cl
  char v117; // r8
  _BYTE *v118; // rax
  unsigned int v119; // eax
  char v120; // al
  int StorageProtocolSpecificProperty; // eax
  unsigned int v123; // esi
  unsigned __int64 v124; // rcx
  _IO_STACK_LOCATION *v125; // rdx
  int *v126; // rax
  const EVENT_DESCRIPTOR *v127; // rdx
  unsigned __int64 v128; // rdx
  char v129; // r12
  _BYTE *v130; // r9
  unsigned __int8 v131; // r10
  char v132; // r11
  char v133; // r14
  char v134; // r13
  char *v135; // r14
  unsigned int v136; // r8d
  unsigned int *v137; // rax
  __int64 v138; // rax
  unsigned __int64 v139; // r15
  char v140; // cl
  char v141; // r8
  _BYTE *v142; // rax
  unsigned int v143; // eax
  char v144; // al
  unsigned __int64 Status; // rcx
  _IO_STACK_LOCATION *v146; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v148; // rdx
  unsigned __int64 ProviderId; // rdx
  char v150; // r15
  _BYTE *v151; // r9
  unsigned __int8 v152; // r10
  char v153; // r11
  char v154; // si
  char v155; // r12
  char *v156; // rsi
  unsigned int *v157; // r13
  __int64 v158; // rax
  unsigned __int64 v159; // r14
  char v160; // cl
  char v161; // r8
  _BYTE *v162; // rax
  unsigned int v163; // eax
  char v164; // al
  int v165; // [rsp+20h] [rbp-89h]
  int v166; // [rsp+20h] [rbp-89h]
  char v167; // [rsp+28h] [rbp-81h]
  char v168; // [rsp+30h] [rbp-79h]
  char v169; // [rsp+38h] [rbp-71h]
  char v170; // [rsp+40h] [rbp-69h]
  char v171; // [rsp+48h] [rbp-61h]
  PIRP v172; // [rsp+50h] [rbp-59h]
  char v173; // [rsp+60h] [rbp-49h]
  char v174; // [rsp+60h] [rbp-49h]
  char v175; // [rsp+60h] [rbp-49h]
  char v176; // [rsp+60h] [rbp-49h]
  char v177; // [rsp+60h] [rbp-49h]
  char v178; // [rsp+60h] [rbp-49h]
  char v179; // [rsp+60h] [rbp-49h]
  char v180; // [rsp+61h] [rbp-48h]
  char v181; // [rsp+61h] [rbp-48h]
  char v182; // [rsp+61h] [rbp-48h]
  char v183; // [rsp+61h] [rbp-48h]
  char v184; // [rsp+61h] [rbp-48h]
  char v185; // [rsp+61h] [rbp-48h]
  char v186; // [rsp+61h] [rbp-48h]
  int v187; // [rsp+64h] [rbp-45h]
  int v188; // [rsp+64h] [rbp-45h]
  int v189; // [rsp+64h] [rbp-45h]
  int v190; // [rsp+64h] [rbp-45h]
  int v191; // [rsp+64h] [rbp-45h]
  unsigned int v192; // [rsp+64h] [rbp-45h]
  unsigned int v193; // [rsp+64h] [rbp-45h]
  unsigned int v194; // [rsp+68h] [rbp-41h]
  unsigned int v195; // [rsp+68h] [rbp-41h]
  unsigned int v196; // [rsp+68h] [rbp-41h]
  unsigned int v197; // [rsp+68h] [rbp-41h]
  unsigned int v198; // [rsp+68h] [rbp-41h]
  int v199; // [rsp+68h] [rbp-41h]
  int v200; // [rsp+68h] [rbp-41h]
  GUID v201; // [rsp+70h] [rbp-39h] BYREF
  GUID Guid; // [rsp+80h] [rbp-29h] BYREF
  GUID v203; // [rsp+90h] [rbp-19h] BYREF
  GUID v204; // [rsp+A0h] [rbp-9h] BYREF
  GUID v205; // [rsp+B0h] [rbp+7h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *a3 = 1;
  v5 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp || CurrentStackLocation->Parameters.Create.Options < 8 )
  {
    v10 = StorEtwLoggingEnabled == 0;
    a2->IoStatus.Information = 0LL;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = -1073741811;
    if ( v10 )
    {
      goto LABEL_514;
    }
    v201 = 0LL;
    IoGetActivityIdIrp(a2, &v201);
    v146 = a2->Tail.Overlay.CurrentStackLocation;
    switch ( v146->MajorFunction )
    {
      case 0xEu:
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_514;
        }
        Status = (unsigned int)a2->IoStatus.Status;
        v148 = &EventNonReadWriteRequestComplete;
        v166 = a2->IoStatus.Status;
        break;
      case 0xFu:
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_514;
        }
        ProviderId = v146->Parameters.WMI.ProviderId;
        v150 = 0;
        v151 = 0LL;
        v179 = 0;
        v152 = 0;
        v153 = 0;
        v154 = 0;
        v155 = 0;
        if ( *(_BYTE *)(ProviderId + 2) != 40 )
        {
          v160 = *(_BYTE *)(ProviderId + 72);
          v151 = *(_BYTE **)(ProviderId + 32);
          v152 = *(_BYTE *)(ProviderId + 11);
          v150 = *(_BYTE *)(ProviderId + 4);
          if ( !*(_BYTE *)(ProviderId + 2) )
          {
            goto LABEL_490;
          }
          goto LABEL_514;
        }
        v156 = 0LL;
        v186 = 0;
        if ( *(_DWORD *)(ProviderId + 20) )
        {
          goto LABEL_514;
        }
        Status = 0LL;
        v200 = 0;
        v193 = *(_DWORD *)(ProviderId + 56);
        if ( !v193 )
        {
          goto LABEL_487;
        }
        v157 = (unsigned int *)(ProviderId + 120);
        while ( 1 )
        {
          v158 = *v157;
          if ( (unsigned int)v158 >= 0x80 )
          {
            v159 = *(unsigned int *)(ProviderId + 16);
            if ( (unsigned int)v158 < (unsigned int)v159 )
            {
              if ( *(_DWORD *)(v158 + ProviderId) == 64 )
              {
                Status = v158 + 40;
                if ( v158 + 40 <= v159 )
                {
                  if ( *(_BYTE *)(v158 + ProviderId + 10) )
                  {
                    v156 = (char *)(v158 + ProviderId + 24);
                  }
                  v151 = *(_BYTE **)(v158 + ProviderId + 16);
LABEL_486:
                  v152 = *(_BYTE *)(v158 + ProviderId + 9);
                  v150 = *(_BYTE *)(v158 + ProviderId + 8);
LABEL_487:
                  if ( v156 )
                  {
                    v160 = *v156;
                    v154 = 0;
LABEL_490:
                    LOBYTE(Status) = v160 - 8;
                    if ( (Status & 0x5D) == 0 )
                    {
                      v161 = *(_BYTE *)(ProviderId + 3);
                      if ( v161 == 1 || !v151 || !v152 )
                      {
                        goto LABEL_509;
                      }
                      LOBYTE(ProviderId) = 0;
                      Status = (unsigned __int64)&v151[v152];
                      v162 = v151 + 8;
                      if ( (unsigned __int8)((*v151 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v162 <= Status )
                        {
                          LOBYTE(ProviderId) = 1;
                          v154 = v151[2];
                          v153 = v151[1] & 0xF;
                          v155 = v151[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v162 <= Status )
                        {
                          v153 = v151[2] & 0xF;
                          v163 = v152;
                          if ( (unsigned int)(unsigned __int8)v151[7] + 8 <= v152 )
                          {
                            v163 = (unsigned __int8)v151[7] + 8;
                          }
                          Status = (unsigned __int64)(v151 + 13);
                          ProviderId = (unsigned __int64)&v151[v163];
                          if ( (unsigned __int64)(v151 + 13) > ProviderId )
                          {
                            v179 = 0;
                          }
                          else
                          {
                            v179 = v151[12];
                          }
                          if ( (unsigned __int64)(v151 + 14) <= ProviderId )
                          {
                            v155 = *(_BYTE *)Status;
                          }
                          LOBYTE(ProviderId) = 1;
                        }
                        v154 = v179;
                      }
                      if ( (_BYTE)ProviderId )
                      {
                        LOBYTE(v5) = v154;
                        v164 = v155;
                      }
                      else
                      {
LABEL_509:
                        v153 = 0;
                        v164 = 0;
                      }
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        Status,
                        ProviderId,
                        &v201,
                        a2,
                        a2->IoStatus.Status,
                        v161,
                        v150,
                        v153,
                        v5,
                        v164,
                        a2);
                    }
                  }
                  goto LABEL_514;
                }
              }
              else
              {
                Status = (unsigned int)(*(_DWORD *)(v158 + ProviderId) - 65);
                if ( *(_DWORD *)(v158 + ProviderId) == 65 )
                {
                  Status = v158 + 56;
                  if ( v158 + 56 <= v159 )
                  {
                    v186 = 1;
                    if ( *(_BYTE *)(v158 + ProviderId + 10) )
                    {
                      v156 = (char *)(v158 + ProviderId + 24);
                    }
                    v150 = *(_BYTE *)(v158 + ProviderId + 8);
                    v151 = *(_BYTE **)(v158 + ProviderId + 16);
                    v152 = *(_BYTE *)(v158 + ProviderId + 9);
                  }
                }
                else if ( *(_DWORD *)(v158 + ProviderId) == 66 )
                {
                  Status = v158 + 40;
                  if ( v158 + 40 <= v159 )
                  {
                    if ( *(_DWORD *)(v158 + ProviderId + 12) )
                    {
                      v156 = (char *)(v158 + ProviderId + 32);
                    }
                    v151 = *(_BYTE **)(v158 + ProviderId + 24);
                    goto LABEL_486;
                  }
                }
              }
              if ( v186 )
              {
                goto LABEL_487;
              }
              LODWORD(Status) = v200;
            }
          }
          Status = (unsigned int)(Status + 1);
          ++v157;
          v200 = Status;
          if ( (unsigned int)Status >= v193 )
          {
            goto LABEL_487;
          }
        }
      case 0x1Bu:
        if ( v146->MinorFunction == 7 && !v146->Parameters.Read.Length )
        {
          if ( (byte_140176522 & 0x40) != 0 )
          {
            Information = (int *)a2->IoStatus.Information;
            if ( Information )
            {
              v5 = *Information;
            }
            McTemplateK0pqd_EtwWriteTransfer(Status, (__int64)v146, &v201, a2, v5, a2->IoStatus.Status);
          }
          goto LABEL_514;
        }
        if ( (byte_140176522 & 0x20) == 0 )
        {
LABEL_514:
          IofCompleteRequest(a2, 0);
          return 3221225485LL;
        }
        v148 = &EventPnpRequestComplete;
        v166 = a2->IoStatus.Status;
        break;
      default:
        goto LABEL_514;
    }
    McTemplateK0pd_EtwWriteTransfer(Status, v148, &v201, a2, v166);
    goto LABEL_514;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(v8 + 136) & 2LL;
  if ( (*(_QWORD *)(v8 + 136) & 2) == 0 || *(_DWORD *)(v8 + 568) == 2 )
  {
    v32 = *(_DWORD *)&MasterIrp->Type;
    if ( v32 <= 12 )
    {
      if ( v32 == 12 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryDevicePowerPropertyIoctl(a1, (__int64)a2);
      }
      if ( !v32 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryDevicePropertyIoctl(a1, (__int64)a2);
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryAdapterPropertyIoctl(a1, (__int64)a2);
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryDeviceIdPropertyIoctl(a1, (__int64)a2);
      }
      v35 = v34 - 2;
      if ( !v35 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryDeviceWriteCachePropertyIoctl(a1, (__int64)a2);
      }
      v36 = v35 - 2;
      if ( !v36 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryAccessAlignmentPropertyIoctl((_DWORD *)a1, (__int64)a2);
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryDeviceSeekPenaltyPropertyIoctl(a1, (__int64)a2);
      }
      if ( v37 == 1 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryDeviceTrimPropertyIoctl(a1, (__int64)a2);
      }
      goto LABEL_96;
    }
    v39 = v32 - 48;
    if ( !v39 )
    {
      return (unsigned int)NvmeNamespaceStorageQueryDeviceIoCapabilityPropertyIoctl(a1, (__int64)a2);
    }
    v40 = v39 - 2;
    if ( !v40 )
    {
LABEL_305:
      if ( !v9 )
      {
        StorageProtocolSpecificProperty = NvmeCommonGetStorageProtocolSpecificProperty(*(_QWORD *)(a1 + 8), a2, a3);
        v123 = StorageProtocolSpecificProperty;
        if ( StorageProtocolSpecificProperty == 259 )
        {
          *a3 = 0;
          return v123;
        }
        v10 = StorEtwLoggingEnabled == 0;
        *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
        a2->IoStatus.Status = StorageProtocolSpecificProperty;
        if ( v10 )
        {
          goto LABEL_444;
        }
        v201 = 0LL;
        IoGetActivityIdIrp(a2, &v201);
        v125 = a2->Tail.Overlay.CurrentStackLocation;
        switch ( v125->MajorFunction )
        {
          case 0xEu:
            if ( (byte_140176522 & 8) == 0 )
            {
              goto LABEL_444;
            }
            v127 = &EventNonReadWriteRequestComplete;
            break;
          case 0xFu:
            if ( byte_140176521 >= 0 )
            {
              goto LABEL_444;
            }
            v128 = v125->Parameters.WMI.ProviderId;
            v129 = 0;
            v130 = 0LL;
            v178 = 0;
            v131 = 0;
            v132 = 0;
            v133 = 0;
            v134 = 0;
            if ( *(_BYTE *)(v128 + 2) != 40 )
            {
              v140 = *(_BYTE *)(v128 + 72);
              v130 = *(_BYTE **)(v128 + 32);
              v131 = *(_BYTE *)(v128 + 11);
              v129 = *(_BYTE *)(v128 + 4);
              if ( !*(_BYTE *)(v128 + 2) )
              {
                goto LABEL_420;
              }
              goto LABEL_444;
            }
            v135 = 0LL;
            v185 = 0;
            if ( *(_DWORD *)(v128 + 20) )
            {
              goto LABEL_444;
            }
            v124 = 0LL;
            v199 = 0;
            v192 = *(_DWORD *)(v128 + 56);
            if ( !v192 )
            {
              goto LABEL_417;
            }
            v136 = *(_DWORD *)(v128 + 56);
            v137 = (unsigned int *)(v128 + 120);
            *(_QWORD *)&Guid.Data1 = v128 + 120;
            while ( 1 )
            {
              v138 = *v137;
              if ( (unsigned int)v138 >= 0x80 )
              {
                v139 = *(unsigned int *)(v128 + 16);
                if ( (unsigned int)v138 < (unsigned int)v139 )
                {
                  if ( *(_DWORD *)(v128 + v138) == 64 )
                  {
                    v124 = v138 + 40;
                    if ( v138 + 40 <= v139 )
                    {
                      if ( *(_BYTE *)(v128 + v138 + 10) )
                      {
                        v135 = (char *)(v138 + v128 + 24);
                      }
                      v130 = *(_BYTE **)(v128 + v138 + 16);
LABEL_416:
                      v131 = *(_BYTE *)(v128 + v138 + 9);
                      v129 = *(_BYTE *)(v128 + v138 + 8);
LABEL_417:
                      if ( v135 )
                      {
                        v140 = *v135;
                        v133 = 0;
LABEL_420:
                        LOBYTE(v124) = v140 - 8;
                        if ( (v124 & 0x5D) == 0 )
                        {
                          v141 = *(_BYTE *)(v128 + 3);
                          if ( v141 == 1 || !v130 || !v131 )
                          {
                            goto LABEL_439;
                          }
                          LOBYTE(v128) = 0;
                          v124 = (unsigned __int64)&v130[v131];
                          v142 = v130 + 8;
                          if ( (unsigned __int8)((*v130 & 0x7F) - 114) <= 1u )
                          {
                            if ( (unsigned __int64)v142 <= v124 )
                            {
                              LOBYTE(v128) = 1;
                              v133 = v130[2];
                              v132 = v130[1] & 0xF;
                              v134 = v130[3];
                            }
                          }
                          else
                          {
                            if ( (unsigned __int64)v142 <= v124 )
                            {
                              v132 = v130[2] & 0xF;
                              v143 = v131;
                              if ( (unsigned int)(unsigned __int8)v130[7] + 8 <= v131 )
                              {
                                v143 = (unsigned __int8)v130[7] + 8;
                              }
                              v124 = (unsigned __int64)(v130 + 13);
                              v128 = (unsigned __int64)&v130[v143];
                              if ( (unsigned __int64)(v130 + 13) > v128 )
                              {
                                v178 = 0;
                              }
                              else
                              {
                                v178 = v130[12];
                              }
                              if ( (unsigned __int64)(v130 + 14) <= v128 )
                              {
                                v134 = *(_BYTE *)v124;
                              }
                              LOBYTE(v128) = 1;
                            }
                            v133 = v178;
                          }
                          if ( (_BYTE)v128 )
                          {
                            LOBYTE(v5) = v133;
                            v144 = v134;
                          }
                          else
                          {
LABEL_439:
                            v132 = 0;
                            v144 = 0;
                          }
                          McTemplateK0pduuuuup_EtwWriteTransfer(
                            v124,
                            v128,
                            &v201,
                            a2,
                            a2->IoStatus.Status,
                            v141,
                            v129,
                            v132,
                            v5,
                            v144,
                            a2);
                        }
                      }
LABEL_444:
                      IofCompleteRequest(a2, 0);
                      return v123;
                    }
                  }
                  else
                  {
                    v124 = (unsigned int)(*(_DWORD *)(v128 + v138) - 65);
                    if ( *(_DWORD *)(v128 + v138) == 65 )
                    {
                      v124 = v138 + 56;
                      if ( v138 + 56 <= v139 )
                      {
                        v185 = 1;
                        if ( *(_BYTE *)(v128 + v138 + 10) )
                        {
                          v135 = (char *)(v138 + v128 + 24);
                        }
                        v129 = *(_BYTE *)(v128 + v138 + 8);
                        v130 = *(_BYTE **)(v128 + v138 + 16);
                        v131 = *(_BYTE *)(v128 + v138 + 9);
                      }
                    }
                    else if ( *(_DWORD *)(v128 + v138) == 66 )
                    {
                      v124 = v138 + 40;
                      if ( v138 + 40 <= v139 )
                      {
                        if ( *(_DWORD *)(v128 + v138 + 12) )
                        {
                          v135 = (char *)(v138 + v128 + 32);
                        }
                        v130 = *(_BYTE **)(v128 + v138 + 24);
                        goto LABEL_416;
                      }
                    }
                  }
                  if ( v185 )
                  {
                    goto LABEL_417;
                  }
                  LODWORD(v124) = v199;
                  v136 = v192;
                }
              }
              v124 = (unsigned int)(v124 + 1);
              v137 = (unsigned int *)(*(_QWORD *)&Guid.Data1 + 4LL);
              v199 = v124;
              *(_QWORD *)&Guid.Data1 += 4LL;
              if ( (unsigned int)v124 >= v136 )
              {
                goto LABEL_417;
              }
            }
          case 0x1Bu:
            if ( v125->MinorFunction == 7 && !v125->Parameters.Read.Length )
            {
              if ( (byte_140176522 & 0x40) != 0 )
              {
                v126 = (int *)a2->IoStatus.Information;
                if ( v126 )
                {
                  v5 = *v126;
                }
                McTemplateK0pqd_EtwWriteTransfer(v124, (__int64)v125, &v201, a2, v5, a2->IoStatus.Status);
              }
              goto LABEL_444;
            }
            if ( (byte_140176522 & 0x20) == 0 )
            {
              goto LABEL_444;
            }
            v127 = &EventPnpRequestComplete;
            break;
          default:
            goto LABEL_444;
        }
        McTemplateK0pd_EtwWriteTransfer(v124, v127, &v201, a2, a2->IoStatus.Status);
        goto LABEL_444;
      }
      v10 = StorEtwLoggingEnabled == 0;
      v31 = -1073741637;
      a2->IoStatus.Status = -1073741637;
      a2->IoStatus.Information = 0LL;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      if ( v10 )
      {
        goto LABEL_375;
      }
      v201 = 0LL;
      IoGetActivityIdIrp(a2, &v201);
      v66 = a2->Tail.Overlay.CurrentStackLocation;
      switch ( v66->MajorFunction )
      {
        case 0xEu:
          if ( (byte_140176522 & 8) == 0 )
          {
            goto LABEL_375;
          }
          v65 = (unsigned int)a2->IoStatus.Status;
          v105 = &EventNonReadWriteRequestComplete;
          v165 = a2->IoStatus.Status;
          break;
        case 0xFu:
          if ( byte_140176521 >= 0 )
          {
            goto LABEL_375;
          }
          v70 = v66->Parameters.WMI.ProviderId;
          v106 = 0;
          v107 = 0LL;
          v177 = 0;
          v108 = 0;
          v109 = 0;
          v110 = 0;
          v111 = 0;
          if ( *(_BYTE *)(v70 + 2) != 40 )
          {
            v116 = *(_BYTE *)(v70 + 72);
            v107 = *(_BYTE **)(v70 + 32);
            v108 = *(_BYTE *)(v70 + 11);
            v106 = *(_BYTE *)(v70 + 4);
            if ( *(_BYTE *)(v70 + 2) )
            {
              goto LABEL_375;
            }
            goto LABEL_350;
          }
          v112 = 0LL;
          v184 = 0;
          if ( *(_DWORD *)(v70 + 20) )
          {
            goto LABEL_375;
          }
          v65 = 0LL;
          v191 = 0;
          v198 = *(_DWORD *)(v70 + 56);
          if ( !v198 )
          {
            goto LABEL_347;
          }
          v113 = (unsigned int *)(v70 + 120);
          while ( 1 )
          {
            v114 = *v113;
            if ( (unsigned int)v114 >= 0x80 )
            {
              v115 = *(unsigned int *)(v70 + 16);
              if ( (unsigned int)v114 < (unsigned int)v115 )
              {
                if ( *(_DWORD *)(v114 + v70) == 64 )
                {
                  v65 = v114 + 40;
                  if ( v114 + 40 <= v115 )
                  {
                    if ( *(_BYTE *)(v114 + v70 + 10) )
                    {
                      v112 = (char *)(v114 + v70 + 24);
                    }
                    v107 = *(_BYTE **)(v114 + v70 + 16);
                    goto LABEL_345;
                  }
                }
                else
                {
                  v65 = (unsigned int)(*(_DWORD *)(v114 + v70) - 65);
                  if ( *(_DWORD *)(v114 + v70) == 65 )
                  {
                    v65 = v114 + 56;
                    if ( v114 + 56 <= v115 )
                    {
                      v184 = 1;
                      if ( *(_BYTE *)(v114 + v70 + 10) )
                      {
                        v112 = (char *)(v114 + v70 + 24);
                      }
                      v106 = *(_BYTE *)(v114 + v70 + 8);
                      v107 = *(_BYTE **)(v114 + v70 + 16);
                      v108 = *(_BYTE *)(v114 + v70 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v114 + v70) == 66 )
                  {
                    v65 = v114 + 40;
                    if ( v114 + 40 <= v115 )
                    {
                      if ( *(_DWORD *)(v114 + v70 + 12) )
                      {
                        v112 = (char *)(v114 + v70 + 32);
                      }
                      v107 = *(_BYTE **)(v114 + v70 + 24);
LABEL_345:
                      v108 = *(_BYTE *)(v114 + v70 + 9);
                      v106 = *(_BYTE *)(v114 + v70 + 8);
LABEL_346:
                      v31 = -1073741637;
LABEL_347:
                      if ( !v112 )
                      {
                        goto LABEL_375;
                      }
                      v116 = *v112;
                      v110 = 0;
LABEL_350:
                      LOBYTE(v65) = v116 - 8;
                      if ( (v65 & 0x5D) != 0 )
                      {
                        goto LABEL_375;
                      }
                      v117 = *(_BYTE *)(v70 + 3);
                      if ( v117 == 1 || !v107 || !v108 )
                      {
                        goto LABEL_369;
                      }
                      LOBYTE(v70) = 0;
                      v65 = (unsigned __int64)&v107[v108];
                      v118 = v107 + 8;
                      if ( (unsigned __int8)((*v107 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v118 <= v65 )
                        {
                          LOBYTE(v70) = 1;
                          v110 = v107[2];
                          v109 = v107[1] & 0xF;
                          v111 = v107[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v118 <= v65 )
                        {
                          v109 = v107[2] & 0xF;
                          v119 = v108;
                          if ( (unsigned int)(unsigned __int8)v107[7] + 8 <= v108 )
                          {
                            v119 = (unsigned __int8)v107[7] + 8;
                          }
                          v65 = (unsigned __int64)(v107 + 13);
                          v70 = (unsigned __int64)&v107[v119];
                          if ( (unsigned __int64)(v107 + 13) > v70 )
                          {
                            v177 = 0;
                          }
                          else
                          {
                            v177 = v107[12];
                          }
                          if ( (unsigned __int64)(v107 + 14) <= v70 )
                          {
                            v111 = *(_BYTE *)v65;
                          }
                          LOBYTE(v70) = 1;
                        }
                        v110 = v177;
                      }
                      if ( (_BYTE)v70 )
                      {
                        LOBYTE(v5) = v110;
                        v120 = v111;
                      }
                      else
                      {
LABEL_369:
                        v109 = 0;
                        v120 = 0;
                      }
                      v172 = a2;
                      v171 = v120;
                      v170 = v5;
                      v169 = v109;
                      v168 = v106;
                      v167 = v117;
                      v86 = &v201;
LABEL_371:
                      McTemplateK0pduuuuup_EtwWriteTransfer(
                        v65,
                        v70,
                        v86,
                        a2,
                        a2->IoStatus.Status,
                        v167,
                        v168,
                        v169,
                        v170,
                        v171,
                        v172);
                      goto LABEL_375;
                    }
                  }
                }
                if ( v184 )
                {
                  goto LABEL_346;
                }
                LODWORD(v65) = v191;
              }
            }
            v65 = (unsigned int)(v65 + 1);
            ++v113;
            v191 = v65;
            if ( (unsigned int)v65 >= v198 )
            {
              goto LABEL_346;
            }
          }
        case 0x1Bu:
          if ( v66->MinorFunction == 7 && !v66->Parameters.Read.Length )
          {
            if ( (byte_140176522 & 0x40) == 0 )
            {
              goto LABEL_375;
            }
            v104 = (int *)a2->IoStatus.Information;
            if ( v104 )
            {
              v5 = *v104;
            }
            v68 = &v201;
            goto LABEL_316;
          }
          if ( (byte_140176522 & 0x20) == 0 )
          {
            goto LABEL_375;
          }
          v105 = &EventPnpRequestComplete;
          v165 = a2->IoStatus.Status;
          break;
        default:
          goto LABEL_375;
      }
      McTemplateK0pd_EtwWriteTransfer(v65, v105, &v201, a2, v165);
      goto LABEL_375;
    }
    v41 = v40 - 9;
    if ( v41 )
    {
      v42 = v41 - 3;
      if ( v42 )
      {
        v43 = v42 - 1;
        if ( !v43 )
        {
          if ( v9 )
          {
            v10 = StorEtwLoggingEnabled == 0;
            a2->IoStatus.Information = 0LL;
            *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
            a2->IoStatus.Status = -1073741637;
            if ( v10 )
            {
              goto LABEL_165;
            }
            v203 = 0LL;
            IoGetActivityIdIrp(a2, &v203);
            v46 = a2->Tail.Overlay.CurrentStackLocation;
            switch ( v46->MajorFunction )
            {
              case 0xEu:
                if ( (byte_140176522 & 8) == 0 )
                {
                  goto LABEL_165;
                }
                v48 = &EventNonReadWriteRequestComplete;
                break;
              case 0xFu:
                if ( byte_140176521 >= 0 )
                {
                  goto LABEL_165;
                }
                v49 = v46->Parameters.WMI.ProviderId;
                v50 = 0;
                v51 = 0LL;
                v174 = 0;
                v52 = 0;
                v53 = 0;
                v54 = 0;
                v55 = 0;
                if ( *(_BYTE *)(v49 + 2) != 40 )
                {
                  v60 = *(_BYTE *)(v49 + 72);
                  v51 = *(_BYTE **)(v49 + 32);
                  v52 = *(_BYTE *)(v49 + 11);
                  v50 = *(_BYTE *)(v49 + 4);
                  if ( !*(_BYTE *)(v49 + 2) )
                  {
                    goto LABEL_141;
                  }
                  goto LABEL_165;
                }
                v56 = 0LL;
                v181 = 0;
                if ( *(_DWORD *)(v49 + 20) )
                {
                  goto LABEL_165;
                }
                v45 = 0LL;
                v188 = 0;
                v195 = *(_DWORD *)(v49 + 56);
                if ( !v195 )
                {
                  goto LABEL_138;
                }
                v57 = (unsigned int *)(v49 + 120);
                while ( 1 )
                {
                  v58 = *v57;
                  if ( (unsigned int)v58 >= 0x80 )
                  {
                    v59 = *(unsigned int *)(v49 + 16);
                    if ( (unsigned int)v58 < (unsigned int)v59 )
                    {
                      if ( *(_DWORD *)(v58 + v49) == 64 )
                      {
                        v45 = v58 + 40;
                        if ( v58 + 40 <= v59 )
                        {
                          if ( *(_BYTE *)(v58 + v49 + 10) )
                          {
                            v56 = (char *)(v58 + v49 + 24);
                          }
                          v51 = *(_BYTE **)(v58 + v49 + 16);
LABEL_137:
                          v52 = *(_BYTE *)(v58 + v49 + 9);
                          v50 = *(_BYTE *)(v58 + v49 + 8);
LABEL_138:
                          if ( v56 )
                          {
                            v60 = *v56;
                            v54 = 0;
LABEL_141:
                            LOBYTE(v45) = v60 - 8;
                            if ( (v45 & 0x5D) == 0 )
                            {
                              v61 = *(_BYTE *)(v49 + 3);
                              if ( v61 == 1 || !v51 || !v52 )
                              {
                                goto LABEL_160;
                              }
                              LOBYTE(v49) = 0;
                              v45 = (unsigned __int64)&v51[v52];
                              v62 = v51 + 8;
                              if ( (unsigned __int8)((*v51 & 0x7F) - 114) <= 1u )
                              {
                                if ( (unsigned __int64)v62 <= v45 )
                                {
                                  LOBYTE(v49) = 1;
                                  v54 = v51[2];
                                  v53 = v51[1] & 0xF;
                                  v55 = v51[3];
                                }
                              }
                              else
                              {
                                if ( (unsigned __int64)v62 <= v45 )
                                {
                                  v53 = v51[2] & 0xF;
                                  v63 = v52;
                                  if ( (unsigned int)(unsigned __int8)v51[7] + 8 <= v52 )
                                  {
                                    v63 = (unsigned __int8)v51[7] + 8;
                                  }
                                  v45 = (unsigned __int64)(v51 + 13);
                                  v49 = (unsigned __int64)&v51[v63];
                                  if ( (unsigned __int64)(v51 + 13) > v49 )
                                  {
                                    v174 = 0;
                                  }
                                  else
                                  {
                                    v174 = v51[12];
                                  }
                                  if ( (unsigned __int64)(v51 + 14) <= v49 )
                                  {
                                    v55 = *(_BYTE *)v45;
                                  }
                                  LOBYTE(v49) = 1;
                                }
                                v54 = v174;
                              }
                              if ( (_BYTE)v49 )
                              {
                                LOBYTE(v5) = v54;
                                v64 = v55;
                              }
                              else
                              {
LABEL_160:
                                v53 = 0;
                                v64 = 0;
                              }
                              McTemplateK0pduuuuup_EtwWriteTransfer(
                                v45,
                                v49,
                                &v203,
                                a2,
                                a2->IoStatus.Status,
                                v61,
                                v50,
                                v53,
                                v5,
                                v64,
                                a2);
                            }
                          }
                          goto LABEL_165;
                        }
                      }
                      else
                      {
                        v45 = (unsigned int)(*(_DWORD *)(v58 + v49) - 65);
                        if ( *(_DWORD *)(v58 + v49) == 65 )
                        {
                          v45 = v58 + 56;
                          if ( v58 + 56 <= v59 )
                          {
                            v181 = 1;
                            if ( *(_BYTE *)(v58 + v49 + 10) )
                            {
                              v56 = (char *)(v58 + v49 + 24);
                            }
                            v50 = *(_BYTE *)(v58 + v49 + 8);
                            v51 = *(_BYTE **)(v58 + v49 + 16);
                            v52 = *(_BYTE *)(v58 + v49 + 9);
                          }
                        }
                        else if ( *(_DWORD *)(v58 + v49) == 66 )
                        {
                          v45 = v58 + 40;
                          if ( v58 + 40 <= v59 )
                          {
                            if ( *(_DWORD *)(v58 + v49 + 12) )
                            {
                              v56 = (char *)(v58 + v49 + 32);
                            }
                            v51 = *(_BYTE **)(v58 + v49 + 24);
                            goto LABEL_137;
                          }
                        }
                      }
                      if ( v181 )
                      {
                        goto LABEL_138;
                      }
                      LODWORD(v45) = v188;
                    }
                  }
                  v45 = (unsigned int)(v45 + 1);
                  ++v57;
                  v188 = v45;
                  if ( (unsigned int)v45 >= v195 )
                  {
                    goto LABEL_138;
                  }
                }
              case 0x1Bu:
                if ( v46->MinorFunction == 7 && !v46->Parameters.Read.Length )
                {
                  if ( (byte_140176522 & 0x40) != 0 )
                  {
                    v47 = (int *)a2->IoStatus.Information;
                    if ( v47 )
                    {
                      v5 = *v47;
                    }
                    McTemplateK0pqd_EtwWriteTransfer(v45, (__int64)v46, &v203, a2, v5, a2->IoStatus.Status);
                  }
                  goto LABEL_165;
                }
                if ( (byte_140176522 & 0x20) == 0 )
                {
LABEL_165:
                  v31 = -1073741637;
                  goto LABEL_375;
                }
                v48 = &EventPnpRequestComplete;
                break;
              default:
                goto LABEL_165;
            }
            McTemplateK0pd_EtwWriteTransfer(v45, v48, &v203, a2, a2->IoStatus.Status);
            goto LABEL_165;
          }
          return (unsigned int)NvmeNamespaceStorageQueryDeviceLedStatePropertyIoctl(a1, (__int64)a2);
        }
        v44 = v43 - 3;
        if ( !v44 )
        {
          return (unsigned int)NvmeNamespaceGetStorageStackPropertyIoctl(a1, (__int64)a2);
        }
        if ( v44 != 2 )
        {
LABEL_96:
          ++a2->CurrentLocation;
          ++a2->Tail.Overlay.CurrentStackLocation;
          return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 8LL), a2);
        }
        goto LABEL_305;
      }
      if ( !v9 )
      {
        return (unsigned int)NvmeNamespaceStorageQueryDeviceEndurancePropertyIoctl(a1, (__int64)a2);
      }
      v10 = StorEtwLoggingEnabled == 0;
      v31 = -1073741637;
      a2->IoStatus.Status = -1073741637;
      a2->IoStatus.Information = 0LL;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
      if ( v10 )
      {
        goto LABEL_375;
      }
      v204 = 0LL;
      IoGetActivityIdIrp(a2, &v204);
      v66 = a2->Tail.Overlay.CurrentStackLocation;
      switch ( v66->MajorFunction )
      {
        case 0xEu:
          if ( (byte_140176522 & 8) == 0 )
          {
            goto LABEL_375;
          }
          v69 = &EventNonReadWriteRequestComplete;
          break;
        case 0xFu:
          if ( byte_140176521 >= 0 )
          {
            goto LABEL_375;
          }
          v70 = v66->Parameters.WMI.ProviderId;
          v71 = 0;
          v72 = 0LL;
          v175 = 0;
          v73 = 0;
          v74 = 0;
          v75 = 0;
          v76 = 0;
          if ( *(_BYTE *)(v70 + 2) == 40 )
          {
            v77 = 0LL;
            v182 = 0;
            if ( *(_DWORD *)(v70 + 20) )
            {
              goto LABEL_375;
            }
            v65 = 0LL;
            v189 = 0;
            v196 = *(_DWORD *)(v70 + 56);
            if ( !v196 )
            {
              goto LABEL_208;
            }
            v78 = (unsigned int *)(v70 + 120);
            while ( 1 )
            {
              v79 = *v78;
              if ( (unsigned int)v79 >= 0x80 )
              {
                v80 = *(unsigned int *)(v70 + 16);
                if ( (unsigned int)v79 < (unsigned int)v80 )
                {
                  if ( *(_DWORD *)(v79 + v70) == 64 )
                  {
                    v65 = v79 + 40;
                    if ( v79 + 40 <= v80 )
                    {
                      if ( *(_BYTE *)(v79 + v70 + 10) )
                      {
                        v77 = (char *)(v79 + v70 + 24);
                      }
                      v72 = *(_BYTE **)(v79 + v70 + 16);
                      goto LABEL_206;
                    }
                  }
                  else
                  {
                    v65 = (unsigned int)(*(_DWORD *)(v79 + v70) - 65);
                    if ( *(_DWORD *)(v79 + v70) == 65 )
                    {
                      v65 = v79 + 56;
                      if ( v79 + 56 <= v80 )
                      {
                        v182 = 1;
                        if ( *(_BYTE *)(v79 + v70 + 10) )
                        {
                          v77 = (char *)(v79 + v70 + 24);
                        }
                        v71 = *(_BYTE *)(v79 + v70 + 8);
                        v72 = *(_BYTE **)(v79 + v70 + 16);
                        v73 = *(_BYTE *)(v79 + v70 + 9);
                      }
                    }
                    else if ( *(_DWORD *)(v79 + v70) == 66 )
                    {
                      v65 = v79 + 40;
                      if ( v79 + 40 <= v80 )
                      {
                        if ( *(_DWORD *)(v79 + v70 + 12) )
                        {
                          v77 = (char *)(v79 + v70 + 32);
                        }
                        v72 = *(_BYTE **)(v79 + v70 + 24);
LABEL_206:
                        v73 = *(_BYTE *)(v79 + v70 + 9);
                        v71 = *(_BYTE *)(v79 + v70 + 8);
LABEL_207:
                        v31 = -1073741637;
LABEL_208:
                        if ( !v77 )
                        {
                          goto LABEL_375;
                        }
                        v81 = *v77;
                        v75 = 0;
LABEL_211:
                        LOBYTE(v65) = v81 - 8;
                        if ( (v65 & 0x5D) != 0 )
                        {
                          goto LABEL_375;
                        }
                        v82 = *(_BYTE *)(v70 + 3);
                        if ( v82 == 1 || !v72 || !v73 )
                        {
                          goto LABEL_230;
                        }
                        LOBYTE(v70) = 0;
                        v65 = (unsigned __int64)&v72[v73];
                        v83 = v72 + 8;
                        if ( (unsigned __int8)((*v72 & 0x7F) - 114) <= 1u )
                        {
                          if ( (unsigned __int64)v83 <= v65 )
                          {
                            LOBYTE(v70) = 1;
                            v75 = v72[2];
                            v74 = v72[1] & 0xF;
                            v76 = v72[3];
                          }
                        }
                        else
                        {
                          if ( (unsigned __int64)v83 <= v65 )
                          {
                            v74 = v72[2] & 0xF;
                            v84 = v73;
                            if ( (unsigned int)(unsigned __int8)v72[7] + 8 <= v73 )
                            {
                              v84 = (unsigned __int8)v72[7] + 8;
                            }
                            v65 = (unsigned __int64)(v72 + 13);
                            v70 = (unsigned __int64)&v72[v84];
                            if ( (unsigned __int64)(v72 + 13) > v70 )
                            {
                              v175 = 0;
                            }
                            else
                            {
                              v175 = v72[12];
                            }
                            if ( (unsigned __int64)(v72 + 14) <= v70 )
                            {
                              v76 = *(_BYTE *)v65;
                            }
                            LOBYTE(v70) = 1;
                          }
                          v75 = v175;
                        }
                        if ( (_BYTE)v70 )
                        {
                          LOBYTE(v5) = v75;
                          v85 = v76;
                        }
                        else
                        {
LABEL_230:
                          v74 = 0;
                          v85 = 0;
                        }
                        v172 = a2;
                        v171 = v85;
                        v170 = v5;
                        v169 = v74;
                        v168 = v71;
                        v167 = v82;
                        v86 = &v204;
                        goto LABEL_371;
                      }
                    }
                  }
                  if ( v182 )
                  {
                    goto LABEL_207;
                  }
                  LODWORD(v65) = v189;
                }
              }
              v65 = (unsigned int)(v65 + 1);
              ++v78;
              v189 = v65;
              if ( (unsigned int)v65 >= v196 )
              {
                goto LABEL_207;
              }
            }
          }
          v81 = *(_BYTE *)(v70 + 72);
          v72 = *(_BYTE **)(v70 + 32);
          v73 = *(_BYTE *)(v70 + 11);
          v71 = *(_BYTE *)(v70 + 4);
          if ( *(_BYTE *)(v70 + 2) )
          {
            goto LABEL_375;
          }
          goto LABEL_211;
        case 0x1Bu:
          if ( v66->MinorFunction == 7 && !v66->Parameters.Read.Length )
          {
            if ( (byte_140176522 & 0x40) == 0 )
            {
              goto LABEL_375;
            }
            v67 = (int *)a2->IoStatus.Information;
            if ( v67 )
            {
              v5 = *v67;
            }
            v68 = &v204;
LABEL_316:
            McTemplateK0pqd_EtwWriteTransfer(v65, (__int64)v66, v68, a2, v5, a2->IoStatus.Status);
            goto LABEL_375;
          }
          if ( (byte_140176522 & 0x20) == 0 )
          {
            goto LABEL_375;
          }
          v69 = &EventPnpRequestComplete;
          break;
        default:
          goto LABEL_375;
      }
      McTemplateK0pd_EtwWriteTransfer(v65, v69, &v204, a2, a2->IoStatus.Status);
      goto LABEL_375;
    }
    if ( !v9 )
    {
      return (unsigned int)NvmeNamespaceStorageQueryDeviceNumaPropertyIoctl(a1, (__int64)a2);
    }
    v10 = StorEtwLoggingEnabled == 0;
    v31 = -1073741637;
    a2->IoStatus.Status = -1073741637;
    a2->IoStatus.Information = 0LL;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    if ( v10 )
    {
      goto LABEL_375;
    }
    v205 = 0LL;
    IoGetActivityIdIrp(a2, &v205);
    v66 = a2->Tail.Overlay.CurrentStackLocation;
    switch ( v66->MajorFunction )
    {
      case 0xEu:
        if ( (byte_140176522 & 8) == 0 )
        {
          goto LABEL_375;
        }
        v88 = &EventNonReadWriteRequestComplete;
        break;
      case 0xFu:
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_375;
        }
        v70 = v66->Parameters.WMI.ProviderId;
        v89 = 0;
        v90 = 0LL;
        v176 = 0;
        v91 = 0;
        v92 = 0;
        v93 = 0;
        v94 = 0;
        if ( *(_BYTE *)(v70 + 2) == 40 )
        {
          v95 = 0LL;
          v183 = 0;
          if ( *(_DWORD *)(v70 + 20) )
          {
            goto LABEL_375;
          }
          v65 = 0LL;
          v190 = 0;
          v197 = *(_DWORD *)(v70 + 56);
          if ( !v197 )
          {
            goto LABEL_277;
          }
          v96 = (unsigned int *)(v70 + 120);
          while ( 1 )
          {
            v97 = *v96;
            if ( (unsigned int)v97 >= 0x80 )
            {
              v98 = *(unsigned int *)(v70 + 16);
              if ( (unsigned int)v97 < (unsigned int)v98 )
              {
                if ( *(_DWORD *)(v70 + v97) == 64 )
                {
                  v65 = v97 + 40;
                  if ( v97 + 40 <= v98 )
                  {
                    if ( *(_BYTE *)(v70 + v97 + 10) )
                    {
                      v95 = (char *)(v97 + v70 + 24);
                    }
                    v90 = *(_BYTE **)(v70 + v97 + 16);
                    goto LABEL_275;
                  }
                }
                else
                {
                  v65 = (unsigned int)(*(_DWORD *)(v70 + v97) - 65);
                  if ( *(_DWORD *)(v70 + v97) == 65 )
                  {
                    v65 = v97 + 56;
                    if ( v97 + 56 <= v98 )
                    {
                      v183 = 1;
                      if ( *(_BYTE *)(v70 + v97 + 10) )
                      {
                        v95 = (char *)(v97 + v70 + 24);
                      }
                      v89 = *(_BYTE *)(v70 + v97 + 8);
                      v90 = *(_BYTE **)(v70 + v97 + 16);
                      v91 = *(_BYTE *)(v70 + v97 + 9);
                    }
                  }
                  else if ( *(_DWORD *)(v70 + v97) == 66 )
                  {
                    v65 = v97 + 40;
                    if ( v97 + 40 <= v98 )
                    {
                      if ( *(_DWORD *)(v70 + v97 + 12) )
                      {
                        v95 = (char *)(v97 + v70 + 32);
                      }
                      v90 = *(_BYTE **)(v70 + v97 + 24);
LABEL_275:
                      v91 = *(_BYTE *)(v70 + v97 + 9);
                      v89 = *(_BYTE *)(v70 + v97 + 8);
LABEL_276:
                      v31 = -1073741637;
LABEL_277:
                      if ( !v95 )
                      {
                        goto LABEL_375;
                      }
                      v99 = *v95;
                      v93 = 0;
LABEL_280:
                      LOBYTE(v65) = v99 - 8;
                      if ( (v65 & 0x5D) != 0 )
                      {
                        goto LABEL_375;
                      }
                      v100 = *(_BYTE *)(v70 + 3);
                      if ( v100 == 1 || !v90 || !v91 )
                      {
                        goto LABEL_299;
                      }
                      LOBYTE(v70) = 0;
                      v65 = (unsigned __int64)&v90[v91];
                      v101 = v90 + 8;
                      if ( (unsigned __int8)((*v90 & 0x7F) - 114) <= 1u )
                      {
                        if ( (unsigned __int64)v101 <= v65 )
                        {
                          LOBYTE(v70) = 1;
                          v93 = v90[2];
                          v92 = v90[1] & 0xF;
                          v94 = v90[3];
                        }
                      }
                      else
                      {
                        if ( (unsigned __int64)v101 <= v65 )
                        {
                          v92 = v90[2] & 0xF;
                          v102 = v91;
                          if ( (unsigned int)(unsigned __int8)v90[7] + 8 <= v91 )
                          {
                            v102 = (unsigned __int8)v90[7] + 8;
                          }
                          v65 = (unsigned __int64)(v90 + 13);
                          v70 = (unsigned __int64)&v90[v102];
                          if ( (unsigned __int64)(v90 + 13) > v70 )
                          {
                            v176 = 0;
                          }
                          else
                          {
                            v176 = v90[12];
                          }
                          if ( (unsigned __int64)(v90 + 14) <= v70 )
                          {
                            v94 = *(_BYTE *)v65;
                          }
                          LOBYTE(v70) = 1;
                        }
                        v93 = v176;
                      }
                      if ( (_BYTE)v70 )
                      {
                        LOBYTE(v5) = v93;
                        v103 = v94;
                      }
                      else
                      {
LABEL_299:
                        v92 = 0;
                        v103 = 0;
                      }
                      v172 = a2;
                      v171 = v103;
                      v170 = v5;
                      v169 = v92;
                      v168 = v89;
                      v167 = v100;
                      v86 = &v205;
                      goto LABEL_371;
                    }
                  }
                }
                if ( v183 )
                {
                  goto LABEL_276;
                }
                LODWORD(v65) = v190;
              }
            }
            v65 = (unsigned int)(v65 + 1);
            ++v96;
            v190 = v65;
            if ( (unsigned int)v65 >= v197 )
            {
              goto LABEL_276;
            }
          }
        }
        v99 = *(_BYTE *)(v70 + 72);
        v90 = *(_BYTE **)(v70 + 32);
        v91 = *(_BYTE *)(v70 + 11);
        v89 = *(_BYTE *)(v70 + 4);
        if ( *(_BYTE *)(v70 + 2) )
        {
          goto LABEL_375;
        }
        goto LABEL_280;
      case 0x1Bu:
        if ( v66->MinorFunction == 7 && !v66->Parameters.Read.Length )
        {
          if ( (byte_140176522 & 0x40) == 0 )
          {
            goto LABEL_375;
          }
          v87 = (int *)a2->IoStatus.Information;
          if ( v87 )
          {
            v5 = *v87;
          }
          v68 = &v205;
          goto LABEL_316;
        }
        if ( (byte_140176522 & 0x20) == 0 )
        {
          goto LABEL_375;
        }
        v88 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_375;
    }
    McTemplateK0pd_EtwWriteTransfer(v65, v88, &v205, a2, a2->IoStatus.Status);
    goto LABEL_375;
  }
  v10 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = -1073741300;
  if ( v10 )
  {
    goto LABEL_71;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  v12 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v12->MajorFunction == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_71;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_70;
  }
  if ( v12->MajorFunction != 15 )
  {
    if ( v12->MajorFunction != 27 )
    {
      goto LABEL_71;
    }
    if ( v12->MinorFunction == 7 && !v12->Parameters.Read.Length )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v13 = (int *)a2->IoStatus.Information;
        if ( v13 )
        {
          v5 = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, (__int64)v12, &Guid, a2, v5, a2->IoStatus.Status);
      }
      goto LABEL_71;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_71;
    }
    v14 = &EventPnpRequestComplete;
LABEL_70:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_71;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_71;
  }
  v15 = v12->Parameters.WMI.ProviderId;
  v16 = 0;
  v17 = 0LL;
  v173 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v15 + 2) != 40 )
  {
    v26 = *(_BYTE *)(v15 + 72);
    v17 = *(_BYTE **)(v15 + 32);
    v18 = *(_BYTE *)(v15 + 11);
    v16 = *(_BYTE *)(v15 + 4);
    if ( !*(_BYTE *)(v15 + 2) )
    {
      goto LABEL_47;
    }
    goto LABEL_71;
  }
  v22 = 0LL;
  v180 = 0;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_71;
  }
  v11 = 0LL;
  v187 = 0;
  v194 = *(_DWORD *)(v15 + 56);
  if ( !v194 )
  {
    goto LABEL_44;
  }
  v23 = (unsigned int *)(v15 + 120);
  while ( 1 )
  {
    v24 = *v23;
    if ( (unsigned int)v24 >= 0x80 )
    {
      v25 = *(unsigned int *)(v15 + 16);
      if ( (unsigned int)v24 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_38:
    v11 = (unsigned int)(v11 + 1);
    ++v23;
    v187 = v11;
    if ( (unsigned int)v11 >= v194 )
    {
      goto LABEL_44;
    }
  }
  if ( *(_DWORD *)(v24 + v15) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v24 + v15) - 65);
    if ( *(_DWORD *)(v24 + v15) == 65 )
    {
      v11 = v24 + 56;
      if ( v24 + 56 <= v25 )
      {
        v180 = 1;
        if ( *(_BYTE *)(v24 + v15 + 10) )
        {
          v22 = (char *)(v24 + v15 + 24);
        }
        v16 = *(_BYTE *)(v24 + v15 + 8);
        v17 = *(_BYTE **)(v24 + v15 + 16);
        v18 = *(_BYTE *)(v24 + v15 + 9);
      }
    }
    else if ( *(_DWORD *)(v24 + v15) == 66 )
    {
      v11 = v24 + 40;
      if ( v24 + 40 <= v25 )
      {
        if ( *(_DWORD *)(v24 + v15 + 12) )
        {
          v22 = (char *)(v24 + v15 + 32);
        }
        v17 = *(_BYTE **)(v24 + v15 + 24);
        goto LABEL_43;
      }
    }
    goto LABEL_36;
  }
  v11 = v24 + 40;
  if ( v24 + 40 > v25 )
  {
LABEL_36:
    if ( v180 )
    {
      goto LABEL_44;
    }
    LODWORD(v11) = v187;
    goto LABEL_38;
  }
  if ( *(_BYTE *)(v24 + v15 + 10) )
  {
    v22 = (char *)(v24 + v15 + 24);
  }
  v17 = *(_BYTE **)(v24 + v15 + 16);
LABEL_43:
  v18 = *(_BYTE *)(v24 + v15 + 9);
  v16 = *(_BYTE *)(v24 + v15 + 8);
LABEL_44:
  if ( v22 )
  {
    v26 = *v22;
    v20 = 0;
LABEL_47:
    LOBYTE(v11) = v26 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v27 = *(_BYTE *)(v15 + 3);
      if ( v27 == 1 || !v17 || !v18 )
      {
        goto LABEL_66;
      }
      LOBYTE(v15) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v28 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v11 )
        {
          LOBYTE(v15) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v28 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v29 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v29 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          v15 = (unsigned __int64)&v17[v29];
          if ( (unsigned __int64)(v17 + 13) > v15 )
          {
            v173 = 0;
          }
          else
          {
            v173 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= v15 )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(v15) = 1;
        }
        v20 = v173;
      }
      if ( (_BYTE)v15 )
      {
        LOBYTE(v5) = v20;
        v30 = v21;
      }
      else
      {
LABEL_66:
        v19 = 0;
        v30 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, v15, &Guid, a2, a2->IoStatus.Status, v27, v16, v19, v5, v30, a2);
    }
  }
LABEL_71:
  v31 = -1073741300;
LABEL_375:
  IofCompleteRequest(a2, 0);
  return v31;
}
