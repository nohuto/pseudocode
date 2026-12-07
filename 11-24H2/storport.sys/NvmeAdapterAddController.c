/*
 * XREFs of NvmeAdapterAddController
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterCreateAddNvmeController
 *     NvmeAdapterFindSubsystemPort
 *     NvmeControllerAcquireRundown
 */

__int64 __fastcall NvmeAdapterAddController(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v3; // ebx
  __int64 v6; // rbp
  unsigned __int16 v7; // cx
  int v8; // edi
  _QWORD *SubsystemPort; // rax
  _QWORD *v10; // r14
  bool v11; // zf
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rax
  unsigned __int16 v15; // cx
  __int64 v16; // rbp
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _DWORD *v19; // r14
  const EVENT_DESCRIPTOR *v20; // rdx
  unsigned __int64 v21; // rdx
  char v22; // r15
  _BYTE *v23; // r9
  unsigned __int8 v24; // r10
  char v25; // r11
  char v26; // r13
  char v27; // r12
  char *v28; // r14
  unsigned int v29; // eax
  unsigned int v30; // r8d
  unsigned int *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rbp
  char v34; // cl
  char v35; // r8
  _BYTE *v36; // rax
  unsigned int v37; // eax
  char v38; // al
  __int64 v40; // [rsp+20h] [rbp-A8h]
  char v41; // [rsp+60h] [rbp-68h]
  unsigned int v42; // [rsp+64h] [rbp-64h]
  __int64 v43; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v44; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v43 = 0LL;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6
      && *(_DWORD *)(v2 + 16) >= 0x38u
      && *(_WORD *)v6 == 1
      && *(_WORD *)(v6 + 2) >= 0x38u
      && *(_WORD *)(v6 + 16) <= 0xFFEFu
      && (v7 = *(_WORD *)(v6 + 18), (unsigned __int16)(v7 - 1) > 0x1Eu)
      && v7 < 0x1001u )
    {
      if ( *(_DWORD *)(v2 + 8) < 0x20u )
      {
        v8 = -1073741789;
        goto LABEL_14;
      }
      SubsystemPort = NvmeAdapterFindSubsystemPort(a1, (_QWORD *)(*(_QWORD *)(v6 + 8) ^ a1), 0, 0LL);
      v10 = SubsystemPort;
      if ( !SubsystemPort )
      {
        v8 = -1073741275;
        goto LABEL_14;
      }
      if ( (SubsystemPort[4] & 4) != 0 )
      {
        v8 = -1073741637;
LABEL_26:
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v10[5]);
        goto LABEL_14;
      }
      v8 = NvmeAdapterCreateAddNvmeController(
             (__int64)SubsystemPort,
             *(_WORD *)(v6 + 16),
             1u,
             (_OWORD *)(v6 + 20),
             &v43);
      if ( v8 < 0 )
      {
        goto LABEL_26;
      }
      v15 = *(_WORD *)(v6 + 18);
      v16 = v43;
      if ( v15 )
      {
        if ( v15 >= *(_WORD *)(v43 + 6) )
        {
          v15 = *(_WORD *)(v43 + 6);
        }
        *(_WORD *)(v43 + 6) = v15;
      }
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 79), 1u);
      v17 = (_QWORD *)v10[77];
      v18 = (_QWORD *)(v16 + 64);
      if ( (_QWORD *)*v17 != v10 + 76 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v16 + 72) = v17;
      *v18 = v10 + 76;
      *v17 = v18;
      v10[77] = v18;
      ++*((_DWORD *)v10 + 156);
      ExReleaseResourceLite((PERESOURCE)(v10 + 79));
      KeLeaveCriticalRegion();
      ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v10[5]);
      v19 = *(_DWORD **)(a2 + 24);
      memset_0(v19, 0, *(unsigned int *)(v2 + 8));
      v8 = NvmeControllerAcquireRundown(v16);
      if ( v8 >= 0 )
      {
        *v19 = 2097153;
        if ( (*(_BYTE *)(v16 + 136) & 4) != 0 )
        {
          v19[1] |= 8u;
        }
        *((_QWORD *)v19 + 1) = v16 ^ a1;
        *((_WORD *)v19 + 8) = *(_WORD *)(v16 + 4);
        v19[5] = *(_DWORD *)(v16 + 572);
        if ( *(_DWORD *)(v16 + 572) == 1 )
        {
          *((_WORD *)v19 + 12) = *(_WORD *)(v16 + 20);
          *((_WORD *)v19 + 13) = *(_WORD *)(v16 + 8);
        }
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v16 + 552));
        *(_QWORD *)(a2 + 56) = *((unsigned __int16 *)v19 + 1);
      }
    }
    else
    {
      v8 = -1073741811;
    }
  }
  else
  {
    v8 = -1073741637;
  }
LABEL_14:
  v11 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v8;
  if ( v11 )
  {
    goto LABEL_96;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v13 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_96;
    }
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_95;
  }
  if ( *(_BYTE *)v13 != 15 )
  {
    if ( *(_BYTE *)v13 != 27 )
    {
      goto LABEL_96;
    }
    if ( *(_BYTE *)(v13 + 1) == 7 && !*(_DWORD *)(v13 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v14 = *(int **)(a2 + 56);
        if ( v14 )
        {
          v3 = *v14;
        }
        LODWORD(v40) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v12, v13, &Guid, a2, v40, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_96;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_96;
    }
    v20 = &EventPnpRequestComplete;
LABEL_95:
    LODWORD(v40) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v12, v20, &Guid, a2, v40);
    goto LABEL_96;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_96;
  }
  v21 = *(_QWORD *)(v13 + 8);
  v22 = 0;
  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( *(_BYTE *)(v21 + 2) != 40 )
  {
    v34 = *(_BYTE *)(v21 + 72);
    v23 = *(_BYTE **)(v21 + 32);
    v24 = *(_BYTE *)(v21 + 11);
    v22 = *(_BYTE *)(v21 + 4);
    if ( *(_BYTE *)(v21 + 2) )
    {
      goto LABEL_96;
    }
LABEL_74:
    LOBYTE(v12) = v34 - 8;
    if ( (v12 & 0x5D) != 0 )
    {
      goto LABEL_96;
    }
    v35 = *(_BYTE *)(v21 + 3);
    if ( v35 == 1 || !v23 || !v24 )
    {
      goto LABEL_91;
    }
    LOBYTE(v21) = 0;
    v12 = (unsigned __int64)&v23[v24];
    v36 = v23 + 8;
    if ( (unsigned __int8)((*v23 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v36 > v12 )
      {
        goto LABEL_89;
      }
      v26 = v23[2];
      v25 = v23[1] & 0xF;
      v27 = v23[3];
    }
    else
    {
      if ( (unsigned __int64)v36 > v12 )
      {
        goto LABEL_89;
      }
      v25 = v23[2] & 0xF;
      v37 = v24;
      if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
      {
        v37 = (unsigned __int8)v23[7] + 8;
      }
      v12 = (unsigned __int64)(v23 + 13);
      v21 = (unsigned __int64)&v23[v37];
      if ( (unsigned __int64)(v23 + 13) <= v21 )
      {
        v26 = v23[12];
      }
      if ( (unsigned __int64)(v23 + 14) <= v21 )
      {
        v27 = *(_BYTE *)v12;
      }
    }
    LOBYTE(v21) = 1;
LABEL_89:
    if ( (_BYTE)v21 )
    {
      LOBYTE(v3) = v26;
      v38 = v27;
LABEL_92:
      LODWORD(v40) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v12, v21, &Guid, a2, v40, v35, v22, v25, v3, v38, a2);
      goto LABEL_96;
    }
LABEL_91:
    v25 = 0;
    v38 = 0;
    goto LABEL_92;
  }
  v28 = 0LL;
  v41 = 0;
  if ( *(_DWORD *)(v21 + 20) )
  {
    goto LABEL_96;
  }
  v29 = *(_DWORD *)(v21 + 56);
  v12 = 0LL;
  LODWORD(v43) = 0;
  v42 = v29;
  if ( !v29 )
  {
    goto LABEL_71;
  }
  v30 = v29;
  v31 = (unsigned int *)(v21 + 120);
  v44 = v21 + 120;
  while ( 1 )
  {
    v32 = *v31;
    if ( (unsigned int)v32 >= 0x80 )
    {
      v33 = *(unsigned int *)(v21 + 16);
      if ( (unsigned int)v32 < (unsigned int)v33 )
      {
        break;
      }
    }
LABEL_65:
    v12 = (unsigned int)(v12 + 1);
    v31 = (unsigned int *)(v44 + 4);
    LODWORD(v43) = v12;
    v44 += 4LL;
    if ( (unsigned int)v12 >= v30 )
    {
      goto LABEL_71;
    }
  }
  if ( *(_DWORD *)(v32 + v21) != 64 )
  {
    v12 = (unsigned int)(*(_DWORD *)(v32 + v21) - 65);
    if ( *(_DWORD *)(v32 + v21) == 65 )
    {
      v12 = v32 + 56;
      if ( v32 + 56 <= v33 )
      {
        v41 = 1;
        if ( *(_BYTE *)(v32 + v21 + 10) )
        {
          v28 = (char *)(v32 + v21 + 24);
        }
        v22 = *(_BYTE *)(v32 + v21 + 8);
        v23 = *(_BYTE **)(v32 + v21 + 16);
        v24 = *(_BYTE *)(v32 + v21 + 9);
      }
    }
    else if ( *(_DWORD *)(v32 + v21) == 66 )
    {
      v12 = v32 + 40;
      if ( v32 + 40 <= v33 )
      {
        if ( *(_DWORD *)(v32 + v21 + 12) )
        {
          v28 = (char *)(v32 + v21 + 32);
        }
        v23 = *(_BYTE **)(v32 + v21 + 24);
        goto LABEL_70;
      }
    }
    goto LABEL_63;
  }
  v12 = v32 + 40;
  if ( v32 + 40 > v33 )
  {
LABEL_63:
    if ( v41 )
    {
      goto LABEL_71;
    }
    LODWORD(v12) = v43;
    v30 = v42;
    goto LABEL_65;
  }
  if ( *(_BYTE *)(v32 + v21 + 10) )
  {
    v28 = (char *)(v32 + v21 + 24);
  }
  v23 = *(_BYTE **)(v32 + v21 + 16);
LABEL_70:
  v24 = *(_BYTE *)(v32 + v21 + 9);
  v22 = *(_BYTE *)(v32 + v21 + 8);
LABEL_71:
  if ( v28 )
  {
    v34 = *v28;
    goto LABEL_74;
  }
LABEL_96:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v8;
}
