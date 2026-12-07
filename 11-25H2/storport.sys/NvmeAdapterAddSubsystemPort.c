/*
 * XREFs of NvmeAdapterAddSubsystemPort
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterCreateAddSubsystemPort
 *     NvmeAdapterGetHostGateway
 *     NvmeAdapterSubsystemPortAcquireRundown
 */

__int64 __fastcall NvmeAdapterAddSubsystemPort(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  int v3; // ebx
  __int64 v4; // r12
  unsigned __int16 v7; // cx
  int v8; // edi
  _QWORD *HostGateway; // r11
  __int64 v10; // rbp
  __int16 v11; // ax
  _DWORD *v12; // r14
  _DWORD *v13; // rcx
  __int64 v14; // rdx
  __int128 *v15; // rcx
  __int64 v16; // r8
  _OWORD *v17; // rax
  __int128 v18; // xmm0
  _OWORD *v19; // rax
  __int128 *v20; // rcx
  __int128 v21; // xmm0
  bool v22; // zf
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  int *v25; // rax
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 v27; // rdx
  char v28; // r15
  _BYTE *v29; // r9
  unsigned __int8 v30; // r10
  char v31; // r11
  char v32; // r13
  char v33; // r12
  char *v34; // r14
  unsigned int v35; // eax
  unsigned int v36; // r8d
  unsigned int *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rbp
  char v40; // cl
  char v41; // r8
  _BYTE *v42; // rax
  unsigned int v43; // eax
  unsigned __int64 v44; // r8
  char v45; // al
  __int64 v47; // [rsp+20h] [rbp-A8h]
  __int64 v48; // [rsp+28h] [rbp-A0h]
  __int64 v49; // [rsp+30h] [rbp-98h]
  __int64 v50; // [rsp+38h] [rbp-90h]
  __int64 v51; // [rsp+40h] [rbp-88h]
  __int64 v52; // [rsp+48h] [rbp-80h]
  char v53; // [rsp+60h] [rbp-68h]
  unsigned int v54; // [rsp+64h] [rbp-64h]
  const char *v55; // [rsp+68h] [rbp-60h] BYREF
  __int64 v56; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v55 = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v2
    && *(_DWORD *)(v4 + 16) >= 0x238u
    && *(_WORD *)v2 == 1
    && *(_WORD *)(v2 + 2) >= 0x238u
    && (*(_BYTE *)(v2 + 4) & 6) != 6
    && *(_BYTE *)(v2 + 280)
    && (v7 = *(_WORD *)(v2 + 18), (unsigned __int16)(v7 - 1) > 0x1Eu)
    && v7 < 0x1001u )
  {
    if ( *(_DWORD *)(v4 + 8) >= 0x238u )
    {
      HostGateway = NvmeAdapterGetHostGateway(a1, (_QWORD *)(*(_QWORD *)(v2 + 8) ^ a1));
      if ( HostGateway )
      {
        v8 = NvmeAdapterCreateAddSubsystemPort(
               (__int64)HostGateway,
               0,
               (_OWORD *)(v2 + 24),
               (_OWORD *)(v2 + 280),
               (_OWORD *)(v2 + 536),
               *(_WORD *)(v2 + 16),
               1u,
               *(_DWORD *)(v2 + 4) & 1,
               (*(_DWORD *)(v2 + 4) & 2) != 0,
               (*(_DWORD *)(v2 + 4) & 4) != 0,
               &v55);
        if ( v8 >= 0 )
        {
          v10 = (__int64)v55;
          *((_WORD *)v55 + 3) = *(_WORD *)(v2 + 18);
          v11 = *(_WORD *)(v2 + 20);
          if ( v11 )
          {
            *(_WORD *)(v10 + 56) = v11;
          }
          v12 = *(_DWORD **)(a2 + 24);
          memset_0(v12, 0, *(unsigned int *)(v4 + 8));
          v8 = NvmeAdapterSubsystemPortAcquireRundown(v10);
          if ( v8 >= 0 )
          {
            *v12 = 37224449;
            v13 = v12 + 1;
            v14 = 2LL;
            if ( (*(_BYTE *)(v10 + 32) & 1) != 0 )
            {
              *v13 |= 2u;
            }
            if ( (*(_BYTE *)(v10 + 32) & 2) != 0 )
            {
              *v13 |= 1u;
            }
            if ( (*(_BYTE *)(v10 + 32) & 4) != 0 )
            {
              *v13 |= 4u;
            }
            v15 = (__int128 *)(v10 + 60);
            *((_QWORD *)v12 + 1) = v10 ^ a1;
            v16 = 2LL;
            *((_WORD *)v12 + 8) = *(_WORD *)(v10 + 4);
            v17 = v12 + 5;
            do
            {
              v18 = *v15;
              v15 += 8;
              *v17 = v18;
              v17 += 8;
              *(v17 - 7) = *(v15 - 7);
              *(v17 - 6) = *(v15 - 6);
              *(v17 - 5) = *(v15 - 5);
              *(v17 - 4) = *(v15 - 4);
              *(v17 - 3) = *(v15 - 3);
              *(v17 - 2) = *(v15 - 2);
              *(v17 - 1) = *(v15 - 1);
              --v16;
            }
            while ( v16 );
            v19 = v12 + 69;
            v20 = (__int128 *)(v10 + 316);
            do
            {
              v21 = *v20;
              v20 += 8;
              *v19 = v21;
              v19 += 8;
              *(v19 - 7) = *(v20 - 7);
              *(v19 - 6) = *(v20 - 6);
              *(v19 - 5) = *(v20 - 5);
              *(v19 - 4) = *(v20 - 4);
              *(v19 - 3) = *(v20 - 3);
              *(v19 - 2) = *(v20 - 2);
              *(v19 - 1) = *(v20 - 1);
              --v14;
            }
            while ( v14 );
            *(_OWORD *)(v12 + 133) = *(_OWORD *)(v10 + 572);
            *(_OWORD *)(v12 + 137) = *(_OWORD *)(v10 + 588);
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 40));
            *(_QWORD *)(a2 + 56) = *((unsigned __int16 *)v12 + 1);
          }
        }
      }
      else
      {
        v8 = -1073741275;
      }
    }
    else
    {
      v8 = -1073741789;
    }
  }
  else
  {
    v8 = -1073741811;
  }
  v22 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v22 )
  {
    goto LABEL_93;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v24 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v24 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_93;
    }
    v26 = &EventNonReadWriteRequestComplete;
    goto LABEL_92;
  }
  if ( *(_BYTE *)v24 != 15 )
  {
    if ( *(_BYTE *)v24 != 27 )
    {
      goto LABEL_93;
    }
    if ( *(_BYTE *)(v24 + 1) == 7 && !*(_DWORD *)(v24 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v25 = *(int **)(a2 + 56);
        if ( v25 )
        {
          v3 = *v25;
        }
        LODWORD(v48) = *(_DWORD *)(a2 + 48);
        LODWORD(v47) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v23, v24, &Guid, a2, v47, v48);
      }
      goto LABEL_93;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_93;
    }
    v26 = &EventPnpRequestComplete;
LABEL_92:
    LODWORD(v47) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v23, v26, &Guid, a2, v47);
    goto LABEL_93;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_93;
  }
  v27 = *(_QWORD *)(v24 + 8);
  v28 = 0;
  v29 = 0LL;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  if ( *(_BYTE *)(v27 + 2) != 40 )
  {
    v40 = *(_BYTE *)(v27 + 72);
    v29 = *(_BYTE **)(v27 + 32);
    v30 = *(_BYTE *)(v27 + 11);
    v28 = *(_BYTE *)(v27 + 4);
    if ( *(_BYTE *)(v27 + 2) )
    {
      goto LABEL_93;
    }
LABEL_71:
    LOBYTE(v23) = v40 - 8;
    if ( (v23 & 0x5D) != 0 )
    {
      goto LABEL_93;
    }
    if ( *(_BYTE *)(v27 + 3) == 1 || !v29 || !v30 )
    {
      goto LABEL_88;
    }
    v41 = 0;
    v23 = (unsigned __int64)&v29[v30];
    v42 = v29 + 8;
    if ( (unsigned __int8)((*v29 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v42 > v23 )
      {
        goto LABEL_86;
      }
      v32 = v29[2];
      v31 = v29[1] & 0xF;
      v33 = v29[3];
    }
    else
    {
      if ( (unsigned __int64)v42 > v23 )
      {
        goto LABEL_86;
      }
      v31 = v29[2] & 0xF;
      v43 = v30;
      if ( (unsigned int)(unsigned __int8)v29[7] + 8 <= v30 )
      {
        v43 = (unsigned __int8)v29[7] + 8;
      }
      v23 = (unsigned __int64)(v29 + 13);
      v44 = (unsigned __int64)&v29[v43];
      if ( (unsigned __int64)(v29 + 13) <= v44 )
      {
        v32 = v29[12];
      }
      if ( (unsigned __int64)(v29 + 14) <= v44 )
      {
        v33 = *(_BYTE *)v23;
      }
    }
    v41 = 1;
LABEL_86:
    if ( v41 )
    {
      LOBYTE(v3) = v32;
      v45 = v33;
LABEL_89:
      LOBYTE(v52) = v45;
      LOBYTE(v51) = v3;
      LOBYTE(v50) = v31;
      LOBYTE(v49) = v28;
      LOBYTE(v48) = *(_BYTE *)(v27 + 3);
      LODWORD(v47) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v23, v27, &Guid, a2, v47, v48, v49, v50, v51, v52, a2);
      goto LABEL_93;
    }
LABEL_88:
    v31 = 0;
    v45 = 0;
    goto LABEL_89;
  }
  v34 = 0LL;
  v53 = 0;
  if ( *(_DWORD *)(v27 + 20) )
  {
    goto LABEL_93;
  }
  v35 = *(_DWORD *)(v27 + 56);
  v23 = 0LL;
  LODWORD(v55) = 0;
  v54 = v35;
  if ( !v35 )
  {
    goto LABEL_68;
  }
  v36 = v35;
  v37 = (unsigned int *)(v27 + 120);
  v56 = v27 + 120;
  while ( 1 )
  {
    v38 = *v37;
    if ( (unsigned int)v38 >= 0x80 )
    {
      v39 = *(unsigned int *)(v27 + 16);
      if ( (unsigned int)v38 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_62:
    v23 = (unsigned int)(v23 + 1);
    v37 = (unsigned int *)(v56 + 4);
    LODWORD(v55) = v23;
    v56 += 4LL;
    if ( (unsigned int)v23 >= v36 )
    {
      goto LABEL_68;
    }
  }
  if ( *(_DWORD *)(v38 + v27) != 64 )
  {
    v23 = (unsigned int)(*(_DWORD *)(v38 + v27) - 65);
    if ( *(_DWORD *)(v38 + v27) == 65 )
    {
      v23 = v38 + 56;
      if ( v38 + 56 <= v39 )
      {
        v53 = 1;
        if ( *(_BYTE *)(v38 + v27 + 10) )
        {
          v34 = (char *)(v38 + v27 + 24);
        }
        v28 = *(_BYTE *)(v38 + v27 + 8);
        v29 = *(_BYTE **)(v38 + v27 + 16);
        v30 = *(_BYTE *)(v38 + v27 + 9);
      }
    }
    else if ( *(_DWORD *)(v38 + v27) == 66 )
    {
      v23 = v38 + 40;
      if ( v38 + 40 <= v39 )
      {
        if ( *(_DWORD *)(v38 + v27 + 12) )
        {
          v34 = (char *)(v38 + v27 + 32);
        }
        v29 = *(_BYTE **)(v38 + v27 + 24);
        goto LABEL_67;
      }
    }
    goto LABEL_60;
  }
  v23 = v38 + 40;
  if ( v38 + 40 > v39 )
  {
LABEL_60:
    if ( v53 )
    {
      goto LABEL_68;
    }
    LODWORD(v23) = (_DWORD)v55;
    v36 = v54;
    goto LABEL_62;
  }
  if ( *(_BYTE *)(v38 + v27 + 10) )
  {
    v34 = (char *)(v38 + v27 + 24);
  }
  v29 = *(_BYTE **)(v38 + v27 + 16);
LABEL_67:
  v30 = *(_BYTE *)(v38 + v27 + 9);
  v28 = *(_BYTE *)(v38 + v27 + 8);
LABEL_68:
  if ( v34 )
  {
    v40 = *v34;
    goto LABEL_71;
  }
LABEL_93:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v8;
}
