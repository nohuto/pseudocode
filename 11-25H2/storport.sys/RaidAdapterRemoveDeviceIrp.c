/*
 * XREFs of RaidAdapterRemoveDeviceIrp
 * Callers:
 *     RaidAdapterPnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportCompleteServiceIrp
 *     RaCheckAllMiniportSystemThreadsExit
 *     RaForwardIrpSynchronous
 *     RaidAdapterDeleteChildren
 *     RaidAdapterDisableDeviceInterface
 *     RaidAdapterDisableMFNDInterface
 *     RaidAdapterDisableNonPoFxMiniportInterface
 *     RaidAdapterDisableRpmbInterface
 *     RaidAdapterReleaseResources
 *     RaidDeleteAdapter
 *     RaidReleaseAdapterRemoveLockAndWait
 */

__int64 __fastcall RaidAdapterRemoveDeviceIrp(__int64 a1, __int64 a2)
{
  _DEVICE_OBJECT *v4; // r15
  _DEVICE_OBJECT *v5; // rbp
  int v6; // ebx
  bool v7; // zf
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int *v10; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  unsigned __int64 v12; // rdx
  char v13; // r14
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r11
  char v18; // r12
  char *v19; // r11
  unsigned int v20; // r13d
  unsigned int *v21; // r15
  __int64 v22; // rax
  unsigned __int64 v23; // rbp
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  char v30; // [rsp+60h] [rbp-78h]
  char v31; // [rsp+61h] [rbp-77h]
  _DEVICE_OBJECT *v32; // [rsp+68h] [rbp-70h]
  _DEVICE_OBJECT *v33; // [rsp+70h] [rbp-68h]
  unsigned int v34; // [rsp+78h] [rbp-60h]
  GUID Guid; // [rsp+80h] [rbp-58h] BYREF

  RaCallMiniportCompleteServiceIrp(a1 + 376, *(_BYTE *)(a1 + 4370));
  v4 = *(_DEVICE_OBJECT **)(a1 + 8);
  v5 = *(_DEVICE_OBJECT **)(a1 + 24);
  v33 = v4;
  v32 = v5;
  if ( (unsigned int)(_InterlockedExchange((volatile __int32 *)(a1 + 88), 6) - 5) > 1 )
  {
    RaidAdapterDisableDeviceInterface(a1);
    RaidAdapterDisableMFNDInterface(a1);
    RaidAdapterDisableNonPoFxMiniportInterface((UNICODE_STRING *)a1);
    RaidAdapterDisableRpmbInterface(a1);
    RaidReleaseAdapterRemoveLockAndWait(a1);
    RaidAdapterReleaseResources(a1, (_IRP *)a2);
  }
  if ( (*(_DWORD *)(a1 + 6008) & 1) != 0 )
  {
    RaCheckAllMiniportSystemThreadsExit(a1);
  }
  RaidAdapterDeleteChildren(a1);
  RaidDeleteAdapter(a1);
  RaForwardIrpSynchronous(v5, (_IRP *)a2);
  v6 = 0;
  *(_BYTE *)(a2 + 141) = -84;
  v7 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v7 )
  {
    goto LABEL_71;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v9 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_71;
    }
    v11 = &EventNonReadWriteRequestComplete;
    goto LABEL_70;
  }
  if ( *(_BYTE *)v9 != 15 )
  {
    if ( *(_BYTE *)v9 != 27 )
    {
      goto LABEL_71;
    }
    if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v10 = *(int **)(a2 + 56);
        if ( v10 )
        {
          v6 = *v10;
        }
        McTemplateK0pqd_EtwWriteTransfer(v8, v9, &Guid, a2, v6, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_71;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_71;
    }
    v11 = &EventPnpRequestComplete;
LABEL_70:
    McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_71;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_71;
  }
  v12 = *(_QWORD *)(v9 + 8);
  v13 = 0;
  v14 = 0LL;
  v30 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( *(_BYTE *)(v12 + 2) != 40 )
  {
    v24 = *(_BYTE *)(v12 + 72);
    v14 = *(_BYTE **)(v12 + 32);
    v15 = *(_BYTE *)(v12 + 11);
    v13 = *(_BYTE *)(v12 + 4);
    if ( !*(_BYTE *)(v12 + 2) )
    {
      goto LABEL_47;
    }
    goto LABEL_71;
  }
  v19 = 0LL;
  v31 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_71;
  }
  v20 = 0;
  v34 = *(_DWORD *)(v12 + 56);
  if ( !v34 )
  {
    goto LABEL_44;
  }
  v21 = (unsigned int *)(v12 + 120);
  while ( 1 )
  {
    v22 = *v21;
    if ( (unsigned int)v22 >= 0x80 )
    {
      v23 = *(unsigned int *)(v12 + 16);
      if ( (unsigned int)v22 < (unsigned int)v23 )
      {
        break;
      }
    }
LABEL_37:
    ++v20;
    ++v21;
    if ( v20 >= v34 )
    {
      goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v22 + v12) != 64 )
  {
    v8 = (unsigned int)(*(_DWORD *)(v22 + v12) - 65);
    if ( *(_DWORD *)(v22 + v12) == 65 )
    {
      v8 = v22 + 56;
      if ( v22 + 56 <= v23 )
      {
        v31 = 1;
        if ( *(_BYTE *)(v22 + v12 + 10) )
        {
          v19 = (char *)(v22 + v12 + 24);
        }
        v13 = *(_BYTE *)(v22 + v12 + 8);
        v14 = *(_BYTE **)(v22 + v12 + 16);
        v15 = *(_BYTE *)(v22 + v12 + 9);
      }
    }
    else if ( *(_DWORD *)(v22 + v12) == 66 )
    {
      v8 = v22 + 40;
      if ( v22 + 40 <= v23 )
      {
        if ( *(_DWORD *)(v22 + v12 + 12) )
        {
          v19 = (char *)(v22 + v12 + 32);
        }
        v14 = *(_BYTE **)(v22 + v12 + 24);
        goto LABEL_42;
      }
    }
    goto LABEL_36;
  }
  v8 = v22 + 40;
  if ( v22 + 40 > v23 )
  {
LABEL_36:
    if ( v31 )
    {
      goto LABEL_43;
    }
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v22 + v12 + 10) )
  {
    v19 = (char *)(v22 + v12 + 24);
  }
  v14 = *(_BYTE **)(v22 + v12 + 16);
LABEL_42:
  v15 = *(_BYTE *)(v22 + v12 + 9);
  v13 = *(_BYTE *)(v22 + v12 + 8);
LABEL_43:
  v4 = v33;
  v5 = v32;
LABEL_44:
  if ( v19 )
  {
    v24 = *v19;
    v17 = 0;
LABEL_47:
    LOBYTE(v8) = v24 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v25 = *(_BYTE *)(v12 + 3);
      if ( v25 == 1 || !v14 || !v15 )
      {
        goto LABEL_66;
      }
      LOBYTE(v12) = 0;
      v8 = (unsigned __int64)&v14[v15];
      v26 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v26 <= v8 )
        {
          LOBYTE(v12) = 1;
          v17 = v14[2];
          v16 = v14[1] & 0xF;
          v18 = v14[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v26 <= v8 )
        {
          v16 = v14[2] & 0xF;
          v27 = v15;
          if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
          {
            v27 = (unsigned __int8)v14[7] + 8;
          }
          v8 = (unsigned __int64)(v14 + 13);
          v12 = (unsigned __int64)&v14[v27];
          if ( (unsigned __int64)(v14 + 13) > v12 )
          {
            v30 = 0;
          }
          else
          {
            v30 = v14[12];
          }
          if ( (unsigned __int64)(v14 + 14) <= v12 )
          {
            v18 = *(_BYTE *)v8;
          }
          LOBYTE(v12) = 1;
        }
        v17 = v30;
      }
      if ( (_BYTE)v12 )
      {
        LOBYTE(v6) = v17;
        v28 = v18;
      }
      else
      {
LABEL_66:
        v16 = 0;
        v28 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v8, v12, &Guid, a2, *(_DWORD *)(a2 + 48), v25, v13, v16, v6, v28, a2);
    }
  }
LABEL_71:
  IofCompleteRequest((PIRP)a2, 0);
  IoDetachDevice(v5);
  IoDeleteDevice(v4);
  return 0LL;
}
