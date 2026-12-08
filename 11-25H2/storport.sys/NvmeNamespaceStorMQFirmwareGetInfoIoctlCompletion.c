/*
 * XREFs of NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion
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

void __fastcall NvmeNamespaceStorMQFirmwareGetInfoIoctlCompletion(_SLIST_HEADER *a1, __int64 a2, __int64 a3)
{
  _IRP *v4; // r15
  int v5; // edi
  __int64 v6; // rsi
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // ecx
  unsigned int v10; // edx
  bool v11; // zf
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ebx
  __int64 v16; // r14
  __int64 v17; // rsi
  __int64 v18; // r8
  __int64 v19; // rax
  bool v20; // zf
  int v21; // ecx
  unsigned int v22; // edx
  bool v23; // zf
  __int64 v24; // rax
  _DWORD *v25; // rbx
  unsigned __int64 v26; // rbp
  _BYTE *v27; // r15
  char v28; // al
  unsigned int NvmeFirmwareGranularity; // eax
  unsigned int v30; // r9d
  unsigned __int64 Alignment; // rcx
  unsigned int v32; // eax
  unsigned int i; // edx
  unsigned int v34; // ecx
  __int64 v35; // r9
  unsigned __int64 v36; // rcx
  __int64 v37; // rdx
  int *v38; // rax
  const EVENT_DESCRIPTOR *v39; // rdx
  __int64 v40; // rdx
  char v41; // bp
  _BYTE *v42; // r9
  unsigned __int8 v43; // r10
  char v44; // r11
  char v45; // r12
  char v46; // r15
  char *v47; // rbx
  unsigned int *v48; // r13
  __int64 v49; // rax
  unsigned __int64 v50; // r14
  char v51; // cl
  char v52; // r8
  _BYTE *v53; // rax
  char *v54; // r15
  unsigned int v55; // eax
  char v56; // al
  __int64 v57; // [rsp+20h] [rbp-E8h]
  __int64 v58; // [rsp+28h] [rbp-E0h]
  __int64 v59; // [rsp+30h] [rbp-D8h]
  __int64 v60; // [rsp+38h] [rbp-D0h]
  __int64 v61; // [rsp+40h] [rbp-C8h]
  __int64 v62; // [rsp+48h] [rbp-C0h]
  char v63; // [rsp+A0h] [rbp-68h]
  int v64; // [rsp+A4h] [rbp-64h]
  unsigned int v66; // [rsp+A8h] [rbp-60h]
  GUID Guid; // [rsp+B0h] [rbp-58h] BYREF

  v4 = (_IRP *)a2;
  v5 = 0;
  *(_WORD *)(*(_QWORD *)a2 + 4260LL) = *(_WORD *)(a3 + 14);
  v6 = *(_QWORD *)a2;
  v7 = *(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL);
  if ( ((v7 >> 9) & 7) != 0 )
  {
    if ( ((v7 >> 9) & 7) != 1 )
    {
      if ( ((v7 >> 9) & 7) == 2 )
      {
        v8 = v7 >> 1;
        if ( (unsigned __int8)v8 != 128
          && (unsigned __int8)v8 != 129
          && (unsigned __int8)v8 != 130
          && (unsigned __int8)v8 != 131
          && (unsigned __int8)v8 != 132 )
        {
          v9 = (unsigned __int8)v8 - 133;
          if ( (unsigned __int8)v8 != 133 )
          {
LABEL_85:
            if ( v9 == 1 )
            {
              goto LABEL_86;
            }
          }
        }
      }
LABEL_94:
      v15 = -1073741435;
      goto LABEL_26;
    }
    v10 = v7 >> 1;
    if ( (unsigned __int8)v10 > 0x80u )
    {
      if ( (unsigned __int8)v10 == 129 )
      {
        goto LABEL_25;
      }
      v14 = (unsigned __int8)v10 - 130;
      if ( (unsigned __int8)v10 != 130 )
      {
        goto LABEL_74;
      }
    }
    else
    {
      if ( (unsigned __int8)v10 == 128 )
      {
        goto LABEL_25;
      }
      if ( (unsigned __int8)v10 <= 0x11u )
      {
        if ( (unsigned __int8)v10 != 17 )
        {
          if ( (unsigned __int8)v10 <= 9u )
          {
            if ( (unsigned __int8)v10 == 9
              || !(_BYTE)v10
              || (unsigned __int8)v10 == 1
              || (unsigned __int8)v10 == 2
              || (unsigned __int8)v10 == 3 )
            {
              goto LABEL_25;
            }
            v12 = (unsigned __int8)v10 - 5;
            v11 = (unsigned __int8)v10 == 5;
LABEL_22:
            if ( v11 )
            {
              goto LABEL_25;
            }
            v13 = v12 - 1;
            if ( !v13 )
            {
              goto LABEL_25;
            }
            v14 = v13 - 1;
            if ( !v14 )
            {
              goto LABEL_25;
            }
LABEL_74:
            v23 = v14 == 1;
LABEL_93:
            if ( !v23 )
            {
              goto LABEL_94;
            }
LABEL_25:
            v15 = -1073741808;
            goto LABEL_26;
          }
          if ( (unsigned __int8)v10 == 10 )
          {
            goto LABEL_25;
          }
          if ( (unsigned __int8)v10 != 11 )
          {
            if ( (unsigned __int8)v10 == 12
              || (unsigned __int8)v10 == 13
              || (unsigned __int8)v10 == 14
              || (unsigned __int8)v10 == 15 )
            {
              goto LABEL_25;
            }
            if ( (unsigned __int8)v10 != 16 )
            {
              goto LABEL_94;
            }
          }
        }
        v15 = -2147483210;
        goto LABEL_26;
      }
      if ( (unsigned __int8)v10 <= 0x1Au )
      {
        switch ( (unsigned __int8)v10 )
        {
          case 0x1Au:
          case 0x12u:
          case 0x13u:
            goto LABEL_46;
          case 0x14u:
            v15 = -1073741800;
            goto LABEL_26;
          case 0x15u:
            goto LABEL_94;
          case 0x16u:
            goto LABEL_46;
        }
        v21 = (unsigned __int8)v10 - 24;
        v20 = (unsigned __int8)v10 == 24;
        goto LABEL_44;
      }
      if ( (unsigned __int8)v10 == 27 )
      {
        v15 = -1073741637;
        goto LABEL_26;
      }
      if ( (unsigned __int8)v10 == 28 )
      {
        goto LABEL_25;
      }
      if ( (unsigned __int8)v10 != 30 )
      {
        v12 = (unsigned __int8)v10 - 31;
        v11 = (unsigned __int8)v10 == 31;
        goto LABEL_22;
      }
    }
LABEL_86:
    v15 = -1073741790;
    goto LABEL_26;
  }
  v22 = v7 >> 1;
  if ( (unsigned __int8)v22 > 0x80u )
  {
    if ( (unsigned __int8)v22 == 129 )
    {
      goto LABEL_25;
    }
    v14 = (unsigned __int8)v22 - 130;
    if ( (unsigned __int8)v22 != 130 )
    {
      goto LABEL_74;
    }
    v15 = -1073741661;
  }
  else
  {
    if ( (unsigned __int8)v22 == 128 )
    {
      goto LABEL_25;
    }
    if ( (unsigned __int8)v22 <= 0xEu )
    {
      if ( (unsigned __int8)v22 == 14 )
      {
        goto LABEL_25;
      }
      if ( (unsigned __int8)v22 > 7u )
      {
        if ( (unsigned __int8)v22 != 8 && (unsigned __int8)v22 != 9 && (unsigned __int8)v22 != 10 )
        {
          if ( (unsigned __int8)v22 == 11 )
          {
            goto LABEL_25;
          }
          v14 = (unsigned __int8)v22 - 12;
          if ( (unsigned __int8)v22 == 12 )
          {
            v15 = -1073740758;
            goto LABEL_26;
          }
          goto LABEL_74;
        }
      }
      else if ( (unsigned __int8)v22 != 7 )
      {
        if ( !(_BYTE)v22 )
        {
          v15 = 0;
          goto LABEL_26;
        }
        if ( (unsigned __int8)v22 == 1 || (unsigned __int8)v22 == 2 )
        {
          goto LABEL_25;
        }
        if ( (unsigned __int8)v22 == 3 || (unsigned __int8)v22 == 4 )
        {
          goto LABEL_94;
        }
        v21 = (unsigned __int8)v22 - 5;
        v20 = (unsigned __int8)v22 == 5;
LABEL_44:
        if ( !v20 && v21 != 1 )
        {
          goto LABEL_94;
        }
        goto LABEL_46;
      }
LABEL_76:
      v15 = -1073741248;
      goto LABEL_26;
    }
    if ( (unsigned __int8)v22 <= 0x16u )
    {
      if ( (unsigned __int8)v22 == 22
        || (unsigned __int8)v22 == 15
        || (unsigned __int8)v22 == 16
        || (unsigned __int8)v22 == 17
        || (unsigned __int8)v22 == 18
        || (unsigned __int8)v22 == 19 )
      {
        goto LABEL_25;
      }
      v9 = (unsigned __int8)v22 - 20;
      if ( (unsigned __int8)v22 != 20 )
      {
        goto LABEL_85;
      }
LABEL_46:
      v15 = -1073741436;
      goto LABEL_26;
    }
    if ( (unsigned __int8)v22 == 24 )
    {
      goto LABEL_25;
    }
    if ( (unsigned __int8)v22 != 25 && (unsigned __int8)v22 != 26 )
    {
      if ( (unsigned __int8)v22 != 27 )
      {
        if ( (unsigned __int8)v22 == 28 )
        {
          goto LABEL_94;
        }
        v23 = (unsigned __int8)v22 == 30;
        goto LABEL_93;
      }
      goto LABEL_76;
    }
    v15 = -1073741643;
  }
LABEL_26:
  v16 = *(_QWORD *)(v6 + 4216);
  v17 = *(_QWORD *)(v6 + 4184);
  if ( v15 >= 0 )
  {
    v24 = *(_QWORD *)(v17 + 184);
    v25 = *(_DWORD **)(v17 + 24);
    *(_DWORD *)(v17 + 48) = 0;
    v26 = *(unsigned int *)(v24 + 8);
    v27 = *(_BYTE **)(*(_QWORD *)&v4->Type + 4160LL);
    memset_0(v25, 0, (unsigned int)v26);
    *((_BYTE *)v25 + 8) &= ~1u;
    *v25 = 56;
    v25[1] = 56;
    *((_BYTE *)v25 + 9) = (*(_BYTE *)(a1[37].Alignment + 260) >> 1) & 7;
    *((_BYTE *)v25 + 10) = *v27 & 7;
    v28 = -1;
    if ( ((*v27 >> 4) & 7) != 0 )
    {
      v28 = (*v27 >> 4) & 7;
    }
    *((_BYTE *)v25 + 11) = v28;
    *((_BYTE *)v25 + 12) = 1;
    NvmeFirmwareGranularity = GetNvmeFirmwareGranularity((__int64)a1);
    v30 = NvmeFirmwareGranularity;
    if ( NvmeFirmwareGranularity )
    {
      v25[4] = NvmeFirmwareGranularity;
      Alignment = a1[8].Alignment;
      v18 = *(unsigned int *)(Alignment + 200);
      v32 = *(_DWORD *)(Alignment + 200) - (unsigned int)v18 % NvmeFirmwareGranularity;
      if ( !((unsigned int)v18 % v30) )
      {
        v32 = *(_DWORD *)(Alignment + 200);
      }
    }
    else
    {
      v25[4] = 4;
      v32 = *(_DWORD *)(a1[8].Alignment + 200);
    }
    v25[5] = v32;
    for ( i = 0; ; ++i )
    {
      v34 = (*(unsigned __int8 *)(a1[37].Alignment + 260) >> 1) & 7;
      if ( i >= v34 )
      {
        break;
      }
      if ( v26 < 32 * (unsigned __int64)(i + 1) + 24 )
      {
        v25[1] = 32 * v34 + 24;
        *(_DWORD *)(v17 + 48) = -2147483643;
        break;
      }
      if ( i )
      {
        v25[1] += 32;
      }
      v18 = 32LL * i;
      v35 = i;
      *(_DWORD *)((char *)v25 + v18 + 24) = 32;
      *(_DWORD *)((char *)v25 + v18 + 28) = 32;
      *((_BYTE *)v25 + v18 + 32) = i + 1;
      if ( i )
      {
        *((_BYTE *)v25 + v18 + 33) &= ~1u;
      }
      else
      {
        *((_BYTE *)v25 + v18 + 33) ^= (*(_BYTE *)(a1[37].Alignment + 260) ^ *((_BYTE *)v25 + v18 + 33)) & 1;
      }
      *(_QWORD *)((char *)v25 + v18 + 40) = *(_QWORD *)&v27[8 * v35 + 8];
    }
    v19 = (unsigned int)v25[1];
    v4 = (_IRP *)a2;
    if ( (unsigned int)v26 < (unsigned int)v19 )
    {
      v19 = (unsigned int)v26;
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
      *(_WORD *)(a3 + 14),
      &word_140155038,
      0,
      &word_140155038,
      0,
      &word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0);
    v19 = 0LL;
    *(_DWORD *)(v17 + 48) = v15;
  }
  *(_QWORD *)(v17 + 56) = v19;
  NvmeFreeDmaBuffer(
    (__int64)a1,
    *(_DWORD *)(*(_QWORD *)&v4->Type + 4248LL),
    v18,
    *(_QWORD *)(*(_QWORD *)&v4->Type + 4160LL),
    *(_QWORD *)(*(_QWORD *)&v4->Type + 4168LL));
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&v4->Type + 4256LL), 3u);
  NvmeControllerReclaimExtendedCommand(a1, v4);
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 120));
  v11 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v17 + 141) = -84;
  if ( v11 )
  {
    goto LABEL_183;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v17, &Guid);
  v37 = *(_QWORD *)(v17 + 184);
  if ( *(_BYTE *)v37 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_183;
    }
    v39 = &EventNonReadWriteRequestComplete;
    goto LABEL_182;
  }
  if ( *(_BYTE *)v37 != 15 )
  {
    if ( *(_BYTE *)v37 != 27 )
    {
      goto LABEL_183;
    }
    if ( *(_BYTE *)(v37 + 1) == 7 && !*(_DWORD *)(v37 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v38 = *(int **)(v17 + 56);
        if ( v38 )
        {
          v5 = *v38;
        }
        LODWORD(v58) = *(_DWORD *)(v17 + 48);
        LODWORD(v57) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v36, v37, &Guid, v17, v57, v58);
      }
      goto LABEL_183;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_183;
    }
    v39 = &EventPnpRequestComplete;
LABEL_182:
    LODWORD(v57) = *(_DWORD *)(v17 + 48);
    McTemplateK0pd_EtwWriteTransfer(v36, v39, &Guid, v17, v57);
    goto LABEL_183;
  }
  if ( (byte_140176511 & 0x80) == 0 )
  {
    goto LABEL_183;
  }
  v40 = *(_QWORD *)(v37 + 8);
  v41 = 0;
  v42 = 0LL;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  if ( *(_BYTE *)(v40 + 2) != 40 )
  {
    v51 = *(_BYTE *)(v40 + 72);
    v42 = *(_BYTE **)(v40 + 32);
    v43 = *(_BYTE *)(v40 + 11);
    v41 = *(_BYTE *)(v40 + 4);
    if ( *(_BYTE *)(v40 + 2) )
    {
      goto LABEL_183;
    }
LABEL_160:
    LOBYTE(v36) = v51 - 8;
    if ( (v36 & 0x5D) != 0 )
    {
      goto LABEL_183;
    }
    if ( *(_BYTE *)(v40 + 3) == 1 || !v42 || !v43 )
    {
      goto LABEL_178;
    }
    v52 = 0;
    v36 = (unsigned __int64)&v42[v43];
    v53 = v42 + 8;
    if ( (unsigned __int8)((*v42 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v53 > v36 )
      {
        goto LABEL_176;
      }
      v45 = v42[2];
      v44 = v42[1] & 0xF;
      v46 = v42[3];
    }
    else
    {
      if ( (unsigned __int64)v53 > v36 )
      {
        goto LABEL_176;
      }
      v54 = v42 + 13;
      v44 = v42[2] & 0xF;
      v55 = v43;
      if ( (unsigned int)(unsigned __int8)v42[7] + 8 <= v43 )
      {
        v55 = (unsigned __int8)v42[7] + 8;
      }
      v36 = (unsigned __int64)&v42[v55];
      if ( (unsigned __int64)v54 <= v36 )
      {
        v45 = v42[12];
      }
      if ( (unsigned __int64)(v42 + 14) > v36 )
      {
        v46 = 0;
      }
      else
      {
        v46 = *v54;
      }
    }
    v52 = 1;
LABEL_176:
    if ( v52 )
    {
      LOBYTE(v5) = v45;
      v56 = v46;
LABEL_179:
      LOBYTE(v62) = v56;
      LOBYTE(v61) = v5;
      LOBYTE(v60) = v44;
      LOBYTE(v59) = v41;
      LOBYTE(v58) = *(_BYTE *)(v40 + 3);
      LODWORD(v57) = *(_DWORD *)(v17 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v36, v40, &Guid, v17, v57, v58, v59, v60, v61, v62, v17);
      goto LABEL_183;
    }
LABEL_178:
    v44 = 0;
    v56 = 0;
    goto LABEL_179;
  }
  v47 = 0LL;
  v63 = 0;
  if ( *(_DWORD *)(v40 + 20) )
  {
    goto LABEL_183;
  }
  v36 = 0LL;
  v64 = 0;
  v66 = *(_DWORD *)(v40 + 56);
  if ( !v66 )
  {
    goto LABEL_157;
  }
  v48 = (unsigned int *)(v40 + 120);
  while ( 1 )
  {
    v49 = *v48;
    if ( (unsigned int)v49 >= 0x80 )
    {
      v50 = *(unsigned int *)(v40 + 16);
      if ( (unsigned int)v49 < (unsigned int)v50 )
      {
        break;
      }
    }
LABEL_151:
    v36 = (unsigned int)(v36 + 1);
    ++v48;
    v64 = v36;
    if ( (unsigned int)v36 >= v66 )
    {
      goto LABEL_157;
    }
  }
  if ( *(_DWORD *)(v49 + v40) != 64 )
  {
    v36 = (unsigned int)(*(_DWORD *)(v49 + v40) - 65);
    if ( *(_DWORD *)(v49 + v40) == 65 )
    {
      v36 = v49 + 56;
      if ( v49 + 56 <= v50 )
      {
        v63 = 1;
        if ( *(_BYTE *)(v49 + v40 + 10) )
        {
          v47 = (char *)(v49 + v40 + 24);
        }
        v41 = *(_BYTE *)(v49 + v40 + 8);
        v42 = *(_BYTE **)(v49 + v40 + 16);
        v43 = *(_BYTE *)(v49 + v40 + 9);
      }
    }
    else if ( *(_DWORD *)(v49 + v40) == 66 )
    {
      v36 = v49 + 40;
      if ( v49 + 40 <= v50 )
      {
        if ( *(_DWORD *)(v49 + v40 + 12) )
        {
          v47 = (char *)(v49 + v40 + 32);
        }
        v42 = *(_BYTE **)(v49 + v40 + 24);
        goto LABEL_156;
      }
    }
    goto LABEL_149;
  }
  v36 = v49 + 40;
  if ( v49 + 40 > v50 )
  {
LABEL_149:
    if ( v63 )
    {
      goto LABEL_157;
    }
    LODWORD(v36) = v64;
    goto LABEL_151;
  }
  if ( *(_BYTE *)(v49 + v40 + 10) )
  {
    v47 = (char *)(v49 + v40 + 24);
  }
  v42 = *(_BYTE **)(v49 + v40 + 16);
LABEL_156:
  v43 = *(_BYTE *)(v49 + v40 + 9);
  v41 = *(_BYTE *)(v49 + v40 + 8);
LABEL_157:
  if ( v47 )
  {
    v51 = *v47;
    goto LABEL_160;
  }
LABEL_183:
  IofCompleteRequest((PIRP)v17, 1);
}
