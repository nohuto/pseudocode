/*
 * XREFs of NvmeAdapterRemoveController
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterFindNvmeController
 */

__int64 __fastcall NvmeAdapterRemoveController(__int64 a1, __int64 a2)
{
  int v2; // ebx
  unsigned int v4; // esi
  __int64 v5; // r8
  _QWORD *NvmeController; // rax
  _QWORD *v7; // r14
  __int64 v8; // rax
  __int64 v9; // r15
  _ERESOURCE *v10; // r12
  _QWORD *v11; // r14
  __int64 v12; // rdx
  _QWORD *v13; // rax
  bool v14; // zf
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  int *v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 v19; // rdx
  char v20; // r12
  _BYTE *v21; // r9
  unsigned __int8 v22; // r10
  char v23; // r11
  char v24; // r14
  char v25; // r13
  char *v26; // r14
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
  int v39; // [rsp+20h] [rbp-59h]
  char v40; // [rsp+60h] [rbp-19h]
  char v41; // [rsp+61h] [rbp-18h]
  __int64 v42; // [rsp+68h] [rbp-11h] BYREF
  unsigned int v43; // [rsp+70h] [rbp-9h]
  _QWORD *v44; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  v2 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v4 = 0;
  v42 = 0LL;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( v5 && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x10u && *(_WORD *)v5 == 1 && *(_WORD *)(v5 + 2) >= 0x10u )
    {
      NvmeController = NvmeAdapterFindNvmeController(a1, (_QWORD *)(*(_QWORD *)(v5 + 8) ^ a1), 1, &v42);
      v44 = NvmeController;
      v7 = NvmeController;
      if ( NvmeController )
      {
        v8 = NvmeController[17];
        if ( (v8 & 1) != 0 )
        {
          if ( *((_DWORD *)v7 + 142) )
          {
            v4 = -1073741808;
          }
          else
          {
            if ( (v8 & 8) == 0 )
            {
              v7[17] = v8 | 8;
              KeEnterCriticalRegion();
              v9 = v42;
              v10 = (_ERESOURCE *)(v42 + 632);
              ExAcquireResourceExclusiveLite((PERESOURCE)(v42 + 632), 1u);
              v11 = v7 + 8;
              v12 = *v11;
              if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11) )
              {
                __fastfail(3u);
              }
              *v13 = v12;
              *(_QWORD *)(v12 + 8) = v13;
              --*(_DWORD *)(v9 + 624);
              ExReleaseResourceLite(v10);
              KeLeaveCriticalRegion();
              ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v9 + 40));
              NvmeAdapterDeleteNvmeController((__int64 *)&v44);
              goto LABEL_22;
            }
            v4 = -2147483631;
          }
        }
        else
        {
          v4 = -1073741637;
        }
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v42 + 40));
      }
      else
      {
        v4 = -1073741275;
      }
    }
    else
    {
      v4 = -1073741811;
    }
  }
  else
  {
    v4 = -1073741637;
  }
LABEL_22:
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v4;
  if ( v14 )
  {
    goto LABEL_88;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v16 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_88;
    }
    v39 = *(_DWORD *)(a2 + 48);
    v18 = &EventNonReadWriteRequestComplete;
    goto LABEL_87;
  }
  if ( *(_BYTE *)v16 != 15 )
  {
    if ( *(_BYTE *)v16 != 27 )
    {
      goto LABEL_88;
    }
    if ( *(_BYTE *)(v16 + 1) == 7 && !*(_DWORD *)(v16 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v17 = *(int **)(a2 + 56);
        if ( v17 )
        {
          v2 = *v17;
        }
        McTemplateK0pqd_EtwWriteTransfer(v15, v16, &Guid, a2, v2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_88;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_88;
    }
    v18 = &EventPnpRequestComplete;
    v39 = *(_DWORD *)(a2 + 48);
LABEL_87:
    McTemplateK0pd_EtwWriteTransfer(v15, v18, &Guid, a2, v39);
    goto LABEL_88;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_88;
  }
  v19 = *(_QWORD *)(v16 + 8);
  v20 = 0;
  v21 = 0LL;
  v40 = 0;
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
      goto LABEL_64;
    }
    goto LABEL_88;
  }
  v26 = 0LL;
  v41 = 0;
  if ( *(_DWORD *)(v19 + 20) )
  {
    goto LABEL_88;
  }
  v27 = *(_DWORD *)(v19 + 56);
  v15 = 0LL;
  LODWORD(v42) = 0;
  v43 = v27;
  if ( !v27 )
  {
    goto LABEL_61;
  }
  v28 = v43;
  v29 = (unsigned int *)(v19 + 120);
  v44 = (_QWORD *)(v19 + 120);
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
LABEL_55:
    v15 = (unsigned int)(v15 + 1);
    v29 = (unsigned int *)v44 + 1;
    LODWORD(v42) = v15;
    v44 = (_QWORD *)((char *)v44 + 4);
    if ( (unsigned int)v15 >= v28 )
    {
      goto LABEL_61;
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
        v41 = 1;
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
        goto LABEL_60;
      }
    }
    goto LABEL_53;
  }
  v15 = v30 + 40;
  if ( v30 + 40 > v31 )
  {
LABEL_53:
    if ( v41 )
    {
      goto LABEL_61;
    }
    LODWORD(v15) = v42;
    v28 = v43;
    goto LABEL_55;
  }
  if ( *(_BYTE *)(v30 + v19 + 10) )
  {
    v26 = (char *)(v30 + v19 + 24);
  }
  v21 = *(_BYTE **)(v30 + v19 + 16);
LABEL_60:
  v22 = *(_BYTE *)(v30 + v19 + 9);
  v20 = *(_BYTE *)(v30 + v19 + 8);
LABEL_61:
  if ( v26 )
  {
    v32 = *v26;
    v24 = 0;
LABEL_64:
    LOBYTE(v15) = v32 - 8;
    if ( (v15 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v19 + 3) == 1 || !v21 || !v22 )
      {
        goto LABEL_83;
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
            v40 = 0;
          }
          else
          {
            v40 = v21[12];
          }
          if ( (unsigned __int64)(v21 + 14) <= v36 )
          {
            v25 = *(_BYTE *)v15;
          }
          v33 = 1;
        }
        v24 = v40;
      }
      if ( v33 )
      {
        LOBYTE(v2) = v24;
        v37 = v25;
      }
      else
      {
LABEL_83:
        v23 = 0;
        v37 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v15,
        v19,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v19 + 3),
        v20,
        v23,
        v2,
        v37,
        a2);
    }
  }
LABEL_88:
  IofCompleteRequest((PIRP)a2, 0);
  return v4;
}
