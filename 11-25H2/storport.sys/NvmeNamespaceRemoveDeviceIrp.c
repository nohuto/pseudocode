/*
 * XREFs of NvmeNamespaceRemoveDeviceIrp
 * Callers:
 *     NvmeNamespacePnpIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceDeleteDeviceIrp
 *     NvmeNamespaceDeregisterFromPoFx
 *     NvmeNamespaceDisableDeviceIrp
 *     NvmeNamespaceTerminateSystemThread
 *     NvmeNamespaceWaitForPendingRequestsDrain
 */

__int64 __fastcall NvmeNamespaceRemoveDeviceIrp(_KEVENT *a1, __int64 a2, _BYTE *a3)
{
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
  char v18; // r15
  char *v19; // r11
  unsigned int v20; // r13d
  unsigned int *v21; // r12
  __int64 v22; // rax
  unsigned __int64 v23; // rbp
  char v24; // cl
  char v25; // r8
  _BYTE *v26; // rax
  unsigned int v27; // eax
  char v28; // al
  unsigned __int64 v30; // r8
  int v31; // [rsp+20h] [rbp-98h]
  char v32; // [rsp+60h] [rbp-58h]
  char v33; // [rsp+61h] [rbp-57h]
  unsigned int v34; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  if ( a1[4].Header.LockNV != 6 )
  {
    v30 = (unsigned __int64)a1[4].Header.WaitListHead.Blink & 0xFFFFFFFFFFFFFBFFuLL;
    a1[4].Header.WaitListHead.Blink = (_LIST_ENTRY *)v30;
    NvmeNamespaceWaitForPendingRequestsDrain((__int64)a1, a2, (v30 & 2) == 0);
    NvmeNamespaceTerminateSystemThread(a1);
    NvmeNamespaceDeregisterFromPoFx((__int64)a1);
    if ( ((__int64)a1[4].Header.WaitListHead.Blink & 2) != 0 )
    {
      return NvmeNamespaceDisableDeviceIrp((__int64)a1, a2, a3);
    }
    else
    {
      return NvmeNamespaceDeleteDeviceIrp((__int64)a1, a2, a3);
    }
  }
  v6 = 0;
  *(_BYTE *)(a2 + 141) = -84;
  v7 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = -1073741810;
  if ( v7 )
  {
    goto LABEL_67;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v9 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_67;
    }
    v8 = *(unsigned int *)(a2 + 48);
    v11 = &EventNonReadWriteRequestComplete;
    v31 = *(_DWORD *)(a2 + 48);
    goto LABEL_66;
  }
  if ( *(_BYTE *)v9 != 15 )
  {
    if ( *(_BYTE *)v9 != 27 )
    {
      goto LABEL_67;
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
      goto LABEL_67;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_67;
    }
    v11 = &EventPnpRequestComplete;
    v31 = *(_DWORD *)(a2 + 48);
LABEL_66:
    McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, v31);
    goto LABEL_67;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_67;
  }
  v12 = *(_QWORD *)(v9 + 8);
  v13 = 0;
  v14 = 0LL;
  v32 = 0;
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
      goto LABEL_43;
    }
    goto LABEL_67;
  }
  v19 = 0LL;
  v33 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_67;
  }
  v20 = 0;
  v34 = *(_DWORD *)(v12 + 56);
  if ( !v34 )
  {
    goto LABEL_40;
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
LABEL_34:
    ++v20;
    ++v21;
    if ( v20 >= v34 )
    {
      goto LABEL_40;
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
        v33 = 1;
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
        goto LABEL_39;
      }
    }
    goto LABEL_33;
  }
  v8 = v22 + 40;
  if ( v22 + 40 > v23 )
  {
LABEL_33:
    if ( v33 )
    {
      goto LABEL_40;
    }
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v22 + v12 + 10) )
  {
    v19 = (char *)(v22 + v12 + 24);
  }
  v14 = *(_BYTE **)(v22 + v12 + 16);
LABEL_39:
  v15 = *(_BYTE *)(v22 + v12 + 9);
  v13 = *(_BYTE *)(v22 + v12 + 8);
LABEL_40:
  if ( v19 )
  {
    v24 = *v19;
    v17 = 0;
LABEL_43:
    LOBYTE(v8) = v24 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v25 = *(_BYTE *)(v12 + 3);
      if ( v25 == 1 || !v14 || !v15 )
      {
        goto LABEL_62;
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
            v32 = 0;
          }
          else
          {
            v32 = v14[12];
          }
          if ( (unsigned __int64)(v14 + 14) <= v12 )
          {
            v18 = *(_BYTE *)v8;
          }
          LOBYTE(v12) = 1;
        }
        v17 = v32;
      }
      if ( (_BYTE)v12 )
      {
        LOBYTE(v6) = v17;
        v28 = v18;
      }
      else
      {
LABEL_62:
        v16 = 0;
        v28 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v8, v12, &Guid, a2, *(_DWORD *)(a2 + 48), v25, v13, v16, v6, v28, a2);
    }
  }
LABEL_67:
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225486LL;
}
