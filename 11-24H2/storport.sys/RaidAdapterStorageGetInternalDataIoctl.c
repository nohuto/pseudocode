/*
 * XREFs of RaidAdapterStorageGetInternalDataIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     ExtensionSendStorportData
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterStorageGetInternalDataIoctl(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned int v6; // edi
  _DWORD *v7; // r13
  __int64 *v8; // rsi
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rdi
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  unsigned __int64 v17; // rdx
  char v18; // r12
  _BYTE *v19; // r9
  unsigned __int8 v20; // r10
  char v21; // si
  char v22; // r11
  char v23; // r13
  char *v24; // r11
  unsigned int v25; // r8d
  unsigned int *v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // r15
  char v29; // cl
  char v30; // r8
  _BYTE *v31; // rax
  unsigned int v32; // eax
  char v33; // al
  char v35; // [rsp+60h] [rbp-29h]
  char v36; // [rsp+61h] [rbp-28h]
  int v37; // [rsp+68h] [rbp-21h]
  unsigned __int64 v38; // [rsp+70h] [rbp-19h]
  __int128 v39; // [rsp+78h] [rbp-11h] BYREF
  __int128 v40; // [rsp+88h] [rbp-1h]
  GUID Guid; // [rsp+98h] [rbp+Fh] BYREF

  v4 = 0;
  v6 = 0;
  v39 = 0LL;
  v7 = *(_DWORD **)(a2 + 24);
  v8 = (__int64 *)(a2 + 184);
  v40 = 0LL;
  if ( !v7 )
  {
LABEL_17:
    v6 = -1073741811;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(*v8 + 16) >= 0x1Cu )
  {
    if ( *v7 == 28 && v7[1] == 28 )
    {
      v9 = v7[3];
      if ( v9 )
      {
        if ( v9 < 3 )
        {
          v10 = v7[4];
          if ( v10 < 0 || v10 == 1 )
          {
            if ( v9 == 1 )
            {
              v6 = ExtensionSendStorportData((__int64)v7, 2LL, a3, a1);
            }
            else if ( v9 == 2 )
            {
              v11 = a1 + 376;
              if ( RaidIsAdapterControlSupported(a1 + 376, 21) )
              {
                *(_QWORD *)&v39 = 0x2000000020LL;
                LODWORD(v40) = 1;
                *((_QWORD *)&v40 + 1) = v7;
                v6 = RaCallMiniportAdapterControl(v11, 21LL, (__int64)&v39);
              }
              else
              {
                v6 = -1073741637;
              }
              v8 = (__int64 *)(a2 + 184);
            }
            goto LABEL_18;
          }
        }
      }
    }
    goto LABEL_17;
  }
  v6 = -1073741820;
LABEL_18:
  v12 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v12 )
  {
    goto LABEL_84;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *v8;
  if ( *(_BYTE *)*v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_84;
    }
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_83;
  }
  if ( *(_BYTE *)*v8 != 15 )
  {
    if ( *(_BYTE *)*v8 != 27 )
    {
      goto LABEL_84;
    }
    if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v15 = *(int **)(a2 + 56);
        if ( v15 )
        {
          v4 = *v15;
        }
        McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_84;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_84;
    }
    v16 = &EventPnpRequestComplete;
LABEL_83:
    McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_84;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_84;
  }
  v17 = *(_QWORD *)(v14 + 8);
  v18 = 0;
  v19 = 0LL;
  v35 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( *(_BYTE *)(v17 + 2) != 40 )
  {
    v29 = *(_BYTE *)(v17 + 72);
    v19 = *(_BYTE **)(v17 + 32);
    v20 = *(_BYTE *)(v17 + 11);
    v18 = *(_BYTE *)(v17 + 4);
    if ( !*(_BYTE *)(v17 + 2) )
    {
      goto LABEL_60;
    }
    goto LABEL_84;
  }
  v24 = 0LL;
  v36 = 0;
  if ( *(_DWORD *)(v17 + 20) )
  {
    goto LABEL_84;
  }
  v13 = 0LL;
  v37 = 0;
  if ( !*(_DWORD *)(v17 + 56) )
  {
    goto LABEL_57;
  }
  v25 = *(_DWORD *)(v17 + 56);
  v26 = (unsigned int *)(v17 + 120);
  v38 = v17 + 120;
  while ( 1 )
  {
    v27 = *v26;
    if ( (unsigned int)v27 >= 0x80 )
    {
      v28 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v27 < (unsigned int)v28 )
      {
        break;
      }
    }
LABEL_51:
    v13 = (unsigned int)(v13 + 1);
    v26 = (unsigned int *)(v38 + 4);
    v37 = v13;
    v38 += 4LL;
    if ( (unsigned int)v13 >= v25 )
    {
      goto LABEL_57;
    }
  }
  if ( *(_DWORD *)(v27 + v17) != 64 )
  {
    v13 = (unsigned int)(*(_DWORD *)(v27 + v17) - 65);
    if ( *(_DWORD *)(v27 + v17) == 65 )
    {
      v13 = v27 + 56;
      if ( v27 + 56 <= v28 )
      {
        v36 = 1;
        if ( *(_BYTE *)(v27 + v17 + 10) )
        {
          v24 = (char *)(v27 + v17 + 24);
        }
        v18 = *(_BYTE *)(v27 + v17 + 8);
        v19 = *(_BYTE **)(v27 + v17 + 16);
        v20 = *(_BYTE *)(v27 + v17 + 9);
      }
    }
    else if ( *(_DWORD *)(v27 + v17) == 66 )
    {
      v13 = v27 + 40;
      if ( v27 + 40 <= v28 )
      {
        if ( *(_DWORD *)(v27 + v17 + 12) )
        {
          v24 = (char *)(v27 + v17 + 32);
        }
        v19 = *(_BYTE **)(v27 + v17 + 24);
        goto LABEL_56;
      }
    }
    goto LABEL_49;
  }
  v13 = v27 + 40;
  if ( v27 + 40 > v28 )
  {
LABEL_49:
    if ( v36 )
    {
      goto LABEL_57;
    }
    LODWORD(v13) = v37;
    v25 = *(_DWORD *)(v17 + 56);
    goto LABEL_51;
  }
  if ( *(_BYTE *)(v27 + v17 + 10) )
  {
    v24 = (char *)(v27 + v17 + 24);
  }
  v19 = *(_BYTE **)(v27 + v17 + 16);
LABEL_56:
  v20 = *(_BYTE *)(v27 + v17 + 9);
  v18 = *(_BYTE *)(v27 + v17 + 8);
LABEL_57:
  if ( v24 )
  {
    v29 = *v24;
    v22 = 0;
LABEL_60:
    LOBYTE(v13) = v29 - 8;
    if ( (v13 & 0x5D) == 0 )
    {
      v30 = *(_BYTE *)(v17 + 3);
      if ( v30 == 1 || !v19 || !v20 )
      {
        goto LABEL_79;
      }
      LOBYTE(v17) = 0;
      v13 = (unsigned __int64)&v19[v20];
      v31 = v19 + 8;
      if ( (unsigned __int8)((*v19 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v31 <= v13 )
        {
          LOBYTE(v17) = 1;
          v22 = v19[2];
          v21 = v19[1] & 0xF;
          v23 = v19[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v31 <= v13 )
        {
          v21 = v19[2] & 0xF;
          v32 = v20;
          if ( (unsigned int)(unsigned __int8)v19[7] + 8 <= v20 )
          {
            v32 = (unsigned __int8)v19[7] + 8;
          }
          v13 = (unsigned __int64)(v19 + 13);
          v17 = (unsigned __int64)&v19[v32];
          if ( (unsigned __int64)(v19 + 13) > v17 )
          {
            v35 = 0;
          }
          else
          {
            v35 = v19[12];
          }
          if ( (unsigned __int64)(v19 + 14) <= v17 )
          {
            v23 = *(_BYTE *)v13;
          }
          LOBYTE(v17) = 1;
        }
        v22 = v35;
      }
      if ( (_BYTE)v17 )
      {
        LOBYTE(v4) = v22;
        v33 = v23;
      }
      else
      {
LABEL_79:
        v21 = 0;
        v33 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v13, v17, &Guid, a2, *(_DWORD *)(a2 + 48), v30, v18, v21, v4, v33, a2);
    }
  }
LABEL_84:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}
