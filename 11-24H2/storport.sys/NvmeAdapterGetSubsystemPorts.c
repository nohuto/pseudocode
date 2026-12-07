/*
 * XREFs of NvmeAdapterGetSubsystemPorts
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterGetHostGateway
 *     NvmeAdapterHostGatewayAcquireRundown
 *     NvmeAdapterSubsystemPortAcquireRundown
 */

__int64 __fastcall NvmeAdapterGetSubsystemPorts(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v5; // rax
  int v6; // esi
  _QWORD *HostGateway; // rax
  _QWORD *v8; // r15
  _WORD *v9; // r12
  unsigned __int16 v10; // cx
  _QWORD *v11; // r13
  _WORD *v12; // r14
  _QWORD *v13; // r15
  unsigned __int64 v14; // rbp
  _DWORD *v15; // rcx
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  _OWORD *v18; // rax
  __int128 v19; // xmm1
  _OWORD *v20; // rax
  __int64 v21; // rdx
  _OWORD *v22; // rcx
  __int128 v23; // xmm1
  __int64 v24; // rax
  bool v25; // zf
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  int *v28; // rax
  const EVENT_DESCRIPTOR *v29; // rdx
  __int64 v30; // rdx
  char v31; // r15
  _BYTE *v32; // r9
  unsigned __int8 v33; // r10
  char v34; // r11
  char v35; // r13
  char v36; // r12
  char *v37; // r14
  unsigned int v38; // r8d
  unsigned int *v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rbp
  char v42; // cl
  char v43; // r8
  _BYTE *v44; // rax
  unsigned int v45; // eax
  unsigned __int64 v46; // r8
  char v47; // al
  char v49; // [rsp+60h] [rbp-78h]
  int v50; // [rsp+64h] [rbp-74h]
  __int64 v52; // [rsp+70h] [rbp-68h]
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  v2 = a2[23];
  v3 = 0;
  a2[7] = 0LL;
  v4 = a2;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v5 = a2[3];
    if ( v5 && *(_DWORD *)(v2 + 16) >= 0x10u && *(_WORD *)v5 == 1 && *(_WORD *)(v5 + 2) >= 0x10u )
    {
      if ( *(_DWORD *)(v2 + 8) >= 8u )
      {
        HostGateway = NvmeAdapterGetHostGateway(a1, (_QWORD *)(*(_QWORD *)(v5 + 8) ^ a1));
        *(_QWORD *)&Guid.Data1 = HostGateway;
        v8 = HostGateway;
        if ( HostGateway )
        {
          v6 = NvmeAdapterHostGatewayAcquireRundown((__int64)HostGateway);
          if ( v6 >= 0 )
          {
            v9 = (_WORD *)v4[3];
            memset_0(v9, 0, *(unsigned int *)(v2 + 8));
            *v9 = 1;
            KeEnterCriticalRegion();
            ExAcquireResourceSharedLite((PERESOURCE)(v8 + 48), 1u);
            v10 = 568 * *((_WORD *)v8 + 188) + 8;
            v9[1] = v10;
            if ( *(_DWORD *)(v2 + 8) < (unsigned int)v10 )
            {
              v24 = 8LL;
            }
            else
            {
              v11 = (_QWORD *)v8[45];
              v12 = v9 + 4;
              if ( v11 != v8 + 45 )
              {
                v13 = v8 + 45;
                do
                {
                  v14 = (unsigned __int64)(v11 - 1);
                  if ( (int)NvmeAdapterSubsystemPortAcquireRundown((__int64)(v11 - 1)) >= 0 )
                  {
                    *(_DWORD *)v12 = 37224449;
                    v15 = v12 + 2;
                    if ( (*(_BYTE *)(v14 + 32) & 1) != 0 )
                    {
                      *v15 |= 2u;
                    }
                    if ( (*(_BYTE *)(v14 + 32) & 2) != 0 )
                    {
                      *v15 |= 1u;
                    }
                    if ( (*(_BYTE *)(v14 + 32) & 4) != 0 )
                    {
                      *v15 |= 4u;
                    }
                    v16 = (_OWORD *)(v14 + 60);
                    v17 = 2LL;
                    *((_QWORD *)v12 + 1) = v14 ^ a1;
                    v12[8] = *(_WORD *)(v14 + 4);
                    v18 = v12 + 10;
                    do
                    {
                      *v18 = *v16;
                      v18[1] = v16[1];
                      v18[2] = v16[2];
                      v18[3] = v16[3];
                      v18[4] = v16[4];
                      v18[5] = v16[5];
                      v18[6] = v16[6];
                      v18 += 8;
                      v19 = v16[7];
                      v16 += 8;
                      *(v18 - 1) = v19;
                      --v17;
                    }
                    while ( v17 );
                    v20 = v12 + 138;
                    v21 = 2LL;
                    v22 = (_OWORD *)(v14 + 316);
                    do
                    {
                      *v20 = *v22;
                      v20[1] = v22[1];
                      v20[2] = v22[2];
                      v20[3] = v22[3];
                      v20[4] = v22[4];
                      v20[5] = v22[5];
                      v20[6] = v22[6];
                      v20 += 8;
                      v23 = v22[7];
                      v22 += 8;
                      *(v20 - 1) = v23;
                      --v21;
                    }
                    while ( v21 );
                    *(_OWORD *)(v12 + 266) = *(_OWORD *)(v14 + 572);
                    *(_OWORD *)(v12 + 274) = *(_OWORD *)(v14 + 588);
                    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 40));
                    ++*((_DWORD *)v9 + 1);
                    v12 += 284;
                  }
                  v11 = (_QWORD *)*v11;
                }
                while ( v11 != v13 );
                v4 = a2;
                v6 = 0;
                v8 = *(_QWORD **)&Guid.Data1;
              }
              if ( *((_DWORD *)v9 + 1) < *((_DWORD *)v8 + 94) )
              {
                v9[1] = 568 * v9[2] + 8;
              }
              v24 = (unsigned __int16)v9[1];
            }
            v4[7] = v24;
            ExReleaseResourceLite((PERESOURCE)(v8 + 48));
            KeLeaveCriticalRegion();
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[7]);
          }
        }
        else
        {
          v6 = -1073741275;
        }
      }
      else
      {
        v6 = -1073741789;
      }
    }
    else
    {
      v6 = -1073741811;
    }
  }
  else
  {
    v6 = -1073741637;
  }
  v25 = StorEtwLoggingEnabled == 0;
  *((_BYTE *)v4 + 141) = -84;
  *((_DWORD *)v4 + 12) = v6;
  if ( v25 )
  {
    goto LABEL_100;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v4, &Guid);
  v27 = v4[23];
  if ( *(_BYTE *)v27 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_100;
    }
    v29 = &EventNonReadWriteRequestComplete;
    goto LABEL_99;
  }
  if ( *(_BYTE *)v27 != 15 )
  {
    if ( *(_BYTE *)v27 != 27 )
    {
      goto LABEL_100;
    }
    if ( *(_BYTE *)(v27 + 1) == 7 && !*(_DWORD *)(v27 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v28 = (int *)v4[7];
        if ( v28 )
        {
          v3 = *v28;
        }
        McTemplateK0pqd_EtwWriteTransfer(v26, v27, &Guid, v4, v3, *((_DWORD *)v4 + 12));
      }
      goto LABEL_100;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_100;
    }
    v29 = &EventPnpRequestComplete;
LABEL_99:
    McTemplateK0pd_EtwWriteTransfer(v26, v29, &Guid, v4, *((_DWORD *)v4 + 12));
    goto LABEL_100;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_100;
  }
  v30 = *(_QWORD *)(v27 + 8);
  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  if ( *(_BYTE *)(v30 + 2) != 40 )
  {
    v42 = *(_BYTE *)(v30 + 72);
    v32 = *(_BYTE **)(v30 + 32);
    v33 = *(_BYTE *)(v30 + 11);
    v31 = *(_BYTE *)(v30 + 4);
    if ( *(_BYTE *)(v30 + 2) )
    {
      goto LABEL_100;
    }
LABEL_78:
    LOBYTE(v26) = v42 - 8;
    if ( (v26 & 0x5D) != 0 )
    {
      goto LABEL_100;
    }
    if ( *(_BYTE *)(v30 + 3) == 1 || !v32 || !v33 )
    {
      goto LABEL_95;
    }
    v43 = 0;
    v26 = (unsigned __int64)&v32[v33];
    v44 = v32 + 8;
    if ( (unsigned __int8)((*v32 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v44 > v26 )
      {
        goto LABEL_93;
      }
      v35 = v32[2];
      v34 = v32[1] & 0xF;
      v36 = v32[3];
    }
    else
    {
      if ( (unsigned __int64)v44 > v26 )
      {
        goto LABEL_93;
      }
      v34 = v32[2] & 0xF;
      v45 = v33;
      if ( (unsigned int)(unsigned __int8)v32[7] + 8 <= v33 )
      {
        v45 = (unsigned __int8)v32[7] + 8;
      }
      v26 = (unsigned __int64)(v32 + 13);
      v46 = (unsigned __int64)&v32[v45];
      if ( (unsigned __int64)(v32 + 13) <= v46 )
      {
        v35 = v32[12];
      }
      if ( (unsigned __int64)(v32 + 14) <= v46 )
      {
        v36 = *(_BYTE *)v26;
      }
    }
    v43 = 1;
LABEL_93:
    if ( v43 )
    {
      LOBYTE(v3) = v35;
      v47 = v36;
LABEL_96:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v26,
        v30,
        &Guid,
        v4,
        *((_DWORD *)v4 + 12),
        *(_BYTE *)(v30 + 3),
        v31,
        v34,
        v3,
        v47,
        v4);
      goto LABEL_100;
    }
LABEL_95:
    v34 = 0;
    v47 = 0;
    goto LABEL_96;
  }
  v37 = 0LL;
  v49 = 0;
  if ( *(_DWORD *)(v30 + 20) )
  {
    goto LABEL_100;
  }
  v26 = 0LL;
  v50 = 0;
  if ( !*(_DWORD *)(v30 + 56) )
  {
    goto LABEL_75;
  }
  v38 = *(_DWORD *)(v30 + 56);
  v39 = (unsigned int *)(v30 + 120);
  v52 = v30 + 120;
  while ( 1 )
  {
    v40 = *v39;
    if ( (unsigned int)v40 >= 0x80 )
    {
      v41 = *(unsigned int *)(v30 + 16);
      if ( (unsigned int)v40 < (unsigned int)v41 )
      {
        break;
      }
    }
LABEL_69:
    v26 = (unsigned int)(v26 + 1);
    v39 = (unsigned int *)(v52 + 4);
    v50 = v26;
    v52 += 4LL;
    if ( (unsigned int)v26 >= v38 )
    {
      goto LABEL_75;
    }
  }
  if ( *(_DWORD *)(v40 + v30) != 64 )
  {
    v26 = (unsigned int)(*(_DWORD *)(v40 + v30) - 65);
    if ( *(_DWORD *)(v40 + v30) == 65 )
    {
      v26 = v40 + 56;
      if ( v40 + 56 <= v41 )
      {
        v49 = 1;
        if ( *(_BYTE *)(v40 + v30 + 10) )
        {
          v37 = (char *)(v40 + v30 + 24);
        }
        v31 = *(_BYTE *)(v40 + v30 + 8);
        v32 = *(_BYTE **)(v40 + v30 + 16);
        v33 = *(_BYTE *)(v40 + v30 + 9);
      }
    }
    else if ( *(_DWORD *)(v40 + v30) == 66 )
    {
      v26 = v40 + 40;
      if ( v40 + 40 <= v41 )
      {
        if ( *(_DWORD *)(v40 + v30 + 12) )
        {
          v37 = (char *)(v40 + v30 + 32);
        }
        v32 = *(_BYTE **)(v40 + v30 + 24);
        goto LABEL_74;
      }
    }
    goto LABEL_67;
  }
  v26 = v40 + 40;
  if ( v40 + 40 > v41 )
  {
LABEL_67:
    if ( v49 )
    {
      goto LABEL_75;
    }
    LODWORD(v26) = v50;
    v38 = *(_DWORD *)(v30 + 56);
    goto LABEL_69;
  }
  if ( *(_BYTE *)(v40 + v30 + 10) )
  {
    v37 = (char *)(v40 + v30 + 24);
  }
  v32 = *(_BYTE **)(v40 + v30 + 16);
LABEL_74:
  v33 = *(_BYTE *)(v40 + v30 + 9);
  v31 = *(_BYTE *)(v40 + v30 + 8);
LABEL_75:
  if ( v37 )
  {
    v42 = *v37;
    goto LABEL_78;
  }
LABEL_100:
  IofCompleteRequest((PIRP)v4, 0);
  return (unsigned int)v6;
}
