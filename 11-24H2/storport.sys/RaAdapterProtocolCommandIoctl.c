/*
 * XREFs of RaAdapterProtocolCommandIoctl
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaGetProtocolCommandEffects
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaValidateProtocolCommandIoctl
 */

__int64 __fastcall RaAdapterProtocolCommandIoctl(__int64 *a1, __int64 a2)
{
  int v2; // ebx
  int ProtocolCommandEffects; // esi
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  int *v10; // rax
  __int64 v11; // rdx
  char v12; // r15
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // bp
  unsigned __int8 v16; // r11
  char v17; // r12
  char v18; // cl
  char v19; // al
  const EVENT_DESCRIPTOR *v20; // rdx
  char *v21; // r11
  unsigned int v22; // eax
  unsigned int *v23; // r13
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  unsigned __int64 v29; // r8
  unsigned __int8 v30; // [rsp+60h] [rbp-68h] BYREF
  char v31[3]; // [rsp+61h] [rbp-67h] BYREF
  int v32; // [rsp+64h] [rbp-64h]
  unsigned int v33; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = 0;
  v30 = 0;
  v31[0] = 0;
  if ( !a1[76] || !a1[77] )
  {
    ProtocolCommandEffects = -1073741823;
LABEL_4:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_5;
  }
  ProtocolCommandEffects = RaValidateProtocolCommandIoctl(a1[1], (_IRP *)a2);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_4;
  }
  ProtocolCommandEffects = RaGetProtocolCommandEffects((_QWORD *)a1[1], (_IRP *)a2, &v30, v31);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_4;
  }
  ProtocolCommandEffects = RaidAdapterSendSrbProtocolCommandSynchronously((__int64)a1, (_IRP *)a2, v30);
  if ( ProtocolCommandEffects < 0 )
  {
    goto LABEL_4;
  }
LABEL_5:
  v6 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = ProtocolCommandEffects;
  if ( v6 )
  {
    goto LABEL_9;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v8 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_29;
  }
  if ( *(_BYTE *)v8 != 15 )
  {
    if ( *(_BYTE *)v8 != 27 )
    {
      goto LABEL_9;
    }
    if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v10 = *(int **)(a2 + 56);
        if ( v10 )
        {
          v2 = *v10;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_9;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_9;
    }
    v20 = &EventPnpRequestComplete;
LABEL_29:
    McTemplateK0pd_EtwWriteTransfer(v7, v20, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_9;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_9;
  }
  v11 = *(_QWORD *)(v8 + 8);
  v12 = 0;
  v13 = 0LL;
  v30 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  if ( *(_BYTE *)(v11 + 2) != 40 )
  {
    v18 = *(_BYTE *)(v11 + 72);
    v13 = *(_BYTE **)(v11 + 32);
    v14 = *(_BYTE *)(v11 + 11);
    v12 = *(_BYTE *)(v11 + 4);
    if ( !*(_BYTE *)(v11 + 2) )
    {
LABEL_23:
      LOBYTE(v7) = v18 - 8;
      if ( (v7 & 0x5D) == 0 )
      {
        if ( *(_BYTE *)(v11 + 3) == 1 || !v13 || !v14 )
        {
          goto LABEL_25;
        }
        v26 = 0;
        v7 = (unsigned __int64)&v13[v14];
        v27 = v13 + 8;
        if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v27 <= v7 )
          {
            v26 = 1;
            v16 = v13[2];
            v15 = v13[1] & 0xF;
            v17 = v13[3];
          }
        }
        else
        {
          if ( (unsigned __int64)v27 <= v7 )
          {
            v15 = v13[2] & 0xF;
            v28 = v14;
            if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
            {
              v28 = (unsigned __int8)v13[7] + 8;
            }
            v7 = (unsigned __int64)(v13 + 13);
            v29 = (unsigned __int64)&v13[v28];
            if ( (unsigned __int64)(v13 + 13) > v29 )
            {
              v30 = 0;
            }
            else
            {
              v30 = v13[12];
            }
            if ( (unsigned __int64)(v13 + 14) <= v29 )
            {
              v17 = *(_BYTE *)v7;
            }
            v26 = 1;
          }
          v16 = v30;
        }
        if ( v26 )
        {
          LOBYTE(v2) = v16;
          v19 = v17;
        }
        else
        {
LABEL_25:
          v15 = 0;
          v19 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v7,
          v11,
          &Guid,
          a2,
          *(_DWORD *)(a2 + 48),
          *(_BYTE *)(v11 + 3),
          v12,
          v15,
          v2,
          v19,
          a2);
      }
    }
    goto LABEL_9;
  }
  v21 = 0LL;
  v31[0] = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_9;
  }
  v22 = *(_DWORD *)(v11 + 56);
  v7 = 0LL;
  v32 = 0;
  v33 = v22;
  if ( !v22 )
  {
    goto LABEL_40;
  }
  v23 = (unsigned int *)(v11 + 120);
  while ( 1 )
  {
    v24 = *v23;
    if ( (unsigned int)v24 >= 0x80 )
    {
      v25 = *(unsigned int *)(v11 + 16);
      if ( (unsigned int)v24 < (unsigned int)v25 )
      {
        break;
      }
    }
LABEL_63:
    v7 = (unsigned int)(v7 + 1);
    ++v23;
    v32 = v7;
    if ( (unsigned int)v7 >= v33 )
    {
      goto LABEL_40;
    }
  }
  if ( *(_DWORD *)(v24 + v11) == 64 )
  {
    v7 = v24 + 40;
    if ( v24 + 40 <= v25 )
    {
      if ( *(_BYTE *)(v24 + v11 + 10) )
      {
        v21 = (char *)(v24 + v11 + 24);
      }
      v13 = *(_BYTE **)(v24 + v11 + 16);
      goto LABEL_61;
    }
    goto LABEL_39;
  }
  v7 = (unsigned int)(*(_DWORD *)(v24 + v11) - 65);
  if ( *(_DWORD *)(v24 + v11) == 65 )
  {
    v7 = v24 + 56;
    if ( v24 + 56 <= v25 )
    {
      v31[0] = 1;
      if ( *(_BYTE *)(v24 + v11 + 10) )
      {
        v21 = (char *)(v24 + v11 + 24);
      }
      v12 = *(_BYTE *)(v24 + v11 + 8);
      v13 = *(_BYTE **)(v24 + v11 + 16);
      v14 = *(_BYTE *)(v24 + v11 + 9);
    }
    goto LABEL_39;
  }
  if ( *(_DWORD *)(v24 + v11) != 66 || (v7 = v24 + 40, v24 + 40 > v25) )
  {
LABEL_39:
    if ( v31[0] )
    {
      goto LABEL_40;
    }
    LODWORD(v7) = v32;
    goto LABEL_63;
  }
  if ( *(_DWORD *)(v24 + v11 + 12) )
  {
    v21 = (char *)(v24 + v11 + 32);
  }
  v13 = *(_BYTE **)(v24 + v11 + 24);
LABEL_61:
  v14 = *(_BYTE *)(v24 + v11 + 9);
  v12 = *(_BYTE *)(v24 + v11 + 8);
LABEL_40:
  if ( v21 )
  {
    v18 = *v21;
    v16 = 0;
    goto LABEL_23;
  }
LABEL_9:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)ProtocolCommandEffects;
}
