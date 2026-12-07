/*
 * XREFs of RaUnitDeleteDeviceIrp
 * Callers:
 *     RaUnitRemoveDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterRemoveUnit
 *     RaidAdapterRemoveZombieUnit
 *     RaidDeleteUnit
 *     RaidIsUnitControlSupported
 *     RaidUnitUnRegisterInterfaces
 *     RaUnitWaitForRemoveLock
 */

__int64 __fastcall RaUnitDeleteDeviceIrp(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  unsigned int v7; // eax
  __int64 v8; // r15
  int v9; // edi
  unsigned int v10; // r13d
  __int16 v11; // ax
  int v12; // eax
  __int64 v13; // rcx
  char v14; // bl
  _DEVICE_OBJECT *v15; // rcx
  bool v16; // zf
  unsigned __int64 v17; // rcx
  __int64 v18; // rdx
  int *v19; // rax
  const EVENT_DESCRIPTOR *v20; // rdx
  unsigned __int64 v21; // rdx
  char v22; // r15
  _BYTE *v23; // r9
  unsigned __int8 v24; // r10
  char v25; // bl
  char v26; // r11
  char v27; // r12
  char *v28; // r11
  unsigned int *v29; // r13
  __int64 v30; // rax
  unsigned __int64 v31; // rsi
  char v32; // cl
  char v33; // r8
  _BYTE *v34; // rax
  unsigned int v35; // eax
  char v36; // al
  char v38; // [rsp+60h] [rbp-19h]
  char v39; // [rsp+61h] [rbp-18h]
  unsigned int v40; // [rsp+64h] [rbp-15h]
  int v41; // [rsp+68h] [rbp-11h]
  unsigned int v42; // [rsp+6Ch] [rbp-Dh]
  __int128 v43; // [rsp+70h] [rbp-9h] BYREF
  GUID Guid; // [rsp+80h] [rbp+7h] BYREF

  if ( ((_InterlockedExchange((volatile __int32 *)(a1 + 56), 6) - 5) & 0xFFFFFFFD) != 0 )
  {
    RaidUnitUnRegisterInterfaces(a1);
  }
  v4 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v5 = *(_DWORD *)(v4 + *(_QWORD *)(a1 + 40));
  while ( (v5 & 1) == 0 )
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + *(_QWORD *)(a1 + 40)), v5 - 2, v5);
    if ( v6 == v5 )
    {
      goto LABEL_9;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
  }
LABEL_9:
  v7 = RaUnitWaitForRemoveLock(a1);
  v8 = *(_QWORD *)(a1 + 24);
  v9 = 0;
  v10 = v7;
  v40 = v7;
  if ( *(_DWORD *)(v8 + 88) != 5 )
  {
    if ( RaidIsUnitControlSupported(a1, 9) )
    {
      v11 = *(_WORD *)(v8 + 56);
      v43 = 0LL;
      WORD1(v43) = v11;
      WORD4(v43) = *(_WORD *)(a1 + 104);
      BYTE10(v43) = *(_BYTE *)(a1 + 106);
      v12 = *(_DWORD *)v8;
      LOWORD(v43) = 1;
      DWORD1(v43) = 4;
      if ( v12 == 1094997074 )
      {
        v13 = v8 + 376;
      }
      else
      {
        v13 = v8 + 168;
        if ( v12 != 1314275652 )
        {
          v13 = 0LL;
        }
      }
      RaCallMiniportUnitControl(v13, 9LL, (__int64)&v43);
    }
    if ( (*(_BYTE *)(a1 + 504) & 0x20) != 0 )
    {
      RaidAdapterRemoveZombieUnit(v8, a1);
    }
    else
    {
      RaidAdapterRemoveUnit(v8, a1);
    }
  }
  v14 = *(_BYTE *)(a1 + 504);
  RaidDeleteUnit(a1);
  if ( (v14 & 0x40) != 0 )
  {
    v15 = *(_DEVICE_OBJECT **)(v8 + 32);
    *(_BYTE *)(v8 + 106) = 1;
    IoInvalidateDeviceRelations(v15, BusRelations);
  }
  v16 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v10;
  if ( v16 )
  {
    goto LABEL_88;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v18 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v18 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_88;
    }
    v20 = &EventNonReadWriteRequestComplete;
    goto LABEL_87;
  }
  if ( *(_BYTE *)v18 != 15 )
  {
    if ( *(_BYTE *)v18 != 27 )
    {
      goto LABEL_88;
    }
    if ( *(_BYTE *)(v18 + 1) == 7 && !*(_DWORD *)(v18 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v19 = *(int **)(a2 + 56);
        if ( v19 )
        {
          v9 = *v19;
        }
        McTemplateK0pqd_EtwWriteTransfer(v17, v18, &Guid, a2, v9, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_88;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_88;
    }
    v20 = &EventPnpRequestComplete;
LABEL_87:
    McTemplateK0pd_EtwWriteTransfer(v17, v20, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_88;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_88;
  }
  v21 = *(_QWORD *)(v18 + 8);
  v22 = 0;
  v23 = 0LL;
  v38 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  if ( *(_BYTE *)(v21 + 2) != 40 )
  {
    v32 = *(_BYTE *)(v21 + 72);
    v23 = *(_BYTE **)(v21 + 32);
    v24 = *(_BYTE *)(v21 + 11);
    v22 = *(_BYTE *)(v21 + 4);
    if ( !*(_BYTE *)(v21 + 2) )
    {
      goto LABEL_64;
    }
    goto LABEL_88;
  }
  v28 = 0LL;
  v39 = 0;
  if ( *(_DWORD *)(v21 + 20) )
  {
    goto LABEL_88;
  }
  v17 = 0LL;
  v41 = 0;
  v42 = *(_DWORD *)(v21 + 56);
  if ( !v42 )
  {
    goto LABEL_61;
  }
  v29 = (unsigned int *)(v21 + 120);
  while ( 1 )
  {
    v30 = *v29;
    if ( (unsigned int)v30 >= 0x80 )
    {
      v31 = *(unsigned int *)(v21 + 16);
      if ( (unsigned int)v30 < (unsigned int)v31 )
      {
        break;
      }
    }
LABEL_54:
    v17 = (unsigned int)(v17 + 1);
    ++v29;
    v41 = v17;
    if ( (unsigned int)v17 >= v42 )
    {
      goto LABEL_60;
    }
  }
  if ( *(_DWORD *)(v30 + v21) != 64 )
  {
    v17 = (unsigned int)(*(_DWORD *)(v30 + v21) - 65);
    if ( *(_DWORD *)(v30 + v21) == 65 )
    {
      v17 = v30 + 56;
      if ( v30 + 56 <= v31 )
      {
        v39 = 1;
        if ( *(_BYTE *)(v30 + v21 + 10) )
        {
          v28 = (char *)(v30 + v21 + 24);
        }
        v22 = *(_BYTE *)(v30 + v21 + 8);
        v23 = *(_BYTE **)(v30 + v21 + 16);
        v24 = *(_BYTE *)(v30 + v21 + 9);
      }
    }
    else if ( *(_DWORD *)(v30 + v21) == 66 )
    {
      v17 = v30 + 40;
      if ( v30 + 40 <= v31 )
      {
        if ( *(_DWORD *)(v30 + v21 + 12) )
        {
          v28 = (char *)(v30 + v21 + 32);
        }
        v23 = *(_BYTE **)(v30 + v21 + 24);
        goto LABEL_59;
      }
    }
    goto LABEL_52;
  }
  v17 = v30 + 40;
  if ( v30 + 40 > v31 )
  {
LABEL_52:
    if ( v39 )
    {
      goto LABEL_60;
    }
    LODWORD(v17) = v41;
    goto LABEL_54;
  }
  if ( *(_BYTE *)(v30 + v21 + 10) )
  {
    v28 = (char *)(v30 + v21 + 24);
  }
  v23 = *(_BYTE **)(v30 + v21 + 16);
LABEL_59:
  v24 = *(_BYTE *)(v30 + v21 + 9);
  v22 = *(_BYTE *)(v30 + v21 + 8);
LABEL_60:
  v10 = v40;
LABEL_61:
  if ( v28 )
  {
    v32 = *v28;
    v26 = 0;
LABEL_64:
    LOBYTE(v17) = v32 - 8;
    if ( (v17 & 0x5D) == 0 )
    {
      v33 = *(_BYTE *)(v21 + 3);
      if ( v33 == 1 || !v23 || !v24 )
      {
        goto LABEL_83;
      }
      LOBYTE(v21) = 0;
      v17 = (unsigned __int64)&v23[v24];
      v34 = v23 + 8;
      if ( (unsigned __int8)((*v23 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v34 <= v17 )
        {
          LOBYTE(v21) = 1;
          v26 = v23[2];
          v25 = v23[1] & 0xF;
          v27 = v23[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v34 <= v17 )
        {
          v25 = v23[2] & 0xF;
          v35 = v24;
          if ( (unsigned int)(unsigned __int8)v23[7] + 8 <= v24 )
          {
            v35 = (unsigned __int8)v23[7] + 8;
          }
          v17 = (unsigned __int64)(v23 + 13);
          v21 = (unsigned __int64)&v23[v35];
          if ( (unsigned __int64)(v23 + 13) > v21 )
          {
            v38 = 0;
          }
          else
          {
            v38 = v23[12];
          }
          if ( (unsigned __int64)(v23 + 14) <= v21 )
          {
            v27 = *(_BYTE *)v17;
          }
          LOBYTE(v21) = 1;
        }
        v26 = v38;
      }
      if ( (_BYTE)v21 )
      {
        LOBYTE(v9) = v26;
        v36 = v27;
      }
      else
      {
LABEL_83:
        v25 = 0;
        v36 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v17, v21, &Guid, a2, *(_DWORD *)(a2 + 48), v33, v22, v25, v9, v36, a2);
    }
  }
LABEL_88:
  IofCompleteRequest((PIRP)a2, 0);
  return v10;
}
