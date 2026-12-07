/*
 * XREFs of NvmeNamespaceDisableDeviceIrp
 * Callers:
 *     NvmeNamespaceRemoveDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceCancelPendingRequests
 *     NvmeNamespaceWaitForRemoveLock
 *     StorpUninitializeNvmeNamespaceTelemetry
 */

__int64 __fastcall NvmeNamespaceDisableDeviceIrp(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v3; // ebx
  unsigned int v7; // r12d
  __int32 v8; // ebp
  bool v9; // zf
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  int *v12; // rax
  const EVENT_DESCRIPTOR *v13; // rdx
  unsigned __int64 v14; // rdx
  char v15; // r14
  _BYTE *v16; // r9
  unsigned __int8 v17; // r10
  char v18; // si
  char v19; // r11
  char v20; // r15
  char *v21; // r11
  unsigned int v22; // r13d
  unsigned int *v23; // r12
  __int64 v24; // rax
  unsigned __int64 v25; // rbp
  char v26; // cl
  char v27; // r8
  _BYTE *v28; // rax
  unsigned int v29; // eax
  char v30; // al
  char v32; // [rsp+60h] [rbp-68h]
  char v33; // [rsp+61h] [rbp-67h]
  unsigned int v34; // [rsp+64h] [rbp-64h]
  unsigned int v35; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = 0;
  v34 = 0;
  v7 = 0;
  v8 = _InterlockedExchange((volatile __int32 *)(a1 + 96), 7);
  *(_QWORD *)(a1 + 112) &= ~8uLL;
  NvmeNamespaceCancelPendingRequests(a1);
  if ( *a3 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
    *a3 = 0;
  }
  if ( v8 != 5 )
  {
    v7 = NvmeNamespaceWaitForRemoveLock(a1);
    v34 = v7;
  }
  StorpUninitializeNvmeNamespaceTelemetry(a1);
  v9 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v9 )
  {
    goto LABEL_71;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v11 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v11 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_71;
    }
    v13 = &EventNonReadWriteRequestComplete;
    goto LABEL_70;
  }
  if ( *(_BYTE *)v11 != 15 )
  {
    if ( *(_BYTE *)v11 != 27 )
    {
      goto LABEL_71;
    }
    if ( *(_BYTE *)(v11 + 1) == 7 && !*(_DWORD *)(v11 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v12 = *(int **)(a2 + 56);
        if ( v12 )
        {
          v3 = *v12;
        }
        McTemplateK0pqd_EtwWriteTransfer(v10, v11, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_71;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_71;
    }
    v13 = &EventPnpRequestComplete;
LABEL_70:
    McTemplateK0pd_EtwWriteTransfer(v10, v13, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_71;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_71;
  }
  v14 = *(_QWORD *)(v11 + 8);
  v15 = 0;
  v16 = 0LL;
  v32 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  if ( *(_BYTE *)(v14 + 2) != 40 )
  {
    v26 = *(_BYTE *)(v14 + 72);
    v16 = *(_BYTE **)(v14 + 32);
    v17 = *(_BYTE *)(v14 + 11);
    v15 = *(_BYTE *)(v14 + 4);
    if ( !*(_BYTE *)(v14 + 2) )
    {
      goto LABEL_47;
    }
    goto LABEL_71;
  }
  v21 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(v14 + 20) )
  {
    goto LABEL_71;
  }
  v22 = 0;
  v35 = *(_DWORD *)(v14 + 56);
  if ( !v35 )
  {
    goto LABEL_44;
  }
  v23 = (unsigned int *)(v14 + 120);
  while ( 1 )
  {
    v24 = *v23;
    if ( (unsigned int)v24 >= 0x80 )
    {
      v25 = *(unsigned int *)(v14 + 16);
      if ( (unsigned int)v24 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_37:
    ++v22;
    ++v23;
    if ( v22 >= v35 )
    {
      goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v24 + v14) != 64 )
  {
    v10 = (unsigned int)(*(_DWORD *)(v24 + v14) - 65);
    if ( *(_DWORD *)(v24 + v14) == 65 )
    {
      v10 = v24 + 56;
      if ( v24 + 56 <= v25 )
      {
        v33 = 1;
        if ( *(_BYTE *)(v24 + v14 + 10) )
        {
          v21 = (char *)(v24 + v14 + 24);
        }
        v15 = *(_BYTE *)(v24 + v14 + 8);
        v16 = *(_BYTE **)(v24 + v14 + 16);
        v17 = *(_BYTE *)(v24 + v14 + 9);
      }
    }
    else if ( *(_DWORD *)(v24 + v14) == 66 )
    {
      v10 = v24 + 40;
      if ( v24 + 40 <= v25 )
      {
        if ( *(_DWORD *)(v24 + v14 + 12) )
        {
          v21 = (char *)(v24 + v14 + 32);
        }
        v16 = *(_BYTE **)(v24 + v14 + 24);
        goto LABEL_42;
      }
    }
    goto LABEL_36;
  }
  v10 = v24 + 40;
  if ( v24 + 40 > v25 )
  {
LABEL_36:
    if ( v33 )
    {
      goto LABEL_43;
    }
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v24 + v14 + 10) )
  {
    v21 = (char *)(v24 + v14 + 24);
  }
  v16 = *(_BYTE **)(v24 + v14 + 16);
LABEL_42:
  v17 = *(_BYTE *)(v24 + v14 + 9);
  v15 = *(_BYTE *)(v24 + v14 + 8);
LABEL_43:
  v7 = v34;
LABEL_44:
  if ( v21 )
  {
    v26 = *v21;
    v19 = 0;
LABEL_47:
    LOBYTE(v10) = v26 - 8;
    if ( (v10 & 0x5D) == 0 )
    {
      v27 = *(_BYTE *)(v14 + 3);
      if ( v27 == 1 || !v16 || !v17 )
      {
        goto LABEL_66;
      }
      LOBYTE(v14) = 0;
      v10 = (unsigned __int64)&v16[v17];
      v28 = v16 + 8;
      if ( (unsigned __int8)((*v16 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v28 <= v10 )
        {
          LOBYTE(v14) = 1;
          v19 = v16[2];
          v18 = v16[1] & 0xF;
          v20 = v16[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v28 <= v10 )
        {
          v18 = v16[2] & 0xF;
          v29 = v17;
          if ( (unsigned int)(unsigned __int8)v16[7] + 8 <= v17 )
          {
            v29 = (unsigned __int8)v16[7] + 8;
          }
          v10 = (unsigned __int64)(v16 + 13);
          v14 = (unsigned __int64)&v16[v29];
          if ( (unsigned __int64)(v16 + 13) > v14 )
          {
            v32 = 0;
          }
          else
          {
            v32 = v16[12];
          }
          if ( (unsigned __int64)(v16 + 14) <= v14 )
          {
            v20 = *(_BYTE *)v10;
          }
          LOBYTE(v14) = 1;
        }
        v19 = v32;
      }
      if ( (_BYTE)v14 )
      {
        LOBYTE(v3) = v19;
        v30 = v20;
      }
      else
      {
LABEL_66:
        v18 = 0;
        v30 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v10, v14, &Guid, a2, *(_DWORD *)(a2 + 48), v27, v15, v18, v3, v30, a2);
    }
  }
LABEL_71:
  IofCompleteRequest((PIRP)a2, 0);
  return v7;
}
