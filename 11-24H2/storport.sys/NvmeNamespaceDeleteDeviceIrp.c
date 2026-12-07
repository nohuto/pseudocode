/*
 * XREFs of NvmeNamespaceDeleteDeviceIrp
 * Callers:
 *     NvmeNamespaceRemoveDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerDeleteNvmeNamespace
 *     NvmeControllerRemoveNvmeNamespaceFromList
 *     NvmeNamespaceWaitForRemoveLock
 *     StorpUninitializeNvmeNamespaceTelemetry
 */

__int64 __fastcall NvmeNamespaceDeleteDeviceIrp(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v3; // ebx
  unsigned int v7; // r12d
  __int32 v8; // ebp
  __int64 v9; // r8
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  int *v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  unsigned __int64 v15; // rdx
  char v16; // r14
  _BYTE *v17; // r9
  unsigned __int8 v18; // r10
  char v19; // si
  char v20; // r11
  char v21; // r15
  char *v22; // r11
  unsigned int v23; // r13d
  unsigned int *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  char v27; // cl
  char v28; // r8
  _BYTE *v29; // rax
  unsigned int v30; // eax
  char v31; // al
  char v33; // [rsp+60h] [rbp-68h]
  char v34; // [rsp+61h] [rbp-67h]
  unsigned int v35; // [rsp+64h] [rbp-64h]
  _KEVENT *v36; // [rsp+68h] [rbp-60h] BYREF
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v3 = 0;
  v36 = (_KEVENT *)a1;
  v35 = 0;
  v7 = 0;
  v8 = _InterlockedExchange((volatile __int32 *)(a1 + 96), 6);
  if ( *a3 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
    *a3 = 0;
  }
  if ( ((v8 - 5) & 0xFFFFFFFD) != 0 )
  {
    v7 = NvmeNamespaceWaitForRemoveLock((__int64)v36);
    v35 = v7;
  }
  StorpUninitializeNvmeNamespaceTelemetry((__int64)v36);
  LOBYTE(v9) = 1;
  NvmeControllerRemoveNvmeNamespaceFromList(*(_QWORD *)(a1 + 16), (__int64)v36, v9);
  NvmeControllerDeleteNvmeNamespace(&v36);
  v10 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v10 )
  {
    goto LABEL_71;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_71;
    }
    v14 = &EventNonReadWriteRequestComplete;
    goto LABEL_70;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_71;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v13 = *(int **)(a2 + 56);
        if ( v13 )
        {
          v3 = *v13;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_71;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_71;
    }
    v14 = &EventPnpRequestComplete;
LABEL_70:
    McTemplateK0pd_EtwWriteTransfer(v11, v14, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_71;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_71;
  }
  v15 = *(_QWORD *)(v12 + 8);
  v16 = 0;
  v17 = 0LL;
  v33 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( *(_BYTE *)(v15 + 2) != 40 )
  {
    v27 = *(_BYTE *)(v15 + 72);
    v17 = *(_BYTE **)(v15 + 32);
    v18 = *(_BYTE *)(v15 + 11);
    v16 = *(_BYTE *)(v15 + 4);
    if ( !*(_BYTE *)(v15 + 2) )
    {
      goto LABEL_47;
    }
    goto LABEL_71;
  }
  v22 = 0LL;
  v34 = 0;
  if ( *(_DWORD *)(v15 + 20) )
  {
    goto LABEL_71;
  }
  v23 = 0;
  LODWORD(v36) = *(_DWORD *)(v15 + 56);
  if ( !(_DWORD)v36 )
  {
    goto LABEL_44;
  }
  v24 = (unsigned int *)(v15 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(v15 + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_37:
    ++v23;
    ++v24;
    if ( v23 >= (unsigned int)v36 )
    {
      goto LABEL_43;
    }
  }
  if ( *(_DWORD *)(v25 + v15) != 64 )
  {
    v11 = (unsigned int)(*(_DWORD *)(v25 + v15) - 65);
    if ( *(_DWORD *)(v25 + v15) == 65 )
    {
      v11 = v25 + 56;
      if ( v25 + 56 <= v26 )
      {
        v34 = 1;
        if ( *(_BYTE *)(v25 + v15 + 10) )
        {
          v22 = (char *)(v25 + v15 + 24);
        }
        v16 = *(_BYTE *)(v25 + v15 + 8);
        v17 = *(_BYTE **)(v25 + v15 + 16);
        v18 = *(_BYTE *)(v25 + v15 + 9);
      }
    }
    else if ( *(_DWORD *)(v25 + v15) == 66 )
    {
      v11 = v25 + 40;
      if ( v25 + 40 <= v26 )
      {
        if ( *(_DWORD *)(v25 + v15 + 12) )
        {
          v22 = (char *)(v25 + v15 + 32);
        }
        v17 = *(_BYTE **)(v25 + v15 + 24);
        goto LABEL_42;
      }
    }
    goto LABEL_36;
  }
  v11 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
LABEL_36:
    if ( v34 )
    {
      goto LABEL_43;
    }
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v25 + v15 + 10) )
  {
    v22 = (char *)(v25 + v15 + 24);
  }
  v17 = *(_BYTE **)(v25 + v15 + 16);
LABEL_42:
  v18 = *(_BYTE *)(v25 + v15 + 9);
  v16 = *(_BYTE *)(v25 + v15 + 8);
LABEL_43:
  v7 = v35;
LABEL_44:
  if ( v22 )
  {
    v27 = *v22;
    v20 = 0;
LABEL_47:
    LOBYTE(v11) = v27 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      v28 = *(_BYTE *)(v15 + 3);
      if ( v28 == 1 || !v17 || !v18 )
      {
        goto LABEL_66;
      }
      LOBYTE(v15) = 0;
      v11 = (unsigned __int64)&v17[v18];
      v29 = v17 + 8;
      if ( (unsigned __int8)((*v17 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v29 <= v11 )
        {
          LOBYTE(v15) = 1;
          v20 = v17[2];
          v19 = v17[1] & 0xF;
          v21 = v17[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v29 <= v11 )
        {
          v19 = v17[2] & 0xF;
          v30 = v18;
          if ( (unsigned int)(unsigned __int8)v17[7] + 8 <= v18 )
          {
            v30 = (unsigned __int8)v17[7] + 8;
          }
          v11 = (unsigned __int64)(v17 + 13);
          v15 = (unsigned __int64)&v17[v30];
          if ( (unsigned __int64)(v17 + 13) > v15 )
          {
            v33 = 0;
          }
          else
          {
            v33 = v17[12];
          }
          if ( (unsigned __int64)(v17 + 14) <= v15 )
          {
            v21 = *(_BYTE *)v11;
          }
          LOBYTE(v15) = 1;
        }
        v20 = v33;
      }
      if ( (_BYTE)v15 )
      {
        LOBYTE(v3) = v20;
        v31 = v21;
      }
      else
      {
LABEL_66:
        v19 = 0;
        v31 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v11, v15, &Guid, a2, *(_DWORD *)(a2 + 48), v28, v16, v19, v3, v31, a2);
    }
  }
LABEL_71:
  IofCompleteRequest((PIRP)a2, 0);
  return v7;
}
