/*
 * XREFs of NvmeAdapterGetNamespaces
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

__int64 __fastcall NvmeAdapterGetNamespaces(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  int v3; // ebx
  __int64 v5; // rax
  int v6; // ebp
  _QWORD *NvmeController; // rax
  _QWORD *v8; // r14
  _WORD *v9; // rsi
  unsigned int v10; // eax
  __int64 *v11; // rcx
  _WORD *i; // rdx
  __int64 v13; // rax
  bool v14; // zf
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  int *v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  __int64 v19; // rdx
  char v20; // r15
  _BYTE *v21; // r9
  unsigned __int8 v22; // r10
  char v23; // r11
  char v24; // si
  char v25; // r12
  char *v26; // rsi
  unsigned int *v27; // r13
  __int64 v28; // rax
  unsigned __int64 v29; // r14
  char v30; // cl
  char v31; // r8
  _BYTE *v32; // rax
  unsigned int v33; // eax
  unsigned __int64 v34; // r8
  char v35; // al
  char v37; // [rsp+60h] [rbp-78h]
  char v38; // [rsp+61h] [rbp-77h]
  int v39; // [rsp+64h] [rbp-74h]
  unsigned int v40; // [rsp+68h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  GUID Guid; // [rsp+88h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && *(_QWORD *)(a1 + 592) )
  {
    v5 = *(_QWORD *)(a2 + 24);
    if ( v5 && *(_DWORD *)(v2 + 16) >= 0x10u && *(_WORD *)v5 == 1 && *(_WORD *)(v5 + 2) >= 0x10u )
    {
      if ( *(_DWORD *)(v2 + 8) >= 8u )
      {
        NvmeController = NvmeAdapterFindNvmeController(a1, (_QWORD *)(*(_QWORD *)(v5 + 8) ^ a1), 0, 0LL);
        v8 = NvmeController;
        if ( NvmeController )
        {
          v6 = NvmeControllerAcquireRundown((__int64)NvmeController);
          if ( v6 >= 0 )
          {
            if ( (v8[17] & 8) != 0 )
            {
              v6 = -2147483631;
            }
            else
            {
              v9 = *(_WORD **)(a2 + 24);
              memset_0(v9, 0, *(unsigned int *)(v2 + 8));
              *v9 = 1;
              KeAcquireInStackQueuedSpinLock(v8 + 79, &LockHandle);
              v10 = (unsigned __int16)(32 * *((_WORD *)v8 + 328) + 8);
              v9[1] = v10;
              if ( *(_DWORD *)(v2 + 8) < v10 )
              {
                v13 = 8LL;
              }
              else
              {
                v11 = (__int64 *)v8[80];
                for ( i = v9 + 4; v11 != v8 + 80; v11 = (__int64 *)*v11 )
                {
                  if ( (v11[11] & 2) != 0 )
                  {
                    *(_DWORD *)i = 2097153;
                    if ( *((_DWORD *)v11 + 18) == 1 )
                    {
                      *((_DWORD *)i + 1) |= 1u;
                    }
                    *((_DWORD *)i + 2) = *((_DWORD *)v11 + 8);
                    *((_DWORD *)i + 3) = *((unsigned __int8 *)v11 + 36);
                    *((_OWORD *)i + 1) = *(_OWORD *)(v11 + 17);
                    ++*((_DWORD *)v9 + 1);
                    i += 16;
                  }
                }
                if ( *((_DWORD *)v9 + 1) < *((_DWORD *)v8 + 164) )
                {
                  v9[1] = 32 * v9[2] + 8;
                }
                v13 = (unsigned __int16)v9[1];
              }
              *(_QWORD *)(a2 + 56) = v13;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
            }
            ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v8[69]);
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
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v14 )
  {
    goto LABEL_95;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v16 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v16 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_95;
    }
    v18 = &EventNonReadWriteRequestComplete;
    goto LABEL_94;
  }
  if ( *(_BYTE *)v16 != 15 )
  {
    if ( *(_BYTE *)v16 != 27 )
    {
      goto LABEL_95;
    }
    if ( *(_BYTE *)(v16 + 1) == 7 && !*(_DWORD *)(v16 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v17 = *(int **)(a2 + 56);
        if ( v17 )
        {
          v3 = *v17;
        }
        McTemplateK0pqd_EtwWriteTransfer(v15, v16, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_95;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_95;
    }
    v18 = &EventPnpRequestComplete;
LABEL_94:
    McTemplateK0pd_EtwWriteTransfer(v15, v18, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_95;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_95;
  }
  v19 = *(_QWORD *)(v16 + 8);
  v20 = 0;
  v21 = 0LL;
  v37 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_BYTE *)(v19 + 2) != 40 )
  {
    v30 = *(_BYTE *)(v19 + 72);
    v21 = *(_BYTE **)(v19 + 32);
    v22 = *(_BYTE *)(v19 + 11);
    v20 = *(_BYTE *)(v19 + 4);
    if ( !*(_BYTE *)(v19 + 2) )
    {
      goto LABEL_71;
    }
    goto LABEL_95;
  }
  v26 = 0LL;
  v38 = 0;
  if ( *(_DWORD *)(v19 + 20) )
  {
    goto LABEL_95;
  }
  v15 = 0LL;
  v39 = 0;
  v40 = *(_DWORD *)(v19 + 56);
  if ( !v40 )
  {
    goto LABEL_68;
  }
  v27 = (unsigned int *)(v19 + 120);
  while ( 1 )
  {
    v28 = *v27;
    if ( (unsigned int)v28 >= 0x80 )
    {
      v29 = *(unsigned int *)(v19 + 16);
      if ( (unsigned int)v28 < (unsigned int)v29 )
      {
        break;
      }
    }
LABEL_62:
    v15 = (unsigned int)(v15 + 1);
    ++v27;
    v39 = v15;
    if ( (unsigned int)v15 >= v40 )
    {
      goto LABEL_68;
    }
  }
  if ( *(_DWORD *)(v28 + v19) != 64 )
  {
    v15 = (unsigned int)(*(_DWORD *)(v28 + v19) - 65);
    if ( *(_DWORD *)(v28 + v19) == 65 )
    {
      v15 = v28 + 56;
      if ( v28 + 56 <= v29 )
      {
        v38 = 1;
        if ( *(_BYTE *)(v28 + v19 + 10) )
        {
          v26 = (char *)(v28 + v19 + 24);
        }
        v20 = *(_BYTE *)(v28 + v19 + 8);
        v21 = *(_BYTE **)(v28 + v19 + 16);
        v22 = *(_BYTE *)(v28 + v19 + 9);
      }
    }
    else if ( *(_DWORD *)(v28 + v19) == 66 )
    {
      v15 = v28 + 40;
      if ( v28 + 40 <= v29 )
      {
        if ( *(_DWORD *)(v28 + v19 + 12) )
        {
          v26 = (char *)(v28 + v19 + 32);
        }
        v21 = *(_BYTE **)(v28 + v19 + 24);
        goto LABEL_67;
      }
    }
    goto LABEL_60;
  }
  v15 = v28 + 40;
  if ( v28 + 40 > v29 )
  {
LABEL_60:
    if ( v38 )
    {
      goto LABEL_68;
    }
    LODWORD(v15) = v39;
    goto LABEL_62;
  }
  if ( *(_BYTE *)(v28 + v19 + 10) )
  {
    v26 = (char *)(v28 + v19 + 24);
  }
  v21 = *(_BYTE **)(v28 + v19 + 16);
LABEL_67:
  v22 = *(_BYTE *)(v28 + v19 + 9);
  v20 = *(_BYTE *)(v28 + v19 + 8);
LABEL_68:
  if ( v26 )
  {
    v30 = *v26;
    v24 = 0;
LABEL_71:
    LOBYTE(v15) = v30 - 8;
    if ( (v15 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v19 + 3) == 1 || !v21 || !v22 )
      {
        goto LABEL_90;
      }
      v31 = 0;
      v15 = (unsigned __int64)&v21[v22];
      v32 = v21 + 8;
      if ( (unsigned __int8)((*v21 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v32 <= v15 )
        {
          v31 = 1;
          v24 = v21[2];
          v23 = v21[1] & 0xF;
          v25 = v21[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v32 <= v15 )
        {
          v23 = v21[2] & 0xF;
          v33 = v22;
          if ( (unsigned int)(unsigned __int8)v21[7] + 8 <= v22 )
          {
            v33 = (unsigned __int8)v21[7] + 8;
          }
          v15 = (unsigned __int64)(v21 + 13);
          v34 = (unsigned __int64)&v21[v33];
          if ( (unsigned __int64)(v21 + 13) > v34 )
          {
            v37 = 0;
          }
          else
          {
            v37 = v21[12];
          }
          if ( (unsigned __int64)(v21 + 14) <= v34 )
          {
            v25 = *(_BYTE *)v15;
          }
          v31 = 1;
        }
        v24 = v37;
      }
      if ( v31 )
      {
        LOBYTE(v3) = v24;
        v35 = v25;
      }
      else
      {
LABEL_90:
        v23 = 0;
        v35 = 0;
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
        v3,
        v35,
        a2);
    }
  }
LABEL_95:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}
