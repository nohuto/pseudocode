/*
 * XREFs of NvmeAdapterFirmwareGetInfoIoctlCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GetNvmeFirmwareGranularity
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeAdapterFirmwareGetInfoIoctlCompletion(_SLIST_HEADER *a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rcx
  __int16 v7; // ax
  __int64 v8; // rsi
  unsigned int v9; // edx
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  bool v16; // zf
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  int v20; // ebx
  __int64 v21; // r15
  __int64 v22; // rsi
  __int64 v23; // r8
  __int64 v24; // r11
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  bool v37; // zf
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  bool v53; // zf
  unsigned int v54; // ecx
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  unsigned int v62; // ecx
  unsigned int v63; // ecx
  unsigned int v64; // ecx
  __int64 v65; // rax
  _DWORD *v66; // rbx
  unsigned __int64 v67; // rbp
  _BYTE *v68; // r12
  char v69; // dl
  char v70; // al
  unsigned int NvmeFirmwareGranularity; // eax
  unsigned int v72; // r9d
  __int64 v73; // rcx
  unsigned int v74; // eax
  unsigned int i; // edx
  unsigned int v76; // ecx
  __int64 v77; // r9
  unsigned __int64 v78; // rcx
  __int64 v79; // rdx
  int *v80; // rax
  const EVENT_DESCRIPTOR *v81; // rdx
  __int64 v82; // rdx
  char v83; // bp
  _BYTE *v84; // r9
  unsigned __int8 v85; // r10
  char v86; // r11
  char v87; // r12
  char v88; // r15
  char *v89; // rbx
  unsigned int *v90; // r13
  __int64 v91; // rax
  unsigned __int64 v92; // r14
  char v93; // cl
  char v94; // r8
  _BYTE *v95; // rax
  char *v96; // r15
  unsigned int v97; // eax
  char v98; // al
  __int64 v99; // [rsp+20h] [rbp-E8h]
  __int64 v100; // [rsp+28h] [rbp-E0h]
  __int64 v101; // [rsp+30h] [rbp-D8h]
  __int64 v102; // [rsp+38h] [rbp-D0h]
  __int64 v103; // [rsp+40h] [rbp-C8h]
  __int64 v104; // [rsp+48h] [rbp-C0h]
  char v105; // [rsp+A0h] [rbp-68h]
  int v106; // [rsp+A4h] [rbp-64h]
  unsigned int v108; // [rsp+A8h] [rbp-60h]
  GUID Guid; // [rsp+B0h] [rbp-58h] BYREF

  v3 = 0;
  v5 = *(_QWORD *)a2;
  if ( a3 )
  {
    v7 = *(_WORD *)(a3 + 14);
  }
  else
  {
    *(_WORD *)(v5 + 4260) = 0;
    *(_WORD *)(*(_QWORD *)a2 + 4260LL) &= 0xF1FFu;
    v5 = *(_QWORD *)a2;
    v7 = *(_WORD *)(*(_QWORD *)a2 + 4260LL) & 0xFE01 | 0xC;
  }
  *(_WORD *)(v5 + 4260) = v7;
  v8 = *(_QWORD *)a2;
  v9 = *(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL);
  if ( ((*(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL) >> 9) & 7) != 0 )
  {
    if ( ((*(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL) >> 9) & 7) != 1 )
    {
      if ( ((*(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL) >> 9) & 7) == 2
        && (unsigned __int8)(v9 >> 1) != 128
        && (unsigned __int8)(v9 >> 1) != 129
        && (unsigned __int8)(v9 >> 1) != 130
        && (unsigned __int8)(v9 >> 1) != 131
        && (unsigned __int8)(v9 >> 1) != 132 )
      {
        v10 = (unsigned __int8)(v9 >> 1) - 133;
        if ( (unsigned __int8)(v9 >> 1) != 133 )
        {
LABEL_88:
          if ( v10 == 1 )
          {
            goto LABEL_89;
          }
        }
      }
LABEL_97:
      v20 = -1073741435;
      goto LABEL_29;
    }
    v11 = v9 >> 1;
    v12 = (unsigned __int8)(v9 >> 1);
    if ( v12 > 0x80 )
    {
      v42 = v12 - 129;
      if ( !v42 )
      {
        goto LABEL_28;
      }
      v19 = v42 - 1;
      if ( v19 )
      {
        goto LABEL_77;
      }
    }
    else
    {
      if ( (unsigned __int8)v11 == 128 )
      {
        goto LABEL_28;
      }
      if ( v12 <= 0x11 )
      {
        if ( v12 != 17 )
        {
          if ( v12 <= 9 )
          {
            if ( v12 == 9 )
            {
              goto LABEL_28;
            }
            if ( !(_BYTE)v11 )
            {
              goto LABEL_28;
            }
            v13 = v12 - 1;
            if ( !v13 )
            {
              goto LABEL_28;
            }
            v14 = v13 - 1;
            if ( !v14 )
            {
              goto LABEL_28;
            }
            v15 = v14 - 1;
            if ( !v15 )
            {
              goto LABEL_28;
            }
            v17 = v15 - 2;
            v16 = v17 == 0;
LABEL_25:
            if ( v16 )
            {
              goto LABEL_28;
            }
            v18 = v17 - 1;
            if ( !v18 )
            {
              goto LABEL_28;
            }
            v19 = v18 - 1;
            if ( !v19 )
            {
              goto LABEL_28;
            }
LABEL_77:
            v53 = v19 == 1;
LABEL_96:
            if ( !v53 )
            {
              goto LABEL_97;
            }
LABEL_28:
            v20 = -1073741808;
            goto LABEL_29;
          }
          v26 = v12 - 10;
          if ( !v26 )
          {
            goto LABEL_28;
          }
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( !v28 )
            {
              goto LABEL_28;
            }
            v29 = v28 - 1;
            if ( !v29 )
            {
              goto LABEL_28;
            }
            v30 = v29 - 1;
            if ( !v30 )
            {
              goto LABEL_28;
            }
            v31 = v30 - 1;
            if ( !v31 )
            {
              goto LABEL_28;
            }
            if ( v31 != 1 )
            {
              goto LABEL_97;
            }
          }
        }
        v20 = -2147483210;
        goto LABEL_29;
      }
      if ( v12 <= 0x1A )
      {
        if ( v12 == 26 )
        {
          goto LABEL_49;
        }
        v32 = v12 - 18;
        if ( !v32 )
        {
          goto LABEL_49;
        }
        v33 = v32 - 1;
        if ( !v33 )
        {
          goto LABEL_49;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          v20 = -1073741800;
          goto LABEL_29;
        }
        v35 = v34 - 1;
        if ( !v35 )
        {
          goto LABEL_97;
        }
        v36 = v35 - 1;
        if ( !v36 )
        {
          goto LABEL_49;
        }
        v38 = v36 - 2;
        v37 = v38 == 0;
        goto LABEL_47;
      }
      v39 = v12 - 27;
      if ( !v39 )
      {
        v20 = -1073741637;
        goto LABEL_29;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        goto LABEL_28;
      }
      v41 = v40 - 2;
      if ( v41 )
      {
        v17 = v41 - 1;
        v16 = v17 == 0;
        goto LABEL_25;
      }
    }
LABEL_89:
    v20 = -1073741790;
    goto LABEL_29;
  }
  v43 = v9 >> 1;
  v44 = (unsigned __int8)(v9 >> 1);
  if ( v44 > 0x80 )
  {
    v64 = v44 - 129;
    if ( !v64 )
    {
      goto LABEL_28;
    }
    v19 = v64 - 1;
    if ( v19 )
    {
      goto LABEL_77;
    }
    v20 = -1073741661;
  }
  else
  {
    if ( (unsigned __int8)v43 == 128 )
    {
      goto LABEL_28;
    }
    if ( v44 <= 0xE )
    {
      if ( v44 == 14 )
      {
        goto LABEL_28;
      }
      if ( v44 > 7 )
      {
        v49 = v44 - 8;
        if ( v49 )
        {
          v50 = v49 - 1;
          if ( v50 )
          {
            v51 = v50 - 1;
            if ( v51 )
            {
              v52 = v51 - 1;
              if ( !v52 )
              {
                goto LABEL_28;
              }
              v19 = v52 - 1;
              if ( !v19 )
              {
                v20 = -1073740758;
                goto LABEL_29;
              }
              goto LABEL_77;
            }
          }
        }
      }
      else if ( v44 != 7 )
      {
        if ( !(_BYTE)v43 )
        {
          v20 = 0;
          goto LABEL_29;
        }
        v45 = v44 - 1;
        if ( !v45 )
        {
          goto LABEL_28;
        }
        v46 = v45 - 1;
        if ( !v46 )
        {
          goto LABEL_28;
        }
        v47 = v46 - 1;
        if ( !v47 )
        {
          goto LABEL_97;
        }
        v48 = v47 - 1;
        if ( !v48 )
        {
          goto LABEL_97;
        }
        v38 = v48 - 1;
        v37 = v38 == 0;
LABEL_47:
        if ( !v37 && v38 != 1 )
        {
          goto LABEL_97;
        }
        goto LABEL_49;
      }
LABEL_79:
      v20 = -1073741248;
      goto LABEL_29;
    }
    if ( v44 <= 0x16 )
    {
      if ( v44 == 22 )
      {
        goto LABEL_28;
      }
      v54 = v44 - 15;
      if ( !v54 )
      {
        goto LABEL_28;
      }
      v55 = v54 - 1;
      if ( !v55 )
      {
        goto LABEL_28;
      }
      v56 = v55 - 1;
      if ( !v56 )
      {
        goto LABEL_28;
      }
      v57 = v56 - 1;
      if ( !v57 )
      {
        goto LABEL_28;
      }
      v58 = v57 - 1;
      if ( !v58 )
      {
        goto LABEL_28;
      }
      v10 = v58 - 1;
      if ( v10 )
      {
        goto LABEL_88;
      }
LABEL_49:
      v20 = -1073741436;
      goto LABEL_29;
    }
    v59 = v44 - 24;
    if ( !v59 )
    {
      goto LABEL_28;
    }
    v60 = v59 - 1;
    if ( v60 )
    {
      v61 = v60 - 1;
      if ( v61 )
      {
        v62 = v61 - 1;
        if ( v62 )
        {
          v63 = v62 - 1;
          if ( !v63 )
          {
            goto LABEL_97;
          }
          v53 = v63 == 2;
          goto LABEL_96;
        }
        goto LABEL_79;
      }
    }
    v20 = -1073741643;
  }
LABEL_29:
  v21 = *(_QWORD *)(v8 + 4224);
  v22 = *(_QWORD *)(v8 + 4184);
  if ( v20 >= 0 )
  {
    v65 = *(_QWORD *)(v22 + 184);
    v66 = *(_DWORD **)(v22 + 24);
    *(_DWORD *)(v22 + 48) = 0;
    v67 = *(unsigned int *)(v65 + 8);
    v68 = *(_BYTE **)(*(_QWORD *)a2 + 4160LL);
    memset_0(v66, 0, (unsigned int)v67);
    v69 = *((_BYTE *)v66 + 8);
    *v66 = 56;
    v66[1] = 56;
    *((_BYTE *)v66 + 8) = v69 ^ (v69 ^ (*(_BYTE *)(a1[37].Alignment + 256) >> 2)) & 1;
    *((_BYTE *)v66 + 9) = (*(_BYTE *)(a1[37].Alignment + 260) >> 1) & 7;
    *((_BYTE *)v66 + 10) = *v68 & 7;
    v70 = -1;
    if ( ((*v68 >> 4) & 7) != 0 )
    {
      v70 = (*v68 >> 4) & 7;
    }
    *((_BYTE *)v66 + 11) = v70;
    *((_BYTE *)v66 + 12) = 1;
    NvmeFirmwareGranularity = GetNvmeFirmwareGranularity((__int64)a1);
    v72 = NvmeFirmwareGranularity;
    if ( NvmeFirmwareGranularity )
    {
      v66[4] = NvmeFirmwareGranularity;
      v73 = *(_QWORD *)(v24 + 128);
      v23 = *(unsigned int *)(v73 + 200);
      v74 = *(_DWORD *)(v73 + 200) - (unsigned int)v23 % NvmeFirmwareGranularity;
      if ( !((unsigned int)v23 % v72) )
      {
        v74 = *(_DWORD *)(v73 + 200);
      }
    }
    else
    {
      v66[4] = 4;
      v74 = *(_DWORD *)(*(_QWORD *)(v24 + 128) + 200LL);
    }
    v66[5] = v74;
    for ( i = 0; ; ++i )
    {
      v76 = (*(unsigned __int8 *)(*(_QWORD *)(v24 + 592) + 260LL) >> 1) & 7;
      if ( i >= v76 )
      {
        break;
      }
      if ( v67 < 32 * (unsigned __int64)(i + 1) + 24 )
      {
        v66[1] = 32 * v76 + 24;
        *(_DWORD *)(v22 + 48) = -2147483643;
        break;
      }
      if ( i )
      {
        v66[1] += 32;
      }
      v23 = 32LL * i;
      v77 = i;
      *(_DWORD *)((char *)v66 + v23 + 24) = 32;
      *(_DWORD *)((char *)v66 + v23 + 28) = 32;
      *((_BYTE *)v66 + v23 + 32) = i + 1;
      if ( i )
      {
        *((_BYTE *)v66 + v23 + 33) &= ~1u;
      }
      else
      {
        *((_BYTE *)v66 + v23 + 33) ^= (*(_BYTE *)(*(_QWORD *)(v24 + 592) + 260LL) ^ *((_BYTE *)v66 + v23 + 33)) & 1;
      }
      *(_QWORD *)((char *)v66 + v23 + 40) = *(_QWORD *)&v68[8 * v77 + 8];
    }
    v25 = (unsigned int)v66[1];
    if ( (unsigned int)v67 < (unsigned int)v25 )
    {
      v25 = (unsigned int)v67;
    }
  }
  else
  {
    StorEtwNvmeControllerEvent(
      (__int64)a1,
      1,
      2,
      (__int64)L"Failed to retrieve firmware slot information log from controller.",
      L"NVMeStatus",
      v9,
      &word_140155058,
      0,
      &word_140155058,
      0,
      &word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0,
      (void *)&word_140155058,
      0);
    v24 = (__int64)a1;
    v25 = 0LL;
    *(_DWORD *)(v22 + 48) = v20;
  }
  *(_QWORD *)(v22 + 56) = v25;
  NvmeFreeDmaBuffer(
    v24,
    *(_DWORD *)(*(_QWORD *)a2 + 4248LL),
    v23,
    *(_QWORD *)(*(_QWORD *)a2 + 4160LL),
    *(_QWORD *)(*(_QWORD *)a2 + 4168LL));
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
  NvmeControllerReclaimExtendedCommand(a1, a2);
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v21 + 152));
  v16 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v22 + 141) = -84;
  if ( v16 )
  {
    goto LABEL_186;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v22, &Guid);
  v79 = *(_QWORD *)(v22 + 184);
  if ( *(_BYTE *)v79 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_186;
    }
    v81 = &EventNonReadWriteRequestComplete;
    goto LABEL_185;
  }
  if ( *(_BYTE *)v79 != 15 )
  {
    if ( *(_BYTE *)v79 != 27 )
    {
      goto LABEL_186;
    }
    if ( *(_BYTE *)(v79 + 1) == 7 && !*(_DWORD *)(v79 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v80 = *(int **)(v22 + 56);
        if ( v80 )
        {
          v3 = *v80;
        }
        LODWORD(v100) = *(_DWORD *)(v22 + 48);
        LODWORD(v99) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v78, v79, &Guid, v22, v99, v100);
      }
      goto LABEL_186;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_186;
    }
    v81 = &EventPnpRequestComplete;
LABEL_185:
    LODWORD(v99) = *(_DWORD *)(v22 + 48);
    McTemplateK0pd_EtwWriteTransfer(v78, v81, &Guid, v22, v99);
    goto LABEL_186;
  }
  if ( (byte_140176521 & 0x80) == 0 )
  {
    goto LABEL_186;
  }
  v82 = *(_QWORD *)(v79 + 8);
  v83 = 0;
  v84 = 0LL;
  v85 = 0;
  v86 = 0;
  v87 = 0;
  v88 = 0;
  if ( *(_BYTE *)(v82 + 2) != 40 )
  {
    v93 = *(_BYTE *)(v82 + 72);
    v84 = *(_BYTE **)(v82 + 32);
    v85 = *(_BYTE *)(v82 + 11);
    v83 = *(_BYTE *)(v82 + 4);
    if ( *(_BYTE *)(v82 + 2) )
    {
      goto LABEL_186;
    }
LABEL_163:
    LOBYTE(v78) = v93 - 8;
    if ( (v78 & 0x5D) != 0 )
    {
      goto LABEL_186;
    }
    if ( *(_BYTE *)(v82 + 3) == 1 || !v84 || !v85 )
    {
      goto LABEL_181;
    }
    v94 = 0;
    v78 = (unsigned __int64)&v84[v85];
    v95 = v84 + 8;
    if ( (unsigned __int8)((*v84 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v95 > v78 )
      {
        goto LABEL_179;
      }
      v87 = v84[2];
      v86 = v84[1] & 0xF;
      v88 = v84[3];
    }
    else
    {
      if ( (unsigned __int64)v95 > v78 )
      {
        goto LABEL_179;
      }
      v96 = v84 + 13;
      v86 = v84[2] & 0xF;
      v97 = v85;
      if ( (unsigned int)(unsigned __int8)v84[7] + 8 <= v85 )
      {
        v97 = (unsigned __int8)v84[7] + 8;
      }
      v78 = (unsigned __int64)&v84[v97];
      if ( (unsigned __int64)v96 <= v78 )
      {
        v87 = v84[12];
      }
      if ( (unsigned __int64)(v84 + 14) > v78 )
      {
        v88 = 0;
      }
      else
      {
        v88 = *v96;
      }
    }
    v94 = 1;
LABEL_179:
    if ( v94 )
    {
      LOBYTE(v3) = v87;
      v98 = v88;
LABEL_182:
      LOBYTE(v104) = v98;
      LOBYTE(v103) = v3;
      LOBYTE(v102) = v86;
      LOBYTE(v101) = v83;
      LOBYTE(v100) = *(_BYTE *)(v82 + 3);
      LODWORD(v99) = *(_DWORD *)(v22 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v78, v82, &Guid, v22, v99, v100, v101, v102, v103, v104, v22);
      goto LABEL_186;
    }
LABEL_181:
    v86 = 0;
    v98 = 0;
    goto LABEL_182;
  }
  v89 = 0LL;
  v105 = 0;
  if ( *(_DWORD *)(v82 + 20) )
  {
    goto LABEL_186;
  }
  v78 = 0LL;
  v106 = 0;
  v108 = *(_DWORD *)(v82 + 56);
  if ( !v108 )
  {
    goto LABEL_160;
  }
  v90 = (unsigned int *)(v82 + 120);
  while ( 1 )
  {
    v91 = *v90;
    if ( (unsigned int)v91 >= 0x80 )
    {
      v92 = *(unsigned int *)(v82 + 16);
      if ( (unsigned int)v91 < (unsigned int)v92 )
      {
        break;
      }
    }
LABEL_154:
    v78 = (unsigned int)(v78 + 1);
    ++v90;
    v106 = v78;
    if ( (unsigned int)v78 >= v108 )
    {
      goto LABEL_160;
    }
  }
  if ( *(_DWORD *)(v91 + v82) != 64 )
  {
    v78 = (unsigned int)(*(_DWORD *)(v91 + v82) - 65);
    if ( *(_DWORD *)(v91 + v82) == 65 )
    {
      v78 = v91 + 56;
      if ( v91 + 56 <= v92 )
      {
        v105 = 1;
        if ( *(_BYTE *)(v91 + v82 + 10) )
        {
          v89 = (char *)(v91 + v82 + 24);
        }
        v83 = *(_BYTE *)(v91 + v82 + 8);
        v84 = *(_BYTE **)(v91 + v82 + 16);
        v85 = *(_BYTE *)(v91 + v82 + 9);
      }
    }
    else if ( *(_DWORD *)(v91 + v82) == 66 )
    {
      v78 = v91 + 40;
      if ( v91 + 40 <= v92 )
      {
        if ( *(_DWORD *)(v91 + v82 + 12) )
        {
          v89 = (char *)(v91 + v82 + 32);
        }
        v84 = *(_BYTE **)(v91 + v82 + 24);
        goto LABEL_159;
      }
    }
    goto LABEL_152;
  }
  v78 = v91 + 40;
  if ( v91 + 40 > v92 )
  {
LABEL_152:
    if ( v105 )
    {
      goto LABEL_160;
    }
    LODWORD(v78) = v106;
    goto LABEL_154;
  }
  if ( *(_BYTE *)(v91 + v82 + 10) )
  {
    v89 = (char *)(v91 + v82 + 24);
  }
  v84 = *(_BYTE **)(v91 + v82 + 16);
LABEL_159:
  v85 = *(_BYTE *)(v91 + v82 + 9);
  v83 = *(_BYTE *)(v91 + v82 + 8);
LABEL_160:
  if ( v89 )
  {
    v93 = *v89;
    goto LABEL_163;
  }
LABEL_186:
  IofCompleteRequest((PIRP)v22, 1);
}
