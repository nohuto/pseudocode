/*
 * XREFs of NvmeControllerGetTemperatureThresholdWorkerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     BuildGetFeaturesTemperatureThresholdCommand
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     TemperatureFromKelvinToCelsius
 */

void __fastcall NvmeControllerGetTemperatureThresholdWorkerCompletion(
        _SLIST_HEADER *SystemArgument2,
        _IRP *a2,
        unsigned __int16 *a3)
{
  int v3; // ebx
  int v6; // r11d
  __int64 v7; // rdx
  __int64 v8; // rsi
  unsigned __int8 *v9; // rdi
  __int64 v10; // r13
  __int64 v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // ecx
  unsigned int v15; // edx
  bool v16; // zf
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // r9
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  int *v24; // rax
  bool v25; // zf
  int v26; // ecx
  unsigned int v27; // edx
  unsigned __int8 v28; // al
  char *v29; // r9
  char v30; // al
  unsigned __int8 v31; // al
  bool v32; // zf
  const EVENT_DESCRIPTOR *v33; // rdx
  __int64 v34; // rdx
  char v35; // r14
  _BYTE *v36; // r8
  unsigned __int8 v37; // r10
  char v38; // r11
  char v39; // r12
  char v40; // r15
  char *v41; // rdi
  unsigned int *v42; // r13
  __int64 v43; // rax
  unsigned __int64 v44; // rbp
  char v45; // cl
  char v46; // r9
  _BYTE *v47; // rax
  unsigned int v48; // eax
  unsigned __int64 v49; // r9
  char v50; // al
  __int64 v51; // [rsp+20h] [rbp-A8h]
  char v52; // [rsp+60h] [rbp-68h]
  int v53; // [rsp+64h] [rbp-64h]
  unsigned int v54; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL);
  v9 = *(unsigned __int8 **)(*(_QWORD *)&a2->Type + 4208LL);
  v10 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4224LL);
  *(_QWORD *)(v8 + 56) = 0LL;
  if ( a3 )
  {
    *(_WORD *)(*(_QWORD *)&a2->Type + 4260LL) = a3[7];
    v12 = *(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL);
    if ( ((v12 >> 9) & 7) != 0 )
    {
      if ( ((*(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL) >> 9) & 7) != 1 )
      {
        if ( ((*(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL) >> 9) & 7) != 2 )
        {
          goto LABEL_122;
        }
        v13 = v12 >> 1;
        switch ( (unsigned __int8)v13 )
        {
          case 0x80u:
            goto LABEL_122;
          case 0x81u:
            goto LABEL_122;
          case 0x82u:
            goto LABEL_122;
          case 0x83u:
            goto LABEL_122;
          case 0x84u:
            goto LABEL_122;
        }
        v14 = (unsigned __int8)v13 - 133;
        if ( (unsigned __int8)v13 == 133 )
        {
          goto LABEL_122;
        }
        goto LABEL_113;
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
            goto LABEL_53;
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
            goto LABEL_102;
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
                goto LABEL_122;
              }
            }
LABEL_53:
            v20 = -2147483210;
            goto LABEL_29;
          }
LABEL_28:
          v20 = -1073741808;
          goto LABEL_29;
        }
        if ( (unsigned __int8)v15 <= 0x1Au )
        {
          switch ( (unsigned __int8)v15 )
          {
            case 0x1Au:
            case 0x12u:
            case 0x13u:
              goto LABEL_64;
            case 0x14u:
              v20 = -1073741800;
              goto LABEL_29;
            case 0x15u:
              goto LABEL_122;
            case 0x16u:
              goto LABEL_64;
          }
          v26 = (unsigned __int8)v15 - 24;
          v25 = (unsigned __int8)v15 == 24;
          goto LABEL_62;
        }
        if ( (unsigned __int8)v15 == 27 )
        {
          v20 = -1073741637;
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
LABEL_114:
        v20 = -1073741790;
        goto LABEL_29;
      }
      if ( (unsigned __int8)v15 == 129 )
      {
        goto LABEL_28;
      }
      v19 = (unsigned __int8)v15 - 130;
      if ( (unsigned __int8)v15 == 130 )
      {
        goto LABEL_114;
      }
LABEL_102:
      v32 = v19 == 1;
LABEL_121:
      if ( !v32 )
      {
        goto LABEL_122;
      }
      goto LABEL_28;
    }
    v27 = v12 >> 1;
    if ( (unsigned __int8)v27 > 0x80u )
    {
      if ( (unsigned __int8)v27 == 129 )
      {
        goto LABEL_28;
      }
      v19 = (unsigned __int8)v27 - 130;
      if ( (unsigned __int8)v27 == 130 )
      {
        v20 = -1073741661;
        goto LABEL_29;
      }
      goto LABEL_102;
    }
    if ( (unsigned __int8)v27 == 128 )
    {
      goto LABEL_28;
    }
    if ( (unsigned __int8)v27 > 0xEu )
    {
      if ( (unsigned __int8)v27 <= 0x16u )
      {
        if ( (unsigned __int8)v27 == 22
          || (unsigned __int8)v27 == 15
          || (unsigned __int8)v27 == 16
          || (unsigned __int8)v27 == 17
          || (unsigned __int8)v27 == 18
          || (unsigned __int8)v27 == 19 )
        {
          goto LABEL_28;
        }
        v14 = (unsigned __int8)v27 - 20;
        if ( (unsigned __int8)v27 != 20 )
        {
LABEL_113:
          if ( v14 == 1 )
          {
            goto LABEL_114;
          }
LABEL_122:
          v20 = -1073741435;
          goto LABEL_29;
        }
LABEL_64:
        v20 = -1073741436;
        goto LABEL_29;
      }
      if ( (unsigned __int8)v27 == 24 )
      {
        goto LABEL_28;
      }
      if ( (unsigned __int8)v27 == 25 || (unsigned __int8)v27 == 26 )
      {
        v20 = -1073741643;
        goto LABEL_29;
      }
      if ( (unsigned __int8)v27 != 27 )
      {
        if ( (unsigned __int8)v27 == 28 )
        {
          goto LABEL_122;
        }
        v32 = (unsigned __int8)v27 == 30;
        goto LABEL_121;
      }
    }
    else
    {
      if ( (unsigned __int8)v27 == 14 )
      {
        goto LABEL_28;
      }
      if ( (unsigned __int8)v27 > 7u )
      {
        if ( (unsigned __int8)v27 != 8 && (unsigned __int8)v27 != 9 && (unsigned __int8)v27 != 10 )
        {
          if ( (unsigned __int8)v27 == 11 )
          {
            goto LABEL_28;
          }
          v19 = (unsigned __int8)v27 - 12;
          if ( (unsigned __int8)v27 == 12 )
          {
            v20 = -1073740758;
            goto LABEL_29;
          }
          goto LABEL_102;
        }
      }
      else if ( (unsigned __int8)v27 != 7 )
      {
        if ( !(_BYTE)v27 )
        {
          v28 = TemperatureFromKelvinToCelsius(*a3);
          if ( *v29 )
          {
            *(_WORD *)(v7 + 8LL * (_QWORD)a3 + 30) = v28;
            *(_BYTE *)(v7 + 8LL * (_QWORD)a3 + 33) = 1;
          }
          else
          {
            *(_WORD *)(v7 + 8LL * (_QWORD)a3 + 28) = v28;
            *(_BYTE *)(v7 + 8LL * (_QWORD)a3 + 32) = 1;
            *(_BYTE *)(v7 + 8LL * (_QWORD)a3 + 34) = 1;
          }
          if ( !*v29 && (v9[1] || *(_WORD *)(SystemArgument2[37].Alignment + 266)) )
          {
            v30 = 1;
          }
          else
          {
            v31 = v9[1];
            if ( v31 >= *v9 )
            {
              goto LABEL_3;
            }
            v9[1] = v31 + 1;
            v30 = 0;
          }
          *v29 = v30;
          *(_QWORD *)(*(_QWORD *)&a2->Type + 4192LL) = NvmeControllerGetTemperatureThresholdWorkerCompletion;
          *(_QWORD *)(*(_QWORD *)&a2->Type + 4200LL) = a2;
          *(_QWORD *)(*(_QWORD *)&a2->Type + 4208LL) = v9;
          BuildGetFeaturesTemperatureThresholdCommand(*(_QWORD *)&a2->Type + 4096LL, v9[1], v9[2]);
          v20 = NvmeControllerProcessCommand((__int64)SystemArgument2, a2);
          if ( v20 >= 0 )
          {
            return;
          }
LABEL_29:
          *(_DWORD *)(v8 + 48) = v20;
          goto LABEL_30;
        }
        if ( (unsigned __int8)v27 == 1 || (unsigned __int8)v27 == 2 )
        {
          goto LABEL_28;
        }
        if ( (unsigned __int8)v27 == 3 || (unsigned __int8)v27 == 4 )
        {
          goto LABEL_122;
        }
        v26 = (unsigned __int8)v27 - 5;
        v25 = (unsigned __int8)v27 == 5;
LABEL_62:
        if ( !v25 && v26 != 1 )
        {
          goto LABEL_122;
        }
        goto LABEL_64;
      }
    }
    v20 = -1073741248;
    goto LABEL_29;
  }
  *(_DWORD *)(v8 + 48) = -1073741823;
LABEL_3:
  v11 = 16LL * *(unsigned __int16 *)(v7 + 12);
  *(_DWORD *)(v8 + 48) = v6;
  *(_QWORD *)(v8 + 56) = v11 + 24;
LABEL_30:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'RCaR');
  }
  v21 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4160LL);
  if ( v21 )
  {
    NvmeFreeDmaBuffer(
      (__int64)SystemArgument2,
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4248LL),
      (__int64)a3,
      v21,
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4168LL));
  }
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&a2->Type + 4256LL), 3u);
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)a2);
  if ( v10 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 152));
  }
  v16 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v8 + 141) = -84;
  if ( v16 )
  {
    goto LABEL_181;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v8, &Guid);
  v23 = *(_QWORD *)(v8 + 184);
  if ( *(_BYTE *)v23 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_181;
    }
    v33 = &EventNonReadWriteRequestComplete;
    goto LABEL_180;
  }
  if ( *(_BYTE *)v23 != 15 )
  {
    if ( *(_BYTE *)v23 != 27 )
    {
      goto LABEL_181;
    }
    if ( *(_BYTE *)(v23 + 1) == 7 && !*(_DWORD *)(v23 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v24 = *(int **)(v8 + 56);
        if ( v24 )
        {
          v3 = *v24;
        }
        LODWORD(v51) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v22, v23, &Guid, v8, v51, *(_DWORD *)(v8 + 48));
      }
      goto LABEL_181;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_181;
    }
    v33 = &EventPnpRequestComplete;
LABEL_180:
    LODWORD(v51) = *(_DWORD *)(v8 + 48);
    McTemplateK0pd_EtwWriteTransfer(v22, v33, &Guid, v8, v51);
    goto LABEL_181;
  }
  if ( (byte_140176521 & 0x80) == 0 )
  {
    goto LABEL_181;
  }
  v34 = *(_QWORD *)(v23 + 8);
  v35 = 0;
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  if ( *(_BYTE *)(v34 + 2) == 40 )
  {
    v41 = 0LL;
    v52 = 0;
    if ( *(_DWORD *)(v34 + 20) )
    {
      goto LABEL_181;
    }
    v22 = 0LL;
    v53 = 0;
    v54 = *(_DWORD *)(v34 + 56);
    if ( !v54 )
    {
      goto LABEL_156;
    }
    v42 = (unsigned int *)(v34 + 120);
    while ( 1 )
    {
      v43 = *v42;
      if ( (unsigned int)v43 >= 0x80 )
      {
        v44 = *(unsigned int *)(v34 + 16);
        if ( (unsigned int)v43 < (unsigned int)v44 )
        {
          if ( *(_DWORD *)(v34 + v43) == 64 )
          {
            v22 = v43 + 40;
            if ( v43 + 40 <= v44 )
            {
              if ( *(_BYTE *)(v34 + v43 + 10) )
              {
                v41 = (char *)(v43 + v34 + 24);
              }
              v36 = *(_BYTE **)(v34 + v43 + 16);
LABEL_155:
              v37 = *(_BYTE *)(v34 + v43 + 9);
              v35 = *(_BYTE *)(v34 + v43 + 8);
LABEL_156:
              if ( v41 )
              {
                v45 = *v41;
                goto LABEL_159;
              }
              goto LABEL_181;
            }
          }
          else
          {
            v22 = (unsigned int)(*(_DWORD *)(v34 + v43) - 65);
            if ( *(_DWORD *)(v34 + v43) == 65 )
            {
              v22 = v43 + 56;
              if ( v43 + 56 <= v44 )
              {
                v52 = 1;
                if ( *(_BYTE *)(v34 + v43 + 10) )
                {
                  v41 = (char *)(v43 + v34 + 24);
                }
                v35 = *(_BYTE *)(v34 + v43 + 8);
                v36 = *(_BYTE **)(v34 + v43 + 16);
                v37 = *(_BYTE *)(v34 + v43 + 9);
              }
            }
            else if ( *(_DWORD *)(v34 + v43) == 66 )
            {
              v22 = v43 + 40;
              if ( v43 + 40 <= v44 )
              {
                if ( *(_DWORD *)(v34 + v43 + 12) )
                {
                  v41 = (char *)(v43 + v34 + 32);
                }
                v36 = *(_BYTE **)(v34 + v43 + 24);
                goto LABEL_155;
              }
            }
          }
          if ( v52 )
          {
            goto LABEL_156;
          }
          LODWORD(v22) = v53;
        }
      }
      v22 = (unsigned int)(v22 + 1);
      ++v42;
      v53 = v22;
      if ( (unsigned int)v22 >= v54 )
      {
        goto LABEL_156;
      }
    }
  }
  v45 = *(_BYTE *)(v34 + 72);
  v36 = *(_BYTE **)(v34 + 32);
  v37 = *(_BYTE *)(v34 + 11);
  v35 = *(_BYTE *)(v34 + 4);
  if ( *(_BYTE *)(v34 + 2) )
  {
    goto LABEL_181;
  }
LABEL_159:
  LOBYTE(v22) = v45 - 8;
  if ( (v22 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v34 + 3) == 1 || !v36 || !v37 )
    {
      goto LABEL_176;
    }
    v46 = 0;
    v22 = (unsigned __int64)&v36[v37];
    v47 = v36 + 8;
    if ( (unsigned __int8)((*v36 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v47 > v22 )
      {
        goto LABEL_174;
      }
      v39 = v36[2];
      v38 = v36[1] & 0xF;
      v40 = v36[3];
    }
    else
    {
      if ( (unsigned __int64)v47 > v22 )
      {
        goto LABEL_174;
      }
      v38 = v36[2] & 0xF;
      v48 = v37;
      if ( (unsigned int)(unsigned __int8)v36[7] + 8 <= v37 )
      {
        v48 = (unsigned __int8)v36[7] + 8;
      }
      v22 = (unsigned __int64)(v36 + 13);
      v49 = (unsigned __int64)&v36[v48];
      if ( (unsigned __int64)(v36 + 13) <= v49 )
      {
        v39 = v36[12];
      }
      if ( (unsigned __int64)(v36 + 14) <= v49 )
      {
        v40 = *(_BYTE *)v22;
      }
    }
    v46 = 1;
LABEL_174:
    if ( v46 )
    {
      LOBYTE(v3) = v39;
      v50 = v40;
LABEL_177:
      LODWORD(v51) = *(_DWORD *)(v8 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v22, v34, &Guid, v8, v51, *(_BYTE *)(v34 + 3), v35, v38, v3, v50, v8);
      goto LABEL_181;
    }
LABEL_176:
    v38 = 0;
    v50 = 0;
    goto LABEL_177;
  }
LABEL_181:
  IofCompleteRequest((PIRP)v8, 1);
}
