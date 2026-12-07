/*
 * XREFs of NvmeAdapterGetNvmeControllerDiscoveryEntries
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterFindNvmeController
 *     NvmeControllerAcquireRundown
 */

__int64 __fastcall NvmeAdapterGetNvmeControllerDiscoveryEntries(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // rdx
  unsigned __int64 v5; // r12
  __int64 v6; // r15
  unsigned int v7; // ebp
  _ERESOURCE *NvmeController; // rax
  _ERESOURCE *v9; // r14
  __int64 v10; // rax
  int v11; // ebx
  unsigned __int64 v12; // r13
  _WORD *v13; // r15
  _LIST_ENTRY *Blink; // rax
  unsigned __int64 v15; // rax
  int v16; // r9d
  _OWNER_ENTRY *OwnerTable; // r8
  _WORD *v18; // rdx
  unsigned int v19; // edi
  _OWNER_ENTRY *v20; // rcx
  __int64 v21; // r11
  _OWNER_ENTRY *v22; // rax
  _OWNER_ENTRY v23; // xmm0
  _OWNER_ENTRY *v24; // rax
  __int64 v25; // r11
  _OWNER_ENTRY *v26; // rcx
  _OWNER_ENTRY v27; // xmm0
  bool v28; // zf
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  int *v31; // rax
  const EVENT_DESCRIPTOR *v32; // rdx
  __int64 v33; // rdx
  char v34; // r15
  _BYTE *v35; // r9
  unsigned __int8 v36; // r10
  char v37; // r11
  char v38; // r13
  char v39; // r12
  char *v40; // rbx
  unsigned int v41; // r8d
  unsigned int *v42; // rax
  __int64 v43; // rax
  unsigned __int64 v44; // r14
  char v45; // cl
  char v46; // r8
  _BYTE *v47; // rax
  unsigned int v48; // eax
  unsigned __int64 v49; // r8
  char v50; // al
  char v52; // [rsp+60h] [rbp-68h]
  unsigned int v53; // [rsp+64h] [rbp-64h]
  int v54; // [rsp+68h] [rbp-60h]
  int v55; // [rsp+68h] [rbp-60h]
  __int64 v56; // [rsp+70h] [rbp-58h]
  __int64 v57; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0LL;
  v56 = v4;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (*(_BYTE *)(a1 + 144) & 1) == 0 || !*(_QWORD *)(a1 + 592) )
  {
    v7 = -1073741637;
    goto LABEL_47;
  }
  v6 = *(_QWORD *)(a2 + 24);
  if ( !v6 || *(_DWORD *)(v4 + 16) < 0x20u || *(_WORD *)v6 != 1 || *(_WORD *)(v6 + 2) < 0x20u )
  {
    v7 = -1073741811;
    goto LABEL_47;
  }
  v53 = 32;
  if ( *(_DWORD *)(v4 + 8) < 0x20u )
  {
    v7 = -1073741789;
    goto LABEL_47;
  }
  NvmeController = (_ERESOURCE *)NvmeAdapterFindNvmeController(a1, (_QWORD *)(*(_QWORD *)(v6 + 24) ^ a1), 0, 0LL);
  v9 = NvmeController;
  if ( !NvmeController )
  {
    v7 = -1073741275;
    goto LABEL_47;
  }
  v54 = NvmeControllerAcquireRundown((__int64)NvmeController);
  v7 = v54;
  if ( v54 >= 0 )
  {
    if ( ((__int64)v9[1].SharedWaiters & 8) != 0 )
    {
      v7 = -2147483631;
      goto LABEL_44;
    }
    if ( HIDWORD(v9[5].OwnerEntry.OwnerThread) != 2 )
    {
      v7 = -1073741637;
      goto LABEL_44;
    }
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v9 + 14, 1u);
    v10 = *(_QWORD *)(v6 + 8);
    v11 = *(_DWORD *)(v6 + 4);
    v12 = *(_QWORD *)(v6 + 16);
    v13 = *(_WORD **)(a2 + 24);
    *(_QWORD *)&Guid.Data1 = v10;
    memset_0(v13, 0, *(unsigned int *)(v56 + 8));
    if ( (v11 & 1) != 0 && *(_LIST_ENTRY **)&Guid.Data1 != v9[15].SystemResourcesList.Flink )
    {
      v7 = -1073741536;
      goto LABEL_43;
    }
    *v13 = 1;
    *((_QWORD *)v13 + 2) = v9[15].SystemResourcesList.Flink;
    Blink = v9[15].SystemResourcesList.Blink;
    if ( v12 < (unsigned __int64)Blink )
    {
      v15 = (unsigned __int64)Blink - v12;
      *((_QWORD *)v13 + 3) = v15;
      if ( *(_DWORD *)(v56 + 8) >= 0x258u )
      {
        OwnerTable = v9[15].OwnerTable;
        v18 = v13 + 16;
        if ( OwnerTable == (_OWNER_ENTRY *)&v9[15].OwnerTable )
        {
          goto LABEL_42;
        }
        v19 = 32;
        while ( 1 )
        {
          if ( v5 >= v12 )
          {
            if ( *(unsigned int *)(v56 + 8) < (unsigned __int64)v19 + 568 || v5 - v12 > 0x400 )
            {
LABEL_41:
              v7 = v54;
              v53 = v19;
              v2 = 0;
LABEL_42:
              v13[1] = v5 - v12;
              *((_DWORD *)v13 + 1) = v53;
              *(_QWORD *)(a2 + 56) = v53;
LABEL_43:
              ExReleaseResourceLite(v9 + 14);
              KeLeaveCriticalRegion();
LABEL_44:
              ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v9[5].SharedWaiters);
              goto LABEL_47;
            }
            *(_DWORD *)v18 = 37224449;
            if ( HIWORD(OwnerTable[1].OwnerThread) == 0xFFFF )
            {
              *((_DWORD *)v18 + 1) |= 1u;
            }
            if ( BYTE2(OwnerTable[1].OwnerThread) == 2 )
            {
              *((_DWORD *)v18 + 1) |= 2u;
            }
            v20 = OwnerTable + 17;
            *((_DWORD *)v18 + 2) = LOBYTE(OwnerTable[1].OwnerThread);
            v21 = 2LL;
            *((_DWORD *)v18 + 3) = BYTE1(OwnerTable[1].OwnerThread);
            v18[8] = WORD2(OwnerTable[1].OwnerThread);
            v18[9] = HIWORD(OwnerTable[1].OwnerThread);
            v18[10] = OwnerTable[1].0;
            *((_BYTE *)v18 + 22) = BYTE3(OwnerTable[1].OwnerThread);
            v22 = (_OWNER_ENTRY *)(v18 + 12);
            do
            {
              v23 = *v20;
              v20 += 8;
              *v22 = v23;
              v22 += 8;
              v22[-7] = v20[-7];
              v22[-6] = v20[-6];
              v22[-5] = v20[-5];
              v22[-4] = v20[-4];
              v22[-3] = v20[-3];
              v22[-2] = v20[-2];
              v22[-1] = v20[-1];
              --v21;
            }
            while ( v21 );
            v24 = (_OWNER_ENTRY *)(v18 + 140);
            v25 = 2LL;
            v26 = OwnerTable + 33;
            do
            {
              v27 = *v26;
              v26 += 8;
              *v24 = v27;
              v24 += 8;
              v24[-7] = v26[-7];
              v24[-6] = v26[-6];
              v24[-5] = v26[-5];
              v24[-4] = v26[-4];
              v24[-3] = v26[-3];
              v24[-2] = v26[-2];
              v24[-1] = v26[-1];
              --v25;
            }
            while ( v25 );
            *(_OWNER_ENTRY *)(v18 + 268) = OwnerTable[3];
            *(_OWNER_ENTRY *)(v18 + 276) = OwnerTable[4];
            v18 += 284;
            v19 += 568;
          }
          OwnerTable = (_OWNER_ENTRY *)OwnerTable->OwnerThread;
          ++v5;
          if ( OwnerTable == (_OWNER_ENTRY *)&v9[15].OwnerTable )
          {
            goto LABEL_41;
          }
        }
      }
      v16 = 1024;
      if ( v15 < 0x400 )
      {
        v16 = v15;
      }
      *((_DWORD *)v13 + 1) = 568 * v16;
    }
    else
    {
      *((_DWORD *)v13 + 1) = 32;
    }
    *(_QWORD *)(a2 + 56) = 32LL;
    v7 = 0;
    goto LABEL_43;
  }
LABEL_47:
  v28 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v28 )
  {
    goto LABEL_111;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v30 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v30 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_111;
    }
    v32 = &EventNonReadWriteRequestComplete;
    goto LABEL_110;
  }
  if ( *(_BYTE *)v30 != 15 )
  {
    if ( *(_BYTE *)v30 != 27 )
    {
      goto LABEL_111;
    }
    if ( *(_BYTE *)(v30 + 1) == 7 && !*(_DWORD *)(v30 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v31 = *(int **)(a2 + 56);
        if ( v31 )
        {
          v2 = *v31;
        }
        McTemplateK0pqd_EtwWriteTransfer(v29, v30, &Guid, a2, v2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_111;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_111;
    }
    v32 = &EventPnpRequestComplete;
LABEL_110:
    McTemplateK0pd_EtwWriteTransfer(v29, v32, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_111;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_111;
  }
  v33 = *(_QWORD *)(v30 + 8);
  v34 = 0;
  v35 = 0LL;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  if ( *(_BYTE *)(v33 + 2) != 40 )
  {
    v45 = *(_BYTE *)(v33 + 72);
    v35 = *(_BYTE **)(v33 + 32);
    v36 = *(_BYTE *)(v33 + 11);
    v34 = *(_BYTE *)(v33 + 4);
    if ( *(_BYTE *)(v33 + 2) )
    {
      goto LABEL_111;
    }
LABEL_89:
    LOBYTE(v29) = v45 - 8;
    if ( (v29 & 0x5D) != 0 )
    {
      goto LABEL_111;
    }
    if ( *(_BYTE *)(v33 + 3) == 1 || !v35 || !v36 )
    {
      goto LABEL_106;
    }
    v46 = 0;
    v29 = (unsigned __int64)&v35[v36];
    v47 = v35 + 8;
    if ( (unsigned __int8)((*v35 & 0x7F) - 114) <= 1u )
    {
      if ( (unsigned __int64)v47 > v29 )
      {
        goto LABEL_104;
      }
      v38 = v35[2];
      v37 = v35[1] & 0xF;
      v39 = v35[3];
    }
    else
    {
      if ( (unsigned __int64)v47 > v29 )
      {
        goto LABEL_104;
      }
      v37 = v35[2] & 0xF;
      v48 = v36;
      if ( (unsigned int)(unsigned __int8)v35[7] + 8 <= v36 )
      {
        v48 = (unsigned __int8)v35[7] + 8;
      }
      v29 = (unsigned __int64)(v35 + 13);
      v49 = (unsigned __int64)&v35[v48];
      if ( (unsigned __int64)(v35 + 13) <= v49 )
      {
        v38 = v35[12];
      }
      if ( (unsigned __int64)(v35 + 14) <= v49 )
      {
        v39 = *(_BYTE *)v29;
      }
    }
    v46 = 1;
LABEL_104:
    if ( v46 )
    {
      LOBYTE(v2) = v38;
      v50 = v39;
LABEL_107:
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v29,
        v33,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v33 + 3),
        v34,
        v37,
        v2,
        v50,
        a2);
      goto LABEL_111;
    }
LABEL_106:
    v37 = 0;
    v50 = 0;
    goto LABEL_107;
  }
  v40 = 0LL;
  v52 = 0;
  if ( *(_DWORD *)(v33 + 20) )
  {
    goto LABEL_111;
  }
  v29 = 0LL;
  v55 = 0;
  if ( !*(_DWORD *)(v33 + 56) )
  {
    goto LABEL_86;
  }
  v41 = *(_DWORD *)(v33 + 56);
  v42 = (unsigned int *)(v33 + 120);
  v57 = v33 + 120;
  while ( 1 )
  {
    v43 = *v42;
    if ( (unsigned int)v43 >= 0x80 )
    {
      v44 = *(unsigned int *)(v33 + 16);
      if ( (unsigned int)v43 < (unsigned int)v44 )
      {
        break;
      }
    }
LABEL_80:
    v29 = (unsigned int)(v29 + 1);
    v42 = (unsigned int *)(v57 + 4);
    v55 = v29;
    v57 += 4LL;
    if ( (unsigned int)v29 >= v41 )
    {
      goto LABEL_86;
    }
  }
  if ( *(_DWORD *)(v43 + v33) != 64 )
  {
    v29 = (unsigned int)(*(_DWORD *)(v43 + v33) - 65);
    if ( *(_DWORD *)(v43 + v33) == 65 )
    {
      v29 = v43 + 56;
      if ( v43 + 56 <= v44 )
      {
        v52 = 1;
        if ( *(_BYTE *)(v43 + v33 + 10) )
        {
          v40 = (char *)(v43 + v33 + 24);
        }
        v34 = *(_BYTE *)(v43 + v33 + 8);
        v35 = *(_BYTE **)(v43 + v33 + 16);
        v36 = *(_BYTE *)(v43 + v33 + 9);
      }
    }
    else if ( *(_DWORD *)(v43 + v33) == 66 )
    {
      v29 = v43 + 40;
      if ( v43 + 40 <= v44 )
      {
        if ( *(_DWORD *)(v43 + v33 + 12) )
        {
          v40 = (char *)(v43 + v33 + 32);
        }
        v35 = *(_BYTE **)(v43 + v33 + 24);
        goto LABEL_85;
      }
    }
    goto LABEL_78;
  }
  v29 = v43 + 40;
  if ( v43 + 40 > v44 )
  {
LABEL_78:
    if ( v52 )
    {
      goto LABEL_86;
    }
    LODWORD(v29) = v55;
    v41 = *(_DWORD *)(v33 + 56);
    goto LABEL_80;
  }
  if ( *(_BYTE *)(v43 + v33 + 10) )
  {
    v40 = (char *)(v43 + v33 + 24);
  }
  v35 = *(_BYTE **)(v43 + v33 + 16);
LABEL_85:
  v36 = *(_BYTE *)(v43 + v33 + 9);
  v34 = *(_BYTE *)(v43 + v33 + 8);
LABEL_86:
  if ( v40 )
  {
    v45 = *v40;
    goto LABEL_89;
  }
LABEL_111:
  IofCompleteRequest((PIRP)a2, 0);
  return v7;
}
