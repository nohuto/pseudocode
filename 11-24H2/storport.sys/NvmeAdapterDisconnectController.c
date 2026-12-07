/*
 * XREFs of NvmeAdapterDisconnectController
 * Callers:
 *     NvmeAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_NvmeofPowerDownIrp__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0qjzsh_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterDisconnectControllerInternal
 *     NvmeAdapterDisconnectFabricNvmeController
 *     NvmeAdapterFindNvmeController
 *     NvmeAdapterStopFabricNvmeControllerOperations
 */

__int64 __fastcall NvmeAdapterDisconnectController(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v5; // r15d
  __int64 v6; // rcx
  _QWORD *NvmeController; // rax
  __int64 v8; // rsi
  _QWORD *v9; // r12
  __int64 v10; // r13
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _OWORD *v14; // rax
  char *v15; // rdx
  __int128 v16; // xmm1
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  bool v23; // zf
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  int *v26; // rax
  const EVENT_DESCRIPTOR *v27; // rdx
  __int64 v28; // rdx
  char v29; // r12
  _BYTE *v30; // r9
  unsigned __int8 v31; // r10
  char v32; // r11
  char v33; // si
  char v34; // r13
  char *v35; // rsi
  int v36; // eax
  unsigned int v37; // r8d
  unsigned int *v38; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // r14
  char v41; // cl
  char v42; // r8
  _BYTE *v43; // rax
  unsigned int v44; // eax
  unsigned __int64 v45; // r8
  char v46; // al
  __int64 v48; // [rsp+20h] [rbp-E0h]
  __int64 v49; // [rsp+28h] [rbp-D8h]
  __int64 v50; // [rsp+30h] [rbp-D0h]
  __int64 v51; // [rsp+38h] [rbp-C8h]
  char v52; // [rsp+60h] [rbp-A0h]
  char v53; // [rsp+61h] [rbp-9Fh]
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v55; // [rsp+70h] [rbp-90h] BYREF
  __int64 v56; // [rsp+78h] [rbp-88h]
  GUID Guid; // [rsp+80h] [rbp-80h] BYREF
  char v58[272]; // [rsp+90h] [rbp-70h] BYREF

  memset_0(v58, 0, 0x101uLL);
  v4 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = 0;
  v54 = 0LL;
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x10u && *(_WORD *)v6 == 1 && *(_WORD *)(v6 + 2) >= 0x10u )
    {
      NvmeController = NvmeAdapterFindNvmeController(a1, (_QWORD *)(*(_QWORD *)(v6 + 8) ^ a1), 1, &v54);
      v55 = NvmeController;
      v8 = (__int64)NvmeController;
      if ( NvmeController )
      {
        if ( ((*((_DWORD *)NvmeController + 142) - 2) & 0xFFFFFFFD) != 0 )
        {
          v5 = -1073741808;
        }
        else
        {
          v9 = NvmeController + 17;
          if ( (NvmeController[17] & 8) == 0 )
          {
            v10 = v54;
            *((_DWORD *)NvmeController + 142) = 3;
            if ( (*v9 & 1) == 0 )
            {
              *v9 |= 8uLL;
              KeEnterCriticalRegion();
              ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 632), 1u);
              v11 = *(_QWORD *)(v8 + 64);
              if ( *(_QWORD *)(v11 + 8) != v8 + 64 || (v12 = *(_QWORD **)(v8 + 72), *v12 != v8 + 64) )
              {
                __fastfail(3u);
              }
              *v12 = v11;
              *(_QWORD *)(v11 + 8) = v12;
              --*(_DWORD *)(v10 + 624);
              ExReleaseResourceLite((PERESOURCE)(v10 + 632));
              KeLeaveCriticalRegion();
            }
            v13 = 2LL;
            v14 = (_OWORD *)(v10 + 60);
            v15 = v58;
            do
            {
              *(_OWORD *)v15 = *v14;
              *((_OWORD *)v15 + 1) = v14[1];
              *((_OWORD *)v15 + 2) = v14[2];
              *((_OWORD *)v15 + 3) = v14[3];
              *((_OWORD *)v15 + 4) = v14[4];
              *((_OWORD *)v15 + 5) = v14[5];
              *((_OWORD *)v15 + 6) = v14[6];
              v15 += 128;
              v16 = v14[7];
              v14 += 8;
              *((_OWORD *)v15 - 1) = v16;
              --v13;
            }
            while ( v13 );
            ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v10 + 40));
            if ( (unsigned int)Feature_Servicing_NvmeofPowerDownIrp__private_IsEnabledDeviceUsageNoInline() )
            {
              NvmeAdapterDisconnectControllerInternal(a1, v8, v58, (*(_BYTE *)v9 & 1) == 0);
            }
            else
            {
              if ( (byte_14017652A & 2) != 0 )
              {
                McTemplateK0qjzsh_EtwWriteTransfer(
                  a1 + 1032,
                  &EventNVMeoFDisconnectController,
                  v17,
                  *(_DWORD *)(a1 + 56),
                  a1 + 1032,
                  *(const wchar_t **)(a1 + 1016),
                  v58,
                  *(_WORD *)(v8 + 4));
              }
              NvmeAdapterStopFabricNvmeControllerOperations(v8, 0);
              NvmeAdapterDisconnectFabricNvmeController(v8, v18, v19, v20);
              v21 = *(_QWORD *)(v8 + 1664);
              if ( v21 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v21 + 16));
                *(_QWORD *)(v8 + 1664) = 0LL;
                v8 = (__int64)v55;
              }
              v22 = *(_QWORD *)(v8 + 1672);
              if ( v22 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v22 + 16));
                *(_QWORD *)(v8 + 1672) = 0LL;
              }
              if ( (*(_BYTE *)v9 & 1) == 0 )
              {
                NvmeAdapterDeleteNvmeController((__int64 *)&v55);
              }
            }
            goto LABEL_33;
          }
          v5 = -2147483631;
        }
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v54 + 40));
      }
      else
      {
        v5 = -1073741275;
      }
    }
    else
    {
      v5 = -1073741811;
    }
  }
  else
  {
    v5 = -1073741637;
  }
LABEL_33:
  v23 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v5;
  if ( v23 )
  {
    goto LABEL_99;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v25 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v25 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_99;
    }
    LODWORD(v48) = *(_DWORD *)(a2 + 48);
    v27 = &EventNonReadWriteRequestComplete;
    goto LABEL_98;
  }
  if ( *(_BYTE *)v25 != 15 )
  {
    if ( *(_BYTE *)v25 != 27 )
    {
      goto LABEL_99;
    }
    if ( *(_BYTE *)(v25 + 1) == 7 && !*(_DWORD *)(v25 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v26 = *(int **)(a2 + 56);
        if ( v26 )
        {
          v4 = *v26;
        }
        LODWORD(v49) = *(_DWORD *)(a2 + 48);
        LODWORD(v48) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v24, v25, &Guid, a2, v48, v49);
      }
      goto LABEL_99;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_99;
    }
    v27 = &EventPnpRequestComplete;
    LODWORD(v48) = *(_DWORD *)(a2 + 48);
LABEL_98:
    McTemplateK0pd_EtwWriteTransfer(v24, v27, &Guid, a2, v48);
    goto LABEL_99;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_99;
  }
  v28 = *(_QWORD *)(v25 + 8);
  v29 = 0;
  v30 = 0LL;
  v52 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  if ( *(_BYTE *)(v28 + 2) != 40 )
  {
    v41 = *(_BYTE *)(v28 + 72);
    v30 = *(_BYTE **)(v28 + 32);
    v31 = *(_BYTE *)(v28 + 11);
    v29 = *(_BYTE *)(v28 + 4);
    if ( !*(_BYTE *)(v28 + 2) )
    {
      goto LABEL_75;
    }
    goto LABEL_99;
  }
  v35 = 0LL;
  v53 = 0;
  if ( *(_DWORD *)(v28 + 20) )
  {
    goto LABEL_99;
  }
  v36 = *(_DWORD *)(v28 + 56);
  v24 = 0LL;
  LODWORD(v54) = 0;
  LODWORD(v55) = v36;
  if ( !v36 )
  {
    goto LABEL_72;
  }
  v37 = (unsigned int)v55;
  v38 = (unsigned int *)(v28 + 120);
  v56 = v28 + 120;
  while ( 1 )
  {
    v39 = *v38;
    if ( (unsigned int)v39 >= 0x80 )
    {
      v40 = *(unsigned int *)(v28 + 16);
      if ( (unsigned int)v39 < (unsigned int)v40 )
      {
        break;
      }
    }
LABEL_66:
    v24 = (unsigned int)(v24 + 1);
    v38 = (unsigned int *)(v56 + 4);
    LODWORD(v54) = v24;
    v56 += 4LL;
    if ( (unsigned int)v24 >= v37 )
    {
      goto LABEL_72;
    }
  }
  if ( *(_DWORD *)(v39 + v28) != 64 )
  {
    v24 = (unsigned int)(*(_DWORD *)(v39 + v28) - 65);
    if ( *(_DWORD *)(v39 + v28) == 65 )
    {
      v24 = v39 + 56;
      if ( v39 + 56 <= v40 )
      {
        v53 = 1;
        if ( *(_BYTE *)(v39 + v28 + 10) )
        {
          v35 = (char *)(v39 + v28 + 24);
        }
        v29 = *(_BYTE *)(v39 + v28 + 8);
        v30 = *(_BYTE **)(v39 + v28 + 16);
        v31 = *(_BYTE *)(v39 + v28 + 9);
      }
    }
    else if ( *(_DWORD *)(v39 + v28) == 66 )
    {
      v24 = v39 + 40;
      if ( v39 + 40 <= v40 )
      {
        if ( *(_DWORD *)(v39 + v28 + 12) )
        {
          v35 = (char *)(v39 + v28 + 32);
        }
        v30 = *(_BYTE **)(v39 + v28 + 24);
        goto LABEL_71;
      }
    }
    goto LABEL_64;
  }
  v24 = v39 + 40;
  if ( v39 + 40 > v40 )
  {
LABEL_64:
    if ( v53 )
    {
      goto LABEL_72;
    }
    LODWORD(v24) = v54;
    v37 = (unsigned int)v55;
    goto LABEL_66;
  }
  if ( *(_BYTE *)(v39 + v28 + 10) )
  {
    v35 = (char *)(v39 + v28 + 24);
  }
  v30 = *(_BYTE **)(v39 + v28 + 16);
LABEL_71:
  v31 = *(_BYTE *)(v39 + v28 + 9);
  v29 = *(_BYTE *)(v39 + v28 + 8);
LABEL_72:
  if ( v35 )
  {
    v41 = *v35;
    v33 = 0;
LABEL_75:
    LOBYTE(v24) = v41 - 8;
    if ( (v24 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v28 + 3) == 1 || !v30 || !v31 )
      {
        goto LABEL_94;
      }
      v42 = 0;
      v24 = (unsigned __int64)&v30[v31];
      v43 = v30 + 8;
      if ( (unsigned __int8)((*v30 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v43 <= v24 )
        {
          v42 = 1;
          v33 = v30[2];
          v32 = v30[1] & 0xF;
          v34 = v30[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v43 <= v24 )
        {
          v32 = v30[2] & 0xF;
          v44 = v31;
          if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
          {
            v44 = (unsigned __int8)v30[7] + 8;
          }
          v24 = (unsigned __int64)(v30 + 13);
          v45 = (unsigned __int64)&v30[v44];
          if ( (unsigned __int64)(v30 + 13) > v45 )
          {
            v52 = 0;
          }
          else
          {
            v52 = v30[12];
          }
          if ( (unsigned __int64)(v30 + 14) <= v45 )
          {
            v34 = *(_BYTE *)v24;
          }
          v42 = 1;
        }
        v33 = v52;
      }
      if ( v42 )
      {
        LOBYTE(v4) = v33;
        v46 = v34;
      }
      else
      {
LABEL_94:
        v32 = 0;
        v46 = 0;
      }
      LOBYTE(v51) = v32;
      LOBYTE(v50) = v29;
      LOBYTE(v49) = *(_BYTE *)(v28 + 3);
      LODWORD(v48) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v24, v28, &Guid, a2, v48, v49, v50, v51, v4, v46, a2);
    }
  }
LABEL_99:
  IofCompleteRequest((PIRP)a2, 0);
  return v5;
}
