/*
 * XREFs of RaidAdapterStorageInternalQueryPropertyIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     StorAdapterQueryAdapterObjectProperty
 *     StorAdapterQueryIdentifyControllerProperty
 *     StorQueryMFNDCapability
 *     StorQueryMFNDChildPFCommandPermission
 *     StorQueryMFNDChildPFGlobalProperty
 *     StorQueryMFNDChildPFList
 *     StorQueryMFNDChildPFQoSStatisticsLog
 *     StorQueryMFNDChildPFQoSStatisticsProperty
 *     StorQueryMFNDChildPFQueuesState
 *     StorQueryMFNDChildPFSettings
 *     StorQueryMFNDMigrationQoS
 *     StorQueryMFNDNamespacePageMap
 *     StorQueryMFNDOperationInfo
 *     StorQueryPciLinkInformation
 */

__int64 __fastcall RaidAdapterStorageInternalQueryPropertyIoctl(__int64 a1, __int64 a2, _BYTE *a3, char a4)
{
  __int64 v4; // rax
  signed int *v6; // rdx
  int v8; // ebx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  signed int v11; // ecx
  int v12; // eax
  signed int v13; // edx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // eax
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  bool v27; // zf
  unsigned __int64 v28; // rcx
  unsigned __int8 *v29; // rdx
  int v30; // eax
  unsigned __int64 v31; // rdx
  char v32; // r12
  _BYTE *v33; // r8
  unsigned __int8 v34; // r10
  char v35; // r11
  char v36; // r14
  char v37; // r13
  char *v38; // r14
  unsigned int v39; // eax
  unsigned int v40; // r9d
  unsigned int *v41; // rax
  __int64 v42; // rax
  unsigned __int64 v43; // r15
  const EVENT_DESCRIPTOR *v44; // rdx
  char v45; // cl
  char v46; // r9
  _BYTE *v47; // rax
  unsigned int v48; // eax
  char v49; // al
  int *v50; // rax
  char v51; // r12
  _BYTE *v52; // r9
  unsigned __int8 v53; // r10
  char v54; // r11
  char v55; // r14
  char v56; // r13
  char *v57; // r14
  unsigned int v58; // eax
  unsigned int v59; // r8d
  unsigned int *v60; // rax
  __int64 v61; // rax
  unsigned __int64 v62; // r15
  char v63; // cl
  char v64; // r8
  _BYTE *v65; // rax
  unsigned int v66; // eax
  char v67; // al
  char v69; // [rsp+28h] [rbp-51h]
  char v70; // [rsp+30h] [rbp-49h]
  char v71; // [rsp+38h] [rbp-41h]
  char v72; // [rsp+40h] [rbp-39h]
  char v73; // [rsp+48h] [rbp-31h]
  __int64 v74; // [rsp+50h] [rbp-29h]
  char v75; // [rsp+60h] [rbp-19h]
  char v76; // [rsp+60h] [rbp-19h]
  char v77; // [rsp+61h] [rbp-18h]
  char v78; // [rsp+61h] [rbp-18h]
  __int64 v79; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v80; // [rsp+70h] [rbp-9h]
  unsigned int v81; // [rsp+74h] [rbp-5h]
  unsigned __int64 v82; // [rsp+78h] [rbp-1h]
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(signed int **)(a2 + 24);
  v8 = 0;
  v9 = -1073741811;
  v10 = *(_DWORD *)(v4 + 16);
  v79 = *(unsigned int *)(v4 + 8);
  if ( !v6 || v10 < 8 || (v11 = *v6, (unsigned int)*v6 > 0x1C) || (v12 = 294108946, !_bittest(&v12, v11)) )
  {
    v27 = StorEtwLoggingEnabled == 0;
    v9 = -1073741808;
    *(_DWORD *)(a2 + 48) = -1073741808;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    if ( v27 )
    {
      goto LABEL_163;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v29 = *(unsigned __int8 **)(a2 + 184);
    if ( *v29 != 14 )
    {
      v30 = *v29 - 15;
      if ( *v29 == 15 )
      {
        if ( byte_140176521 >= 0 )
        {
          goto LABEL_163;
        }
        v31 = *((_QWORD *)v29 + 1);
        v51 = 0;
        v52 = 0LL;
        v76 = 0;
        v53 = 0;
        v54 = 0;
        v55 = 0;
        v56 = 0;
        if ( *(_BYTE *)(v31 + 2) != 40 )
        {
          v63 = *(_BYTE *)(v31 + 72);
          v52 = *(_BYTE **)(v31 + 32);
          v53 = *(_BYTE *)(v31 + 11);
          v51 = *(_BYTE *)(v31 + 4);
          if ( *(_BYTE *)(v31 + 2) )
          {
            goto LABEL_163;
          }
          goto LABEL_138;
        }
        v57 = 0LL;
        v78 = 0;
        if ( *(_DWORD *)(v31 + 20) )
        {
          goto LABEL_163;
        }
        v58 = *(_DWORD *)(v31 + 56);
        v28 = 0LL;
        v80 = 0;
        v81 = v58;
        if ( !v58 )
        {
          goto LABEL_135;
        }
        v59 = v81;
        v60 = (unsigned int *)(v31 + 120);
        v82 = v31 + 120;
        while ( 1 )
        {
          v61 = *v60;
          if ( (unsigned int)v61 >= 0x80 )
          {
            v62 = *(unsigned int *)(v31 + 16);
            if ( (unsigned int)v61 < (unsigned int)v62 )
            {
              if ( *(_DWORD *)(v61 + v31) == 64 )
              {
                v28 = v61 + 40;
                if ( v61 + 40 <= v62 )
                {
                  if ( *(_BYTE *)(v61 + v31 + 10) )
                  {
                    v57 = (char *)(v61 + v31 + 24);
                  }
                  v52 = *(_BYTE **)(v61 + v31 + 16);
LABEL_134:
                  v53 = *(_BYTE *)(v61 + v31 + 9);
                  v51 = *(_BYTE *)(v61 + v31 + 8);
LABEL_135:
                  if ( !v57 )
                  {
                    goto LABEL_163;
                  }
                  v63 = *v57;
                  v55 = 0;
LABEL_138:
                  LOBYTE(v28) = v63 - 8;
                  if ( (v28 & 0x5D) != 0 )
                  {
                    goto LABEL_163;
                  }
                  v64 = *(_BYTE *)(v31 + 3);
                  if ( v64 == 1 || !v52 || !v53 )
                  {
                    goto LABEL_157;
                  }
                  LOBYTE(v31) = 0;
                  v28 = (unsigned __int64)&v52[v53];
                  v65 = v52 + 8;
                  if ( (unsigned __int8)((*v52 & 0x7F) - 114) <= 1u )
                  {
                    if ( (unsigned __int64)v65 <= v28 )
                    {
                      LOBYTE(v31) = 1;
                      v55 = v52[2];
                      v54 = v52[1] & 0xF;
                      v56 = v52[3];
                    }
                  }
                  else
                  {
                    if ( (unsigned __int64)v65 <= v28 )
                    {
                      v54 = v52[2] & 0xF;
                      v66 = v53;
                      if ( (unsigned int)(unsigned __int8)v52[7] + 8 <= v53 )
                      {
                        v66 = (unsigned __int8)v52[7] + 8;
                      }
                      v28 = (unsigned __int64)(v52 + 13);
                      v31 = (unsigned __int64)&v52[v66];
                      if ( (unsigned __int64)(v52 + 13) > v31 )
                      {
                        v76 = 0;
                      }
                      else
                      {
                        v76 = v52[12];
                      }
                      if ( (unsigned __int64)(v52 + 14) <= v31 )
                      {
                        v56 = *(_BYTE *)v28;
                      }
                      LOBYTE(v31) = 1;
                    }
                    v55 = v76;
                  }
                  if ( (_BYTE)v31 )
                  {
                    LOBYTE(v8) = v55;
                    v67 = v56;
                  }
                  else
                  {
LABEL_157:
                    v54 = 0;
                    v67 = 0;
                  }
                  v74 = a2;
                  v73 = v67;
                  v72 = v8;
                  v71 = v54;
                  v70 = v51;
                  v69 = v64;
LABEL_159:
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v28,
                    v31,
                    &Guid,
                    a2,
                    *(_DWORD *)(a2 + 48),
                    v69,
                    v70,
                    v71,
                    v72,
                    v73,
                    v74);
                  goto LABEL_163;
                }
              }
              else
              {
                v28 = (unsigned int)(*(_DWORD *)(v61 + v31) - 65);
                if ( *(_DWORD *)(v61 + v31) == 65 )
                {
                  v28 = v61 + 56;
                  if ( v61 + 56 <= v62 )
                  {
                    v78 = 1;
                    if ( *(_BYTE *)(v61 + v31 + 10) )
                    {
                      v57 = (char *)(v61 + v31 + 24);
                    }
                    v51 = *(_BYTE *)(v61 + v31 + 8);
                    v52 = *(_BYTE **)(v61 + v31 + 16);
                    v53 = *(_BYTE *)(v61 + v31 + 9);
                  }
                }
                else if ( *(_DWORD *)(v61 + v31) == 66 )
                {
                  v28 = v61 + 40;
                  if ( v61 + 40 <= v62 )
                  {
                    if ( *(_DWORD *)(v61 + v31 + 12) )
                    {
                      v57 = (char *)(v61 + v31 + 32);
                    }
                    v52 = *(_BYTE **)(v61 + v31 + 24);
                    goto LABEL_134;
                  }
                }
              }
              if ( v78 )
              {
                goto LABEL_135;
              }
              LODWORD(v28) = v80;
              v59 = v81;
            }
          }
          v28 = (unsigned int)(v28 + 1);
          v60 = (unsigned int *)(v82 + 4);
          v80 = v28;
          v82 += 4LL;
          if ( (unsigned int)v28 >= v59 )
          {
            goto LABEL_135;
          }
        }
      }
      goto LABEL_101;
    }
LABEL_160:
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_163;
    }
    v44 = &EventNonReadWriteRequestComplete;
    goto LABEL_162;
  }
  v13 = v6[1];
  if ( !v13 )
  {
    if ( v11 > 13 )
    {
      v21 = v11 - 15;
      if ( !v21 )
      {
        v20 = StorQueryMFNDChildPFCommandPermission(a1, a2, &v79);
        goto LABEL_41;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        v20 = StorQueryMFNDMigrationQoS(a1, a2, &v79);
        goto LABEL_41;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        v20 = StorQueryMFNDNamespacePageMap(a1, a2, &v79);
        goto LABEL_41;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v20 = StorQueryMFNDChildPFQueuesState(a1, a2, &v79);
        goto LABEL_41;
      }
      v25 = v24 - 5;
      if ( !v25 )
      {
        v20 = StorQueryMFNDChildPFQoSStatisticsProperty(a1, a2, &v79);
        goto LABEL_41;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v20 = StorQueryMFNDChildPFQoSStatisticsLog(a1, a2, &v79);
        goto LABEL_41;
      }
      if ( v26 == 4 )
      {
        v20 = StorQueryPciLinkInformation(a1, a2, &v79);
        goto LABEL_41;
      }
    }
    else
    {
      if ( v11 == 13 )
      {
        v20 = StorQueryMFNDChildPFSettings(a1, a2, &v79);
        goto LABEL_41;
      }
      v14 = v11 - 1;
      if ( !v14 )
      {
        v20 = StorAdapterQueryIdentifyControllerProperty(a1, a2, &v79);
        goto LABEL_41;
      }
      v15 = v14 - 3;
      if ( v15 )
      {
        v16 = v15 - 4;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                if ( v19 == 1 )
                {
                  v9 = StorQueryMFNDChildPFGlobalProperty(a1, a2, &v79);
                  *(_QWORD *)(a2 + 56) = v79;
                  goto LABEL_42;
                }
                goto LABEL_24;
              }
              v20 = StorQueryMFNDOperationInfo(a1, a2, &v79);
            }
            else
            {
              v20 = StorQueryMFNDCapability(a1, a2, &v79, a4);
            }
          }
          else
          {
            v20 = StorQueryMFNDChildPFList(a1, a2, &v79);
          }
        }
        else
        {
          v20 = StorAdapterQueryAdapterObjectProperty(a1, a2, &v79, a3);
        }
LABEL_41:
        v9 = v20;
        *(_QWORD *)(a2 + 56) = v79;
        goto LABEL_42;
      }
      v9 = -1073741808;
    }
LABEL_24:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_42;
  }
  if ( v13 == 1 )
  {
    v9 = 0;
  }
  else
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    v9 = -1073741808;
  }
LABEL_42:
  v27 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v27 )
  {
    goto LABEL_163;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v29 = *(unsigned __int8 **)(a2 + 184);
  if ( *v29 == 14 )
  {
    goto LABEL_160;
  }
  v30 = *v29 - 15;
  if ( *v29 != 15 )
  {
LABEL_101:
    if ( v30 != 12 )
    {
      goto LABEL_163;
    }
    if ( v29[1] == 7 && !*((_DWORD *)v29 + 2) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v50 = *(int **)(a2 + 56);
        if ( v50 )
        {
          v8 = *v50;
        }
        McTemplateK0pqd_EtwWriteTransfer(v28, (__int64)v29, &Guid, a2, v8, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_163;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_163;
    }
    v44 = &EventPnpRequestComplete;
LABEL_162:
    McTemplateK0pd_EtwWriteTransfer(v28, v44, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_163;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_163;
  }
  v31 = *((_QWORD *)v29 + 1);
  v32 = 0;
  v33 = 0LL;
  v75 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  if ( *(_BYTE *)(v31 + 2) != 40 )
  {
    v45 = *(_BYTE *)(v31 + 72);
    v33 = *(_BYTE **)(v31 + 32);
    v34 = *(_BYTE *)(v31 + 11);
    v32 = *(_BYTE *)(v31 + 4);
    if ( *(_BYTE *)(v31 + 2) )
    {
      goto LABEL_163;
    }
LABEL_77:
    LOBYTE(v28) = v45 - 8;
    if ( (v28 & 0x5D) != 0 )
    {
      goto LABEL_163;
    }
    v46 = *(_BYTE *)(v31 + 3);
    if ( v46 == 1 || !v33 || !v34 )
    {
      goto LABEL_96;
    }
    LOBYTE(v31) = 0;
    v28 = (unsigned __int64)&v33[v34];
    v47 = v33 + 8;
    if ( (unsigned __int8)((*v33 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v47 <= v28 )
      {
        LOBYTE(v31) = 1;
        v36 = v33[2];
        v35 = v33[1] & 0xF;
        v37 = v33[3];
      }
    }
    else
    {
      if ( (unsigned __int64)v47 <= v28 )
      {
        v35 = v33[2] & 0xF;
        v48 = v34;
        if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
        {
          v48 = (unsigned __int8)v33[7] + 8;
        }
        v28 = (unsigned __int64)(v33 + 13);
        v31 = (unsigned __int64)&v33[v48];
        if ( (unsigned __int64)(v33 + 13) > v31 )
        {
          v75 = 0;
        }
        else
        {
          v75 = v33[12];
        }
        if ( (unsigned __int64)(v33 + 14) <= v31 )
        {
          v37 = *(_BYTE *)v28;
        }
        LOBYTE(v31) = 1;
      }
      v36 = v75;
    }
    if ( (_BYTE)v31 )
    {
      LOBYTE(v8) = v36;
      v49 = v37;
    }
    else
    {
LABEL_96:
      v35 = 0;
      v49 = 0;
    }
    v74 = a2;
    v73 = v49;
    v72 = v8;
    v71 = v35;
    v70 = v32;
    v69 = v46;
    goto LABEL_159;
  }
  v38 = 0LL;
  v77 = 0;
  if ( *(_DWORD *)(v31 + 20) )
  {
    goto LABEL_163;
  }
  v39 = *(_DWORD *)(v31 + 56);
  v28 = 0LL;
  v81 = 0;
  v80 = v39;
  if ( !v39 )
  {
    goto LABEL_74;
  }
  v40 = v80;
  v41 = (unsigned int *)(v31 + 120);
  v82 = v31 + 120;
  while ( 1 )
  {
    v42 = *v41;
    if ( (unsigned int)v42 >= 0x80 )
    {
      v43 = *(unsigned int *)(v31 + 16);
      if ( (unsigned int)v42 < (unsigned int)v43 )
      {
        break;
      }
    }
LABEL_68:
    v28 = (unsigned int)(v28 + 1);
    v41 = (unsigned int *)(v82 + 4);
    v81 = v28;
    v82 += 4LL;
    if ( (unsigned int)v28 >= v40 )
    {
      goto LABEL_74;
    }
  }
  if ( *(_DWORD *)(v42 + v31) != 64 )
  {
    v28 = (unsigned int)(*(_DWORD *)(v42 + v31) - 65);
    if ( *(_DWORD *)(v42 + v31) == 65 )
    {
      v28 = v42 + 56;
      if ( v42 + 56 <= v43 )
      {
        v77 = 1;
        if ( *(_BYTE *)(v42 + v31 + 10) )
        {
          v38 = (char *)(v42 + v31 + 24);
        }
        v32 = *(_BYTE *)(v42 + v31 + 8);
        v33 = *(_BYTE **)(v42 + v31 + 16);
        v34 = *(_BYTE *)(v42 + v31 + 9);
      }
    }
    else if ( *(_DWORD *)(v42 + v31) == 66 )
    {
      v28 = v42 + 40;
      if ( v42 + 40 <= v43 )
      {
        if ( *(_DWORD *)(v42 + v31 + 12) )
        {
          v38 = (char *)(v42 + v31 + 32);
        }
        v33 = *(_BYTE **)(v42 + v31 + 24);
        goto LABEL_73;
      }
    }
    goto LABEL_66;
  }
  v28 = v42 + 40;
  if ( v42 + 40 > v43 )
  {
LABEL_66:
    if ( v77 )
    {
      goto LABEL_74;
    }
    LODWORD(v28) = v81;
    v40 = v80;
    goto LABEL_68;
  }
  if ( *(_BYTE *)(v42 + v31 + 10) )
  {
    v38 = (char *)(v42 + v31 + 24);
  }
  v33 = *(_BYTE **)(v42 + v31 + 16);
LABEL_73:
  v34 = *(_BYTE *)(v42 + v31 + 9);
  v32 = *(_BYTE *)(v42 + v31 + 8);
LABEL_74:
  if ( v38 )
  {
    v45 = *v38;
    v36 = 0;
    goto LABEL_77;
  }
LABEL_163:
  IofCompleteRequest((PIRP)a2, 0);
  return v9;
}
