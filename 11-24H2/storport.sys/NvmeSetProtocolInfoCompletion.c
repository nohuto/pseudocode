/*
 * XREFs of NvmeSetProtocolInfoCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     NvmeProtocolSpecificRequestGetData
 */

void __fastcall NvmeSetProtocolInfoCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r13
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  int Data; // ebx
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // ecx
  unsigned int v15; // edx
  bool v16; // zf
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned __int64 *v20; // rsi
  _SLIST_HEADER *v21; // rcx
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  bool v24; // zf
  int v25; // ecx
  unsigned int v26; // edx
  __int64 v27; // rbp
  unsigned int v28; // eax
  const void *v29; // rdx
  _DWORD *v30; // rax
  unsigned __int64 v31; // rcx
  bool v32; // zf
  const EVENT_DESCRIPTOR *v33; // rdx
  unsigned __int64 v34; // rdx
  char v35; // bp
  _BYTE *v36; // r8
  unsigned __int8 v37; // r10
  char v38; // r11
  char v39; // r12
  char v40; // r14
  char *v41; // rbx
  unsigned int v42; // r13d
  unsigned int *v43; // r15
  __int64 v44; // rax
  unsigned __int64 v45; // rsi
  char v46; // cl
  char v47; // r9
  _BYTE *v48; // rax
  unsigned int v49; // eax
  char v50; // al
  __int64 v51; // [rsp+20h] [rbp-B8h]
  char v52[8]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v53; // [rsp+68h] [rbp-70h] BYREF
  __int64 v54; // [rsp+70h] [rbp-68h]
  _SLIST_HEADER *v55; // [rsp+78h] [rbp-60h]
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  v3 = 0;
  v55 = (_SLIST_HEADER *)a1;
  v53 = 0LL;
  v5 = *(_QWORD *)a2;
  v6 = a3;
  v7 = *(_QWORD *)(v5 + 4184);
  v8 = *(_QWORD *)(v5 + 4216);
  *(_QWORD *)&Guid.Data1 = *(_QWORD *)(v5 + 4224);
  v9 = *(_QWORD *)(v7 + 184);
  v54 = v7;
  v10 = *(unsigned int *)(v9 + 8);
  if ( !a3 )
  {
    Data = -1073741435;
LABEL_30:
    v20 = (unsigned __int64 *)(v7 + 56);
    *(_QWORD *)(v7 + 56) = 0LL;
    goto LABEL_31;
  }
  Data = NvmeProtocolSpecificRequestGetData((PIRP)v7, (*(_DWORD *)(v5 + 4256) & 0x400) != 0, &v53, v52);
  if ( Data < 0 )
  {
    goto LABEL_30;
  }
  *(_WORD *)(*(_QWORD *)a2 + 4260LL) = *(_WORD *)(v6 + 14);
  a3 = *(_QWORD *)a2;
  v12 = *(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL);
  if ( ((v12 >> 9) & 7) != 0 )
  {
    if ( ((*(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL) >> 9) & 7) != 1 )
    {
      if ( ((*(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL) >> 9) & 7) != 2 )
      {
        goto LABEL_117;
      }
      v13 = v12 >> 1;
      switch ( (unsigned __int8)v13 )
      {
        case 0x80u:
          goto LABEL_117;
        case 0x81u:
          goto LABEL_117;
        case 0x82u:
          goto LABEL_117;
        case 0x83u:
          goto LABEL_117;
        case 0x84u:
          goto LABEL_117;
      }
      v14 = (unsigned __int8)v13 - 133;
      if ( (unsigned __int8)v13 == 133 )
      {
        goto LABEL_117;
      }
      goto LABEL_108;
    }
    v15 = v12 >> 1;
    if ( (unsigned __int8)v15 <= 0x80u )
    {
      if ( (unsigned __int8)v15 == 128 )
      {
        goto LABEL_28;
      }
      if ( (unsigned __int8)v15 <= 0x11u )
      {
        if ( (unsigned __int8)v15 == 17 )
        {
          goto LABEL_52;
        }
        if ( (unsigned __int8)v15 <= 9u )
        {
          if ( (unsigned __int8)v15 == 9
            || !(_BYTE)v15
            || (unsigned __int8)v15 == 1
            || (unsigned __int8)v15 == 2
            || (unsigned __int8)v15 == 3 )
          {
            goto LABEL_28;
          }
          v17 = (unsigned __int8)v15 - 5;
          v16 = (unsigned __int8)v15 == 5;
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
          goto LABEL_97;
        }
        if ( (unsigned __int8)v15 != 10 )
        {
          if ( (unsigned __int8)v15 != 11 )
          {
            if ( (unsigned __int8)v15 == 12
              || (unsigned __int8)v15 == 13
              || (unsigned __int8)v15 == 14
              || (unsigned __int8)v15 == 15 )
            {
              goto LABEL_28;
            }
            if ( (unsigned __int8)v15 != 16 )
            {
              goto LABEL_117;
            }
          }
LABEL_52:
          Data = -2147483210;
          goto LABEL_29;
        }
LABEL_28:
        Data = -1073741808;
LABEL_29:
        *(_DWORD *)(v53 + 20) = 0;
        goto LABEL_30;
      }
      if ( (unsigned __int8)v15 <= 0x1Au )
      {
        switch ( (unsigned __int8)v15 )
        {
          case 0x1Au:
          case 0x12u:
          case 0x13u:
            goto LABEL_63;
          case 0x14u:
            Data = -1073741800;
            goto LABEL_29;
          case 0x15u:
            goto LABEL_117;
          case 0x16u:
            goto LABEL_63;
        }
        v25 = (unsigned __int8)v15 - 24;
        v24 = (unsigned __int8)v15 == 24;
        goto LABEL_61;
      }
      if ( (unsigned __int8)v15 == 27 )
      {
        Data = -1073741637;
        goto LABEL_29;
      }
      if ( (unsigned __int8)v15 == 28 )
      {
        goto LABEL_28;
      }
      if ( (unsigned __int8)v15 != 30 )
      {
        v17 = (unsigned __int8)v15 - 31;
        v16 = (unsigned __int8)v15 == 31;
        goto LABEL_25;
      }
LABEL_109:
      Data = -1073741790;
      goto LABEL_29;
    }
    if ( (unsigned __int8)v15 == 129 )
    {
      goto LABEL_28;
    }
    v19 = (unsigned __int8)v15 - 130;
    if ( (unsigned __int8)v15 == 130 )
    {
      goto LABEL_109;
    }
LABEL_97:
    v32 = v19 == 1;
LABEL_116:
    if ( !v32 )
    {
      goto LABEL_117;
    }
    goto LABEL_28;
  }
  v26 = v12 >> 1;
  if ( (unsigned __int8)v26 > 0x80u )
  {
    if ( (unsigned __int8)v26 == 129 )
    {
      goto LABEL_28;
    }
    v19 = (unsigned __int8)v26 - 130;
    if ( (unsigned __int8)v26 == 130 )
    {
      Data = -1073741661;
      goto LABEL_29;
    }
    goto LABEL_97;
  }
  if ( (unsigned __int8)v26 == 128 )
  {
    goto LABEL_28;
  }
  if ( (unsigned __int8)v26 > 0xEu )
  {
    if ( (unsigned __int8)v26 <= 0x16u )
    {
      if ( (unsigned __int8)v26 == 22
        || (unsigned __int8)v26 == 15
        || (unsigned __int8)v26 == 16
        || (unsigned __int8)v26 == 17
        || (unsigned __int8)v26 == 18
        || (unsigned __int8)v26 == 19 )
      {
        goto LABEL_28;
      }
      v14 = (unsigned __int8)v26 - 20;
      if ( (unsigned __int8)v26 != 20 )
      {
LABEL_108:
        if ( v14 == 1 )
        {
          goto LABEL_109;
        }
LABEL_117:
        Data = -1073741435;
        goto LABEL_29;
      }
LABEL_63:
      Data = -1073741436;
      goto LABEL_29;
    }
    if ( (unsigned __int8)v26 == 24 )
    {
      goto LABEL_28;
    }
    if ( (unsigned __int8)v26 == 25 || (unsigned __int8)v26 == 26 )
    {
      Data = -1073741643;
      goto LABEL_29;
    }
    if ( (unsigned __int8)v26 != 27 )
    {
      if ( (unsigned __int8)v26 == 28 )
      {
        goto LABEL_117;
      }
      v32 = (unsigned __int8)v26 == 30;
      goto LABEL_116;
    }
    goto LABEL_99;
  }
  if ( (unsigned __int8)v26 == 14 )
  {
    goto LABEL_28;
  }
  if ( (unsigned __int8)v26 > 7u )
  {
    if ( (unsigned __int8)v26 != 8 && (unsigned __int8)v26 != 9 && (unsigned __int8)v26 != 10 )
    {
      if ( (unsigned __int8)v26 == 11 )
      {
        goto LABEL_28;
      }
      v19 = (unsigned __int8)v26 - 12;
      if ( (unsigned __int8)v26 == 12 )
      {
        Data = -1073740758;
        goto LABEL_29;
      }
      goto LABEL_97;
    }
LABEL_99:
    Data = -1073741248;
    goto LABEL_29;
  }
  if ( (unsigned __int8)v26 == 7 )
  {
    goto LABEL_99;
  }
  if ( (_BYTE)v26 )
  {
    if ( (unsigned __int8)v26 == 1 || (unsigned __int8)v26 == 2 )
    {
      goto LABEL_28;
    }
    if ( (unsigned __int8)v26 == 3 || (unsigned __int8)v26 == 4 )
    {
      goto LABEL_117;
    }
    v25 = (unsigned __int8)v26 - 5;
    v24 = (unsigned __int8)v26 == 5;
LABEL_61:
    if ( !v24 && v25 != 1 )
    {
      goto LABEL_117;
    }
    goto LABEL_63;
  }
  Data = 0;
  v27 = v53;
  *(_DWORD *)(v53 + 20) = *(_DWORD *)(a3 + 4248);
  v28 = *(_DWORD *)(*(_QWORD *)a2 + 4248LL);
  if ( v28 )
  {
    v29 = *(const void **)(*(_QWORD *)a2 + 4160LL);
    if ( v29 )
    {
      memmove((void *)(v27 + *(unsigned int *)(v27 + 16)), v29, v28);
    }
  }
  v30 = *(_DWORD **)(v7 + 24);
  v20 = (unsigned __int64 *)(v7 + 56);
  v31 = 72LL;
  *v30 = 1;
  v30[1] = 72;
  if ( v30[7] )
  {
    v31 = (unsigned int)(*(_DWORD *)(v27 + 16) + *(_DWORD *)(v27 + 20) + 8);
  }
  *v20 = v31;
  if ( v31 > v10 )
  {
    *v20 = v10;
    Data = -2147483643;
  }
LABEL_31:
  NvmeFreeDmaBuffer(
    (__int64)v55,
    *(_DWORD *)(*(_QWORD *)a2 + 4248LL),
    a3,
    *(_QWORD *)(*(_QWORD *)a2 + 4160LL),
    *(_QWORD *)(*(_QWORD *)a2 + 4168LL));
  v21 = v55;
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
  NvmeControllerReclaimExtendedCommand(v21, (_IRP *)a2);
  if ( *(_QWORD *)&Guid.Data1 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)&Guid.Data1 + 152LL));
  }
  if ( v8 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v8 + 120));
  }
  v16 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v7 + 141) = -84;
  *(_DWORD *)(v7 + 48) = Data;
  if ( v16 )
  {
    goto LABEL_176;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v7, &Guid);
  v23 = *(_QWORD *)(v7 + 184);
  if ( *(_BYTE *)v23 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_176;
    }
    v33 = &EventNonReadWriteRequestComplete;
    goto LABEL_175;
  }
  if ( *(_BYTE *)v23 != 15 )
  {
    if ( *(_BYTE *)v23 != 27 )
    {
      goto LABEL_176;
    }
    if ( *(_BYTE *)(v23 + 1) == 7 && !*(_DWORD *)(v23 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        if ( *v20 )
        {
          v3 = *(_DWORD *)*v20;
        }
        LODWORD(v51) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v22, v23, &Guid, v7, v51, *(_DWORD *)(v7 + 48));
      }
      goto LABEL_176;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_176;
    }
    v33 = &EventPnpRequestComplete;
LABEL_175:
    LODWORD(v51) = *(_DWORD *)(v7 + 48);
    McTemplateK0pd_EtwWriteTransfer(v22, v33, &Guid, v7, v51);
    goto LABEL_176;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_176;
  }
  v34 = *(_QWORD *)(v23 + 8);
  v35 = 0;
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  if ( *(_BYTE *)(v34 + 2) != 40 )
  {
    v46 = *(_BYTE *)(v34 + 72);
    v36 = *(_BYTE **)(v34 + 32);
    v37 = *(_BYTE *)(v34 + 11);
    v35 = *(_BYTE *)(v34 + 4);
    if ( *(_BYTE *)(v34 + 2) )
    {
      goto LABEL_176;
    }
LABEL_154:
    LOBYTE(v22) = v46 - 8;
    if ( (v22 & 0x5D) != 0 )
    {
      goto LABEL_176;
    }
    v47 = *(_BYTE *)(v34 + 3);
    if ( v47 == 1 || !v36 || !v37 )
    {
      goto LABEL_171;
    }
    LOBYTE(v34) = 0;
    v22 = (unsigned __int64)&v36[v37];
    v48 = v36 + 8;
    if ( (unsigned __int8)((*v36 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v48 > v22 )
      {
        goto LABEL_169;
      }
      v39 = v36[2];
      v38 = v36[1] & 0xF;
      v40 = v36[3];
    }
    else
    {
      if ( (unsigned __int64)v48 > v22 )
      {
        goto LABEL_169;
      }
      v38 = v36[2] & 0xF;
      v49 = v37;
      if ( (unsigned int)(unsigned __int8)v36[7] + 8 <= v37 )
      {
        v49 = (unsigned __int8)v36[7] + 8;
      }
      v22 = (unsigned __int64)(v36 + 13);
      v34 = (unsigned __int64)&v36[v49];
      if ( (unsigned __int64)(v36 + 13) <= v34 )
      {
        v39 = v36[12];
      }
      if ( (unsigned __int64)(v36 + 14) <= v34 )
      {
        v40 = *(_BYTE *)v22;
      }
    }
    LOBYTE(v34) = 1;
LABEL_169:
    if ( (_BYTE)v34 )
    {
      LOBYTE(v3) = v39;
      v50 = v40;
LABEL_172:
      LODWORD(v51) = *(_DWORD *)(v7 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v22, v34, &Guid, v7, v51, v47, v35, v38, v3, v50, v7);
      goto LABEL_176;
    }
LABEL_171:
    v38 = 0;
    v50 = 0;
    goto LABEL_172;
  }
  v41 = 0LL;
  v52[0] = 0;
  if ( *(_DWORD *)(v34 + 20) )
  {
    goto LABEL_176;
  }
  v42 = 0;
  LODWORD(v53) = *(_DWORD *)(v34 + 56);
  if ( !(_DWORD)v53 )
  {
    goto LABEL_151;
  }
  v43 = (unsigned int *)(v34 + 120);
  while ( 1 )
  {
    v44 = *v43;
    if ( (unsigned int)v44 >= 0x80 )
    {
      v45 = *(unsigned int *)(v34 + 16);
      if ( (unsigned int)v44 < (unsigned int)v45 )
      {
        break;
      }
    }
LABEL_144:
    ++v42;
    ++v43;
    if ( v42 >= (unsigned int)v53 )
    {
      goto LABEL_150;
    }
  }
  if ( *(_DWORD *)(v44 + v34) != 64 )
  {
    v22 = (unsigned int)(*(_DWORD *)(v44 + v34) - 65);
    if ( *(_DWORD *)(v44 + v34) == 65 )
    {
      v22 = v44 + 56;
      if ( v44 + 56 <= v45 )
      {
        v52[0] = 1;
        if ( *(_BYTE *)(v44 + v34 + 10) )
        {
          v41 = (char *)(v44 + v34 + 24);
        }
        v35 = *(_BYTE *)(v44 + v34 + 8);
        v36 = *(_BYTE **)(v44 + v34 + 16);
        v37 = *(_BYTE *)(v44 + v34 + 9);
      }
    }
    else if ( *(_DWORD *)(v44 + v34) == 66 )
    {
      v22 = v44 + 40;
      if ( v44 + 40 <= v45 )
      {
        if ( *(_DWORD *)(v44 + v34 + 12) )
        {
          v41 = (char *)(v44 + v34 + 32);
        }
        v36 = *(_BYTE **)(v44 + v34 + 24);
        goto LABEL_149;
      }
    }
    goto LABEL_143;
  }
  v22 = v44 + 40;
  if ( v44 + 40 > v45 )
  {
LABEL_143:
    if ( v52[0] )
    {
      goto LABEL_150;
    }
    goto LABEL_144;
  }
  if ( *(_BYTE *)(v44 + v34 + 10) )
  {
    v41 = (char *)(v44 + v34 + 24);
  }
  v36 = *(_BYTE **)(v44 + v34 + 16);
LABEL_149:
  v37 = *(_BYTE *)(v44 + v34 + 9);
  v35 = *(_BYTE *)(v44 + v34 + 8);
LABEL_150:
  v7 = v54;
LABEL_151:
  if ( v41 )
  {
    v46 = *v41;
    goto LABEL_154;
  }
LABEL_176:
  IofCompleteRequest((PIRP)v7, 1);
}
