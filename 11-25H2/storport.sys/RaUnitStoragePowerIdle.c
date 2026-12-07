/*
 * XREFs of RaUnitStoragePowerIdle
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxIdleComponentFromIoctl
 */

__int64 __fastcall RaUnitStoragePowerIdle(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  int v5; // ebx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  int *v10; // rax
  unsigned __int64 v11; // rdx
  char v12; // r14
  _BYTE *v13; // r9
  unsigned __int8 v14; // r10
  char v15; // si
  char v16; // r11
  char v17; // r15
  char v18; // cl
  char v19; // r8
  char v20; // al
  const EVENT_DESCRIPTOR *v21; // rdx
  char *v22; // r11
  unsigned int v23; // r13d
  unsigned int *v24; // r12
  __int64 v25; // rax
  unsigned __int64 v26; // rbp
  _BYTE *v27; // rax
  unsigned int v28; // eax
  int v29; // [rsp+20h] [rbp-A8h]
  char v30; // [rsp+60h] [rbp-68h]
  char v31; // [rsp+61h] [rbp-67h]
  int v32; // [rsp+64h] [rbp-64h]
  unsigned int v33; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = -1073741823;
  v32 = -1073741823;
  v5 = 0;
  if ( RaidUnitCheckAndAcquirePoFx(a1) )
  {
    RaidUnitPoFxIdleComponentFromIoctl(a1);
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    v2 = 0;
    v32 = 0;
  }
  v6 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v2;
  if ( v6 )
  {
    goto LABEL_7;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v8 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v8 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_7;
    }
    v29 = *(_DWORD *)(a2 + 48);
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_23;
  }
  if ( *(_BYTE *)v8 != 15 )
  {
    if ( *(_BYTE *)v8 != 27 )
    {
      goto LABEL_7;
    }
    if ( *(_BYTE *)(v8 + 1) == 7 && !*(_DWORD *)(v8 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v10 = *(int **)(a2 + 56);
        if ( v10 )
        {
          v5 = *v10;
        }
        McTemplateK0pqd_EtwWriteTransfer(v7, v8, &Guid, a2, v5, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_7;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_7;
    }
    v21 = &EventPnpRequestComplete;
    v29 = *(_DWORD *)(a2 + 48);
LABEL_23:
    McTemplateK0pd_EtwWriteTransfer(v7, v21, &Guid, a2, v29);
    goto LABEL_7;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_7;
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
LABEL_17:
      LOBYTE(v7) = v18 - 8;
      if ( (v7 & 0x5D) == 0 )
      {
        v19 = *(_BYTE *)(v11 + 3);
        if ( v19 == 1 || !v13 || !v14 )
        {
          goto LABEL_19;
        }
        LOBYTE(v11) = 0;
        v7 = (unsigned __int64)&v13[v14];
        v27 = v13 + 8;
        if ( (unsigned __int8)((*v13 & 0x7F) - 114) <= 1u )
        {
          if ( (unsigned __int64)v27 <= v7 )
          {
            LOBYTE(v11) = 1;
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
            v11 = (unsigned __int64)&v13[v28];
            if ( (unsigned __int64)(v13 + 13) > v11 )
            {
              v30 = 0;
            }
            else
            {
              v30 = v13[12];
            }
            if ( (unsigned __int64)(v13 + 14) <= v11 )
            {
              v17 = *(_BYTE *)v7;
            }
            LOBYTE(v11) = 1;
          }
          v16 = v30;
        }
        if ( (_BYTE)v11 )
        {
          LOBYTE(v5) = v16;
          v20 = v17;
        }
        else
        {
LABEL_19:
          v15 = 0;
          v20 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v7, v11, &Guid, a2, *(_DWORD *)(a2 + 48), v19, v12, v15, v5, v20, a2);
      }
    }
    goto LABEL_7;
  }
  v22 = 0LL;
  v31 = 0;
  if ( *(_DWORD *)(v11 + 20) )
  {
    goto LABEL_7;
  }
  v23 = 0;
  v33 = *(_DWORD *)(v11 + 56);
  if ( !v33 )
  {
    goto LABEL_35;
  }
  v24 = (unsigned int *)(v11 + 120);
  while ( 1 )
  {
    v25 = *v24;
    if ( (unsigned int)v25 >= 0x80 )
    {
      v26 = *(unsigned int *)(v11 + 16);
      if ( (unsigned int)v25 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_53:
    ++v23;
    ++v24;
    if ( v23 >= v33 )
    {
      goto LABEL_34;
    }
  }
  if ( *(_DWORD *)(v25 + v11) == 64 )
  {
    v7 = v25 + 40;
    if ( v25 + 40 <= v26 )
    {
      if ( *(_BYTE *)(v25 + v11 + 10) )
      {
        v22 = (char *)(v25 + v11 + 24);
      }
      v13 = *(_BYTE **)(v25 + v11 + 16);
      goto LABEL_58;
    }
    goto LABEL_33;
  }
  v7 = (unsigned int)(*(_DWORD *)(v25 + v11) - 65);
  if ( *(_DWORD *)(v25 + v11) == 65 )
  {
    v7 = v25 + 56;
    if ( v25 + 56 <= v26 )
    {
      v31 = 1;
      if ( *(_BYTE *)(v25 + v11 + 10) )
      {
        v22 = (char *)(v25 + v11 + 24);
      }
      v12 = *(_BYTE *)(v25 + v11 + 8);
      v13 = *(_BYTE **)(v25 + v11 + 16);
      v14 = *(_BYTE *)(v25 + v11 + 9);
    }
LABEL_33:
    if ( v31 )
    {
      goto LABEL_34;
    }
    goto LABEL_53;
  }
  if ( *(_DWORD *)(v25 + v11) != 66 )
  {
    goto LABEL_33;
  }
  v7 = v25 + 40;
  if ( v25 + 40 > v26 )
  {
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v25 + v11 + 12) )
  {
    v22 = (char *)(v25 + v11 + 32);
  }
  v13 = *(_BYTE **)(v25 + v11 + 24);
LABEL_58:
  v14 = *(_BYTE *)(v25 + v11 + 9);
  v12 = *(_BYTE *)(v25 + v11 + 8);
LABEL_34:
  v2 = v32;
LABEL_35:
  if ( v22 )
  {
    v18 = *v22;
    v16 = 0;
    goto LABEL_17;
  }
LABEL_7:
  IofCompleteRequest((PIRP)a2, 0);
  return v2;
}
