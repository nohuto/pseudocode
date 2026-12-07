/*
 * XREFs of NvmeAdapterRemoveDeviceIrp
 * Callers:
 *     NvmeAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     DeleteNvmeAdapter
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterDeleteChildren
 *     NvmeAdapterDisableDeviceInterface
 *     NvmeAdapterDisableNonPoFxMiniportInterface
 *     NvmeAdapterReleaseRemoveLockAndWait
 *     NvmeAdapterReleaseResources
 *     RaCallMiniportCompleteServiceIrp
 *     RaForwardIrpSynchronous
 */

__int64 __fastcall NvmeAdapterRemoveDeviceIrp(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v4; // r15
  _DEVICE_OBJECT *v5; // rbp
  __int64 v6; // r8
  int v7; // ebx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  unsigned __int64 v13; // rdx
  char v14; // r14
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // si
  char v18; // r11
  char v19; // r12
  char *v20; // r11
  unsigned int v21; // r13d
  unsigned int *v22; // r15
  __int64 v23; // rax
  unsigned __int64 v24; // rbp
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  char v29; // al
  char v31; // [rsp+60h] [rbp-78h]
  char v32; // [rsp+61h] [rbp-77h]
  _DEVICE_OBJECT *v33; // [rsp+68h] [rbp-70h]
  _DEVICE_OBJECT *v34; // [rsp+70h] [rbp-68h]
  unsigned int v35; // [rsp+78h] [rbp-60h]
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  RaCallMiniportCompleteServiceIrp(a1 + 168, (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0);
  v4 = *(_DEVICE_OBJECT **)(a1 + 8);
  v5 = *(_DEVICE_OBJECT **)(a1 + 24);
  v34 = v4;
  v33 = v5;
  if ( (unsigned int)(_InterlockedExchange((volatile __int32 *)(a1 + 84), 6) - 5) > 1 )
  {
    NvmeAdapterDisableDeviceInterface(a1);
    NvmeAdapterDisableNonPoFxMiniportInterface(a1);
    NvmeAdapterReleaseRemoveLockAndWait(a1);
    NvmeAdapterReleaseResources(a1, a2, v6);
  }
  NvmeAdapterDeleteChildren(a1);
  DeleteNvmeAdapter(a1);
  RaForwardIrpSynchronous(v5, (_IRP *)a2);
  v7 = 0;
  *(_BYTE *)(a2 + 141) = -84;
  v8 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v8 )
  {
    goto LABEL_69;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_69;
    }
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_68;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_69;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v7 = *v11;
        }
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v7, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_69;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_69;
    }
    v12 = &EventPnpRequestComplete;
LABEL_68:
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_69;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_69;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0;
  v15 = 0LL;
  v31 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v25 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
      goto LABEL_45;
    }
    goto LABEL_69;
  }
  v20 = 0LL;
  v32 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_69;
  }
  v21 = 0;
  v35 = *(_DWORD *)(v13 + 56);
  if ( !v35 )
  {
    goto LABEL_42;
  }
  v22 = (unsigned int *)(v13 + 120);
  while ( 1 )
  {
    v23 = *v22;
    if ( (unsigned int)v23 >= 0x80 )
    {
      v24 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v23 < (unsigned int)v24 )
      {
        break;
      }
    }
LABEL_35:
    ++v21;
    ++v22;
    if ( v21 >= v35 )
    {
      goto LABEL_41;
    }
  }
  if ( *(_DWORD *)(v23 + v13) != 64 )
  {
    v9 = (unsigned int)(*(_DWORD *)(v23 + v13) - 65);
    if ( *(_DWORD *)(v23 + v13) == 65 )
    {
      v9 = v23 + 56;
      if ( v23 + 56 <= v24 )
      {
        v32 = 1;
        if ( *(_BYTE *)(v23 + v13 + 10) )
        {
          v20 = (char *)(v23 + v13 + 24);
        }
        v14 = *(_BYTE *)(v23 + v13 + 8);
        v15 = *(_BYTE **)(v23 + v13 + 16);
        v16 = *(_BYTE *)(v23 + v13 + 9);
      }
    }
    else if ( *(_DWORD *)(v23 + v13) == 66 )
    {
      v9 = v23 + 40;
      if ( v23 + 40 <= v24 )
      {
        if ( *(_DWORD *)(v23 + v13 + 12) )
        {
          v20 = (char *)(v23 + v13 + 32);
        }
        v15 = *(_BYTE **)(v23 + v13 + 24);
        goto LABEL_40;
      }
    }
    goto LABEL_34;
  }
  v9 = v23 + 40;
  if ( v23 + 40 > v24 )
  {
LABEL_34:
    if ( v32 )
    {
      goto LABEL_41;
    }
    goto LABEL_35;
  }
  if ( *(_BYTE *)(v23 + v13 + 10) )
  {
    v20 = (char *)(v23 + v13 + 24);
  }
  v15 = *(_BYTE **)(v23 + v13 + 16);
LABEL_40:
  v16 = *(_BYTE *)(v23 + v13 + 9);
  v14 = *(_BYTE *)(v23 + v13 + 8);
LABEL_41:
  v4 = v34;
  v5 = v33;
LABEL_42:
  if ( v20 )
  {
    v25 = *v20;
    v18 = 0;
LABEL_45:
    LOBYTE(v9) = v25 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      v26 = *(_BYTE *)(v13 + 3);
      if ( v26 == 1 || !v15 || !v16 )
      {
        goto LABEL_64;
      }
      LOBYTE(v13) = 0;
      v9 = (unsigned __int64)&v15[v16];
      v27 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          LOBYTE(v13) = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v28 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v28 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          v13 = (unsigned __int64)&v15[v28];
          if ( (unsigned __int64)(v15 + 13) > v13 )
          {
            v31 = 0;
          }
          else
          {
            v31 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) <= v13 )
          {
            v19 = *(_BYTE *)v9;
          }
          LOBYTE(v13) = 1;
        }
        v18 = v31;
      }
      if ( (_BYTE)v13 )
      {
        LOBYTE(v7) = v18;
        v29 = v19;
      }
      else
      {
LABEL_64:
        v17 = 0;
        v29 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, *(_DWORD *)(a2 + 48), v26, v14, v17, v7, v29, a2);
    }
  }
LABEL_69:
  IofCompleteRequest((PIRP)a2, 0);
  IoDetachDevice(v5);
  IoDeleteDevice(v4);
  return 0LL;
}
