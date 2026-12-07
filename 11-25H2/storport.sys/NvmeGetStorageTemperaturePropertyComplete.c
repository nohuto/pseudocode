/*
 * XREFs of NvmeGetStorageTemperaturePropertyComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     BuildGetFeaturesTemperatureThresholdCommand
 *     Feature_3901197625__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 *     TemperatureFromKelvinToCelsius
 */

void __fastcall NvmeGetStorageTemperaturePropertyComplete(__int64 a1, _IRP *a2, __int64 a3)
{
  int v3; // edi
  _SLIST_HEADER *v5; // rbx
  void *v6; // r9
  __int64 v7; // r14
  __int64 v8; // rbp
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  bool v13; // zf
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  bool v17; // zf
  int *v18; // rsi
  __int64 v19; // r9
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // rax
  unsigned int v23; // edx
  char *v24; // r15
  __int16 v25; // r14
  unsigned __int16 *v26; // r13
  _WORD *v27; // rax
  unsigned __int16 v28; // r14
  unsigned int v29; // ebx
  __int64 v30; // r8
  unsigned __int16 v31; // cx
  unsigned __int8 v32; // al
  unsigned __int16 *v33; // r9
  unsigned __int16 v34; // bx
  char *v35; // r8
  unsigned __int8 v36; // al
  __int64 v37; // r9
  __int64 v38; // r8
  char *Pool; // rax
  const EVENT_DESCRIPTOR *v40; // rdx
  __int64 v41; // rdx
  char v42; // r14
  _BYTE *v43; // r9
  unsigned __int8 v44; // r10
  char v45; // r11
  char v46; // r8
  char v47; // r13
  char *v48; // rbx
  unsigned int v49; // r12d
  unsigned __int64 v50; // r15
  __int64 v51; // r8
  int v52; // ecx
  char v53; // cl
  char v54; // bl
  _BYTE *v55; // rax
  char *v56; // r13
  unsigned int v57; // eax
  char v58; // al
  __int64 v59; // [rsp+20h] [rbp-A8h]
  char v60; // [rsp+60h] [rbp-68h]
  char v61; // [rsp+61h] [rbp-67h]
  unsigned int SystemArgument2a; // [rsp+68h] [rbp-60h]
  __int64 v64; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v3 = 0;
  v5 = (_SLIST_HEADER *)a1;
  v6 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4224LL);
  v8 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL);
  v64 = v7;
  *(_QWORD *)(v8 + 56) = 0LL;
  if ( !a3 )
  {
    v9 = -1073741823;
LABEL_32:
    v18 = (int *)(v8 + 48);
    goto LABEL_33;
  }
  *(_WORD *)(*(_QWORD *)&a2->Type + 4260LL) = *(_WORD *)(a3 + 14);
  v10 = *(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL);
  if ( ((v10 >> 9) & 7) != 0 )
  {
    if ( ((v10 >> 9) & 7) != 1 )
    {
      if ( ((v10 >> 9) & 7) == 2 )
      {
        v11 = v10 >> 1;
        if ( (unsigned __int8)v11 != 128
          && (unsigned __int8)v11 != 129
          && (unsigned __int8)v11 != 130
          && (unsigned __int8)v11 != 131
          && (unsigned __int8)v11 != 132
          && (unsigned __int8)v11 != 133 )
        {
          v9 = -1073741790;
          if ( (unsigned __int8)v11 == 134 )
          {
            goto LABEL_32;
          }
        }
      }
      goto LABEL_6;
    }
    v12 = v10 >> 1;
    if ( (unsigned __int8)v12 > 0x80u )
    {
      if ( (unsigned __int8)v12 == 129 )
      {
        goto LABEL_31;
      }
      v16 = (unsigned __int8)v12 - 130;
      if ( (unsigned __int8)v12 != 130 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      if ( (unsigned __int8)v12 == 128 )
      {
LABEL_31:
        v9 = -1073741808;
        goto LABEL_32;
      }
      if ( (unsigned __int8)v12 <= 0x11u )
      {
        if ( (unsigned __int8)v12 != 17 )
        {
          if ( (unsigned __int8)v12 <= 9u )
          {
            if ( (unsigned __int8)v12 == 9
              || !(_BYTE)v12
              || (unsigned __int8)v12 == 1
              || (unsigned __int8)v12 == 2
              || (unsigned __int8)v12 == 3 )
            {
              goto LABEL_31;
            }
            v14 = (unsigned __int8)v12 - 5;
            v13 = (unsigned __int8)v12 == 5;
LABEL_26:
            if ( v13 )
            {
              goto LABEL_31;
            }
            v15 = v14 - 1;
            if ( !v15 )
            {
              goto LABEL_31;
            }
            v16 = v15 - 1;
            if ( !v16 )
            {
              goto LABEL_31;
            }
LABEL_29:
            v17 = v16 == 1;
LABEL_30:
            if ( v17 )
            {
              goto LABEL_31;
            }
LABEL_6:
            v9 = -1073741435;
            goto LABEL_32;
          }
          if ( (unsigned __int8)v12 == 10 )
          {
            goto LABEL_31;
          }
          if ( (unsigned __int8)v12 != 11 )
          {
            if ( (unsigned __int8)v12 == 12
              || (unsigned __int8)v12 == 13
              || (unsigned __int8)v12 == 14
              || (unsigned __int8)v12 == 15 )
            {
              goto LABEL_31;
            }
            if ( (unsigned __int8)v12 != 16 )
            {
              goto LABEL_6;
            }
          }
        }
        v9 = -2147483210;
        goto LABEL_32;
      }
      if ( (unsigned __int8)v12 <= 0x1Au )
      {
        if ( (unsigned __int8)v12 != 26 && (unsigned __int8)v12 != 18 && (unsigned __int8)v12 != 19 )
        {
          if ( (unsigned __int8)v12 == 20 )
          {
            v9 = -1073741800;
            goto LABEL_32;
          }
          if ( (unsigned __int8)v12 == 21 || (unsigned __int8)v12 != 22 && (unsigned int)(unsigned __int8)v12 - 24 > 1 )
          {
            goto LABEL_6;
          }
        }
        goto LABEL_65;
      }
      if ( (unsigned __int8)v12 == 27 )
      {
        v9 = -1073741637;
        goto LABEL_32;
      }
      if ( (unsigned __int8)v12 == 28 )
      {
        goto LABEL_31;
      }
      if ( (unsigned __int8)v12 != 30 )
      {
        v14 = (unsigned __int8)v12 - 31;
        v13 = (unsigned __int8)v12 == 31;
        goto LABEL_26;
      }
    }
LABEL_74:
    v9 = -1073741790;
    goto LABEL_32;
  }
  v23 = v10 >> 1;
  if ( (unsigned __int8)v23 > 0x80u )
  {
    if ( (unsigned __int8)v23 == 129 )
    {
      goto LABEL_31;
    }
    v16 = (unsigned __int8)v23 - 130;
    if ( (unsigned __int8)v23 == 130 )
    {
      v9 = -1073741661;
      goto LABEL_32;
    }
    goto LABEL_29;
  }
  if ( (unsigned __int8)v23 == 128 )
  {
    goto LABEL_31;
  }
  if ( (unsigned __int8)v23 > 0xEu )
  {
    if ( (unsigned __int8)v23 <= 0x16u )
    {
      if ( (unsigned __int8)v23 == 22
        || (unsigned __int8)v23 == 15
        || (unsigned __int8)v23 == 16
        || (unsigned __int8)v23 == 17
        || (unsigned __int8)v23 == 18
        || (unsigned __int8)v23 == 19 )
      {
        goto LABEL_31;
      }
      if ( (unsigned __int8)v23 != 20 )
      {
        if ( (unsigned __int8)v23 != 21 )
        {
          goto LABEL_6;
        }
        goto LABEL_74;
      }
LABEL_65:
      v9 = -1073741436;
      goto LABEL_32;
    }
    if ( (unsigned __int8)v23 == 24 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v23 == 25 || (unsigned __int8)v23 == 26 )
    {
      v9 = -1073741643;
      goto LABEL_32;
    }
    if ( (unsigned __int8)v23 != 27 )
    {
      if ( (unsigned __int8)v23 == 28 )
      {
        goto LABEL_6;
      }
      v17 = (unsigned __int8)v23 == 30;
      goto LABEL_30;
    }
LABEL_110:
    v9 = -1073741248;
    goto LABEL_32;
  }
  if ( (unsigned __int8)v23 == 14 )
  {
    goto LABEL_31;
  }
  if ( (unsigned __int8)v23 > 7u )
  {
    if ( (unsigned __int8)v23 != 8 && (unsigned __int8)v23 != 9 && (unsigned __int8)v23 != 10 )
    {
      if ( (unsigned __int8)v23 == 11 )
      {
        goto LABEL_31;
      }
      v16 = (unsigned __int8)v23 - 12;
      if ( (unsigned __int8)v23 == 12 )
      {
        v9 = -1073740758;
        goto LABEL_32;
      }
      goto LABEL_29;
    }
    goto LABEL_110;
  }
  if ( (unsigned __int8)v23 == 7 )
  {
    goto LABEL_110;
  }
  if ( (_BYTE)v23 )
  {
    if ( (unsigned __int8)v23 == 1 || (unsigned __int8)v23 == 2 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v23 == 3 || (unsigned __int8)v23 == 4 || (unsigned int)(unsigned __int8)v23 - 5 > 1 )
    {
      goto LABEL_6;
    }
    goto LABEL_65;
  }
  v24 = *(char **)(v8 + 24);
  v18 = (int *)(v8 + 48);
  *(_DWORD *)(v8 + 48) = 0;
  v25 = 8;
  v26 = *(unsigned __int16 **)(*(_QWORD *)&a2->Type + 4160LL);
  v27 = v26 + 107;
  do
  {
    if ( *v27 )
    {
      break;
    }
    --v27;
    --v25;
  }
  while ( v25 );
  v28 = v25 + 1;
  if ( (unsigned int)Feature_3901197625__private_IsEnabledDeviceUsageNoInline()
    && v28 > (unsigned __int16)((unsigned int)(*(_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL) - 24) >> 4) )
  {
    v28 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL) - 24) >> 4;
  }
  v29 = 16 * v28 + 24;
  memset_0(v24, 0, v29);
  *((_DWORD *)v24 + 1) = v29;
  v5 = (_SLIST_HEADER *)a1;
  *(_DWORD *)v24 = 40;
  *((_WORD *)v24 + 6) = v28;
  a3 = *(_QWORD *)(a1 + 592);
  if ( a3 )
  {
    *((_WORD *)v24 + 4) = (unsigned __int8)TemperatureFromKelvinToCelsius(*(_WORD *)(a3 + 268));
    *((_WORD *)v24 + 5) = (unsigned __int8)TemperatureFromKelvinToCelsius(*(_WORD *)(v30 + 266));
    v31 = *(unsigned __int16 *)((char *)v26 + 1);
    *((_WORD *)v24 + 12) = 0;
    *((_WORD *)v24 + 13) = (unsigned __int8)TemperatureFromKelvinToCelsius(v31);
    v32 = TemperatureFromKelvinToCelsius(*(_WORD *)(a1 + 56));
    v33 = v26 + 100;
    *((_WORD *)v24 + 14) = v32;
    v34 = 1;
    *((_WORD *)v24 + 15) = 0x8000;
    if ( v28 > 1u )
    {
      v35 = v24 + 42;
      do
      {
        *((_WORD *)v35 - 1) = v34;
        v36 = TemperatureFromKelvinToCelsius(*v33);
        v33 = (unsigned __int16 *)(v37 + 2);
        ++v34;
        *(_WORD *)v38 = v36;
        *(_DWORD *)(v38 + 2) = -2147450880;
        v35 = (char *)(v38 + 16);
      }
      while ( v34 < v28 );
    }
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x18uLL, 0x52436152u, *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
    *(_QWORD *)&Guid.Data1 = Pool;
    v6 = Pool;
    if ( Pool )
    {
      *(_WORD *)(Pool + 1) = 0;
      v7 = v64;
      *Pool = v34 - 1;
      *((_QWORD *)Pool + 1) = v24;
      *((_QWORD *)Pool + 2) = a2;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 1u;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) &= ~2u;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) &= ~0x40u;
      *(_WORD *)(*(_QWORD *)&a2->Type + 4252LL) = 0;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL) = v8;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4192LL) = NvmeControllerGetTemperatureThresholdWorkerCompletion;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4200LL) = a2;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4208LL) = Pool;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4224LL) = v64;
      BuildGetFeaturesTemperatureThresholdCommand(*(_QWORD *)&a2->Type + 4096LL, Pool[1], Pool[2]);
      v5 = (_SLIST_HEADER *)a1;
      v9 = NvmeControllerProcessCommand(a1, a2);
      if ( v9 >= 0 )
      {
        return;
      }
      v6 = *(void **)&Guid.Data1;
      goto LABEL_33;
    }
    v5 = (_SLIST_HEADER *)a1;
    v9 = -1073741670;
  }
  else
  {
    v9 = -1073741823;
    v6 = 0LL;
  }
  v7 = v64;
LABEL_33:
  *v18 = v9;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'RCaR');
  }
  v19 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4160LL);
  if ( v19 )
  {
    NvmeFreeDmaBuffer(
      (__int64)v5,
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4248LL),
      a3,
      v19,
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4168LL));
  }
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&a2->Type + 4256LL), 3u);
  NvmeControllerReclaimExtendedCommand(v5, (__int64)a2);
  if ( v7 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 152));
  }
  v13 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v8 + 141) = -84;
  if ( v13 )
  {
    goto LABEL_187;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v8, &Guid);
  v21 = *(_QWORD *)(v8 + 184);
  if ( *(_BYTE *)v21 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_187;
    }
    v40 = &EventNonReadWriteRequestComplete;
    goto LABEL_186;
  }
  if ( *(_BYTE *)v21 != 15 )
  {
    if ( *(_BYTE *)v21 != 27 )
    {
      goto LABEL_187;
    }
    if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v22 = *(int **)(v8 + 56);
        if ( v22 )
        {
          v3 = *v22;
        }
        LODWORD(v59) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, v8, v59, *v18);
      }
      goto LABEL_187;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_187;
    }
    v40 = &EventPnpRequestComplete;
LABEL_186:
    LODWORD(v59) = *v18;
    McTemplateK0pd_EtwWriteTransfer(v20, v40, &Guid, v8, v59);
    goto LABEL_187;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_187;
  }
  v41 = *(_QWORD *)(v21 + 8);
  v42 = 0;
  v43 = 0LL;
  v60 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  if ( *(_BYTE *)(v41 + 2) != 40 )
  {
    v53 = *(_BYTE *)(v41 + 72);
    v43 = *(_BYTE **)(v41 + 32);
    v44 = *(_BYTE *)(v41 + 11);
    v42 = *(_BYTE *)(v41 + 4);
    if ( !*(_BYTE *)(v41 + 2) )
    {
      goto LABEL_162;
    }
    goto LABEL_187;
  }
  v48 = 0LL;
  v61 = 0;
  if ( *(_DWORD *)(v41 + 20) )
  {
    goto LABEL_187;
  }
  v49 = 0;
  SystemArgument2a = *(_DWORD *)(v41 + 56);
  if ( !SystemArgument2a )
  {
    goto LABEL_159;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v41 + 4LL * v49 + 120);
    if ( (unsigned int)v20 >= 0x80 )
    {
      v50 = *(unsigned int *)(v41 + 16);
      if ( (unsigned int)v20 < (unsigned int)v50 )
      {
        break;
      }
    }
LABEL_152:
    if ( ++v49 >= SystemArgument2a )
    {
      goto LABEL_158;
    }
  }
  v51 = (unsigned int)v20;
  v52 = *(_DWORD *)(v41 + v20) - 64;
  if ( v52 )
  {
    v20 = (unsigned int)(v52 - 1);
    if ( (_DWORD)v20 )
    {
      if ( (_DWORD)v20 == 1 )
      {
        v20 = v51 + 40;
        if ( v51 + 40 <= v50 )
        {
          if ( *(_DWORD *)(v41 + v51 + 12) )
          {
            v48 = (char *)(v51 + v41 + 32);
          }
          v43 = *(_BYTE **)(v41 + v51 + 24);
          goto LABEL_157;
        }
      }
    }
    else
    {
      v20 = v51 + 56;
      if ( v51 + 56 <= v50 )
      {
        v61 = 1;
        if ( *(_BYTE *)(v41 + v51 + 10) )
        {
          v48 = (char *)(v51 + v41 + 24);
        }
        v42 = *(_BYTE *)(v41 + v51 + 8);
        v43 = *(_BYTE **)(v41 + v51 + 16);
        v44 = *(_BYTE *)(v41 + v51 + 9);
      }
    }
    goto LABEL_151;
  }
  v20 = v51 + 40;
  if ( v51 + 40 > v50 )
  {
LABEL_151:
    if ( v61 )
    {
      goto LABEL_158;
    }
    goto LABEL_152;
  }
  if ( *(_BYTE *)(v41 + v51 + 10) )
  {
    v48 = (char *)(v51 + v41 + 24);
  }
  v43 = *(_BYTE **)(v41 + v51 + 16);
LABEL_157:
  v44 = *(_BYTE *)(v41 + v51 + 9);
  v42 = *(_BYTE *)(v41 + v51 + 8);
LABEL_158:
  v46 = 0;
LABEL_159:
  if ( v48 )
  {
    v53 = *v48;
LABEL_162:
    LOBYTE(v20) = v53 - 8;
    if ( (v20 & 0x5D) == 0 )
    {
      v54 = *(_BYTE *)(v41 + 3);
      if ( v54 == 1 || !v43 || !v44 )
      {
        goto LABEL_182;
      }
      LOBYTE(v41) = 0;
      v20 = (unsigned __int64)&v43[v44];
      v55 = v43 + 8;
      if ( (unsigned __int8)((*v43 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v55 <= v20 )
        {
          LOBYTE(v41) = 1;
          v46 = v43[2];
          v45 = v43[1] & 0xF;
          v47 = v43[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v55 <= v20 )
        {
          v56 = v43 + 13;
          v45 = v43[2] & 0xF;
          v57 = v44;
          if ( (unsigned int)(unsigned __int8)v43[7] + 8 <= v44 )
          {
            v57 = (unsigned __int8)v43[7] + 8;
          }
          v20 = (unsigned __int64)&v43[v57];
          if ( (unsigned __int64)v56 > v20 )
          {
            v60 = 0;
          }
          else
          {
            v60 = v43[12];
          }
          if ( (unsigned __int64)(v43 + 14) > v20 )
          {
            v47 = 0;
          }
          else
          {
            v47 = *v56;
          }
          LOBYTE(v41) = 1;
        }
        v46 = v60;
      }
      if ( (_BYTE)v41 )
      {
        LOBYTE(v3) = v46;
        v58 = v47;
      }
      else
      {
LABEL_182:
        v45 = 0;
        v58 = 0;
      }
      LODWORD(v59) = *v18;
      McTemplateK0pduuuuup_EtwWriteTransfer(v20, v41, &Guid, v8, v59, v54, v42, v45, v3, v58, v8);
    }
  }
LABEL_187:
  IofCompleteRequest((PIRP)v8, 1);
}
