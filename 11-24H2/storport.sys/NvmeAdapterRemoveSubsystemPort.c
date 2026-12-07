/*
 * XREFs of NvmeAdapterRemoveSubsystemPort
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzshsss_EtwWriteTransfer
 *     NvmeAdapterCleanupSubsystemPort
 *     NvmeAdapterFindSubsystemPort
 */

__int64 __fastcall NvmeAdapterRemoveSubsystemPort(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  unsigned int v6; // r14d
  _QWORD *SubsystemPort; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r13
  _ERESOURCE *v11; // r12
  __int64 v12; // r8
  _QWORD *v13; // rdx
  bool v14; // zf
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  int *v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 v19; // rdx
  char v20; // r12
  _BYTE *v21; // r9
  unsigned __int8 v22; // r10
  char v23; // si
  char v24; // r11
  char v25; // r13
  char *v26; // r11
  unsigned int v27; // eax
  unsigned int v28; // r8d
  unsigned int *v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // r15
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rax
  unsigned int v35; // eax
  unsigned __int64 v36; // r8
  char v37; // al
  __int64 v39; // [rsp+20h] [rbp-59h]
  __int64 v40; // [rsp+28h] [rbp-51h]
  __int64 v41; // [rsp+30h] [rbp-49h]
  __int64 v42; // [rsp+38h] [rbp-41h]
  __int64 v43; // [rsp+40h] [rbp-39h]
  __int64 v44; // [rsp+48h] [rbp-31h]
  char v45; // [rsp+60h] [rbp-19h]
  char v46; // [rsp+61h] [rbp-18h]
  __int64 v47; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v48; // [rsp+70h] [rbp-9h]
  _QWORD *v49; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a2 + 24);
  v47 = 0LL;
  v6 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v4 && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x10u && *(_WORD *)v4 == 1 && *(_WORD *)(v4 + 2) >= 0x10u )
  {
    SubsystemPort = NvmeAdapterFindSubsystemPort(a1, (_QWORD *)(*(_QWORD *)(v4 + 8) ^ a1), 1, &v47);
    v49 = SubsystemPort;
    v8 = SubsystemPort;
    if ( SubsystemPort )
    {
      v9 = SubsystemPort[4];
      if ( (v9 & 1) != 0 )
      {
        if ( (v9 & 0x10) == 0 )
        {
          v8[4] = v9 | 0x10;
          KeEnterCriticalRegion();
          v10 = v47;
          v11 = (_ERESOURCE *)(v47 + 384);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v47 + 384), 1u);
          v12 = v8[1];
          if ( *(_QWORD **)(v12 + 8) != v8 + 1 || (v13 = (_QWORD *)v8[2], (_QWORD *)*v13 != v8 + 1) )
          {
            __fastfail(3u);
          }
          *v13 = v12;
          *(_QWORD *)(v12 + 8) = v13;
          --*(_DWORD *)(v10 + 376);
          ExReleaseResourceLite(v11);
          KeLeaveCriticalRegion();
          ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[5]);
          ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 56));
          if ( (byte_14017652A & 2) != 0 )
          {
            McTemplateK0qjzshsss_EtwWriteTransfer(
              (__int64)v8 + 316,
              (__int64)v8 + 60,
              v10 + 72,
              *(_DWORD *)(a1 + 56),
              a1 + 1032,
              *(const wchar_t **)(a1 + 1016),
              (const char *)(v10 + 72),
              *((_WORD *)v8 + 2),
              (const char *)v8 + 60,
              (const char *)v8 + 316,
              (const char *)v8 + 572);
          }
          ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[5]);
          NvmeAdapterCleanupSubsystemPort(a1, 1, (__int64 *)&v49);
          goto LABEL_19;
        }
        v6 = -2147483631;
      }
      else
      {
        v6 = -1073741637;
      }
      ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[5]);
      ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v47 + 56));
    }
    else
    {
      v6 = -1073741275;
    }
  }
  else
  {
    v6 = -1073741811;
  }
LABEL_19:
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v14 )
  {
    goto LABEL_85;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v16 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_85;
    }
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
    v18 = &EventNonReadWriteRequestComplete;
    goto LABEL_84;
  }
  if ( *(_BYTE *)v16 != 15 )
  {
    if ( *(_BYTE *)v16 != 27 )
    {
      goto LABEL_85;
    }
    if ( *(_BYTE *)(v16 + 1) == 7 && !*(_DWORD *)(v16 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v17 = *(int **)(a2 + 56);
        if ( v17 )
        {
          v2 = *v17;
        }
        LODWORD(v40) = *(_DWORD *)(a2 + 48);
        LODWORD(v39) = v2;
        McTemplateK0pqd_EtwWriteTransfer(v15, v16, &Guid, a2, v39, v40);
      }
      goto LABEL_85;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_85;
    }
    v18 = &EventPnpRequestComplete;
    LODWORD(v39) = *(_DWORD *)(a2 + 48);
LABEL_84:
    McTemplateK0pd_EtwWriteTransfer(v15, v18, &Guid, a2, v39);
    goto LABEL_85;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_85;
  }
  v19 = *(_QWORD *)(v16 + 8);
  v20 = 0;
  v21 = 0LL;
  v45 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(v19 + 2) != 40 )
  {
    v32 = *(_BYTE *)(v19 + 72);
    v21 = *(_BYTE **)(v19 + 32);
    v22 = *(_BYTE *)(v19 + 11);
    v20 = *(_BYTE *)(v19 + 4);
    if ( !*(_BYTE *)(v19 + 2) )
    {
      goto LABEL_61;
    }
    goto LABEL_85;
  }
  v26 = 0LL;
  v46 = 0;
  if ( *(_DWORD *)(v19 + 20) )
  {
    goto LABEL_85;
  }
  v27 = *(_DWORD *)(v19 + 56);
  v15 = 0LL;
  LODWORD(v47) = 0;
  v48 = v27;
  if ( !v27 )
  {
    goto LABEL_58;
  }
  v28 = v48;
  v29 = (unsigned int *)(v19 + 120);
  v49 = (_QWORD *)(v19 + 120);
  while ( 1 )
  {
    v30 = *v29;
    if ( (unsigned int)v30 >= 0x80 )
    {
      v31 = *(unsigned int *)(v19 + 16);
      if ( (unsigned int)v30 < (unsigned int)v31 )
      {
        break;
      }
    }
LABEL_52:
    v15 = (unsigned int)(v15 + 1);
    v29 = (unsigned int *)v49 + 1;
    LODWORD(v47) = v15;
    v49 = (_QWORD *)((char *)v49 + 4);
    if ( (unsigned int)v15 >= v28 )
    {
      goto LABEL_58;
    }
  }
  if ( *(_DWORD *)(v30 + v19) != 64 )
  {
    v15 = (unsigned int)(*(_DWORD *)(v30 + v19) - 65);
    if ( *(_DWORD *)(v30 + v19) == 65 )
    {
      v15 = v30 + 56;
      if ( v30 + 56 <= v31 )
      {
        v46 = 1;
        if ( *(_BYTE *)(v30 + v19 + 10) )
        {
          v26 = (char *)(v30 + v19 + 24);
        }
        v20 = *(_BYTE *)(v30 + v19 + 8);
        v21 = *(_BYTE **)(v30 + v19 + 16);
        v22 = *(_BYTE *)(v30 + v19 + 9);
      }
    }
    else if ( *(_DWORD *)(v30 + v19) == 66 )
    {
      v15 = v30 + 40;
      if ( v30 + 40 <= v31 )
      {
        if ( *(_DWORD *)(v30 + v19 + 12) )
        {
          v26 = (char *)(v30 + v19 + 32);
        }
        v21 = *(_BYTE **)(v30 + v19 + 24);
        goto LABEL_57;
      }
    }
    goto LABEL_50;
  }
  v15 = v30 + 40;
  if ( v30 + 40 > v31 )
  {
LABEL_50:
    if ( v46 )
    {
      goto LABEL_58;
    }
    LODWORD(v15) = v47;
    v28 = v48;
    goto LABEL_52;
  }
  if ( *(_BYTE *)(v30 + v19 + 10) )
  {
    v26 = (char *)(v30 + v19 + 24);
  }
  v21 = *(_BYTE **)(v30 + v19 + 16);
LABEL_57:
  v22 = *(_BYTE *)(v30 + v19 + 9);
  v20 = *(_BYTE *)(v30 + v19 + 8);
LABEL_58:
  if ( v26 )
  {
    v32 = *v26;
    v24 = 0;
LABEL_61:
    LOBYTE(v15) = v32 - 8;
    if ( (v15 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v19 + 3) == 1 || !v21 || !v22 )
      {
        goto LABEL_80;
      }
      v33 = 0;
      v15 = (unsigned __int64)&v21[v22];
      v34 = v21 + 8;
      if ( (unsigned __int8)((*v21 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v34 <= v15 )
        {
          v33 = 1;
          v24 = v21[2];
          v23 = v21[1] & 0xF;
          v25 = v21[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v34 <= v15 )
        {
          v23 = v21[2] & 0xF;
          v35 = v22;
          if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
          {
            v35 = (unsigned __int8)v21[7] + 8;
          }
          v15 = (unsigned __int64)(v21 + 13);
          v36 = (unsigned __int64)&v21[v35];
          if ( (unsigned __int64)(v21 + 13) > v36 )
          {
            v45 = 0;
          }
          else
          {
            v45 = v21[12];
          }
          if ( (unsigned __int64)(v21 + 14) <= v36 )
          {
            v25 = *(_BYTE *)v15;
          }
          v33 = 1;
        }
        v24 = v45;
      }
      if ( v33 )
      {
        LOBYTE(v2) = v24;
        v37 = v25;
      }
      else
      {
LABEL_80:
        v23 = 0;
        v37 = 0;
      }
      LOBYTE(v44) = v37;
      LOBYTE(v43) = v2;
      LOBYTE(v42) = v23;
      LOBYTE(v41) = v20;
      LOBYTE(v40) = *(_BYTE *)(v19 + 3);
      LODWORD(v39) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v15, v19, &Guid, a2, v39, v40, v41, v42, v43, v44, a2);
    }
  }
LABEL_85:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}
