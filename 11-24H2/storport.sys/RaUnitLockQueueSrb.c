/*
 * XREFs of RaUnitLockQueueSrb
 * Callers:
 *     RaDriverScsiIrp
 *     RaUnitScsiIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

__int64 __fastcall RaUnitLockQueueSrb(__int64 a1, __int64 a2)
{
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  int v6; // ebx
  bool v7; // zf
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int *v11; // rax
  unsigned __int64 v12; // rdx
  char v13; // r15
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // r11
  char v17; // r13
  char v18; // r12
  char v19; // cl
  char v20; // r8
  char v21; // al
  const EVENT_DESCRIPTOR *v22; // rdx
  char *v23; // rsi
  unsigned int v24; // r8d
  unsigned int *v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // r14
  _BYTE *v28; // rax
  unsigned int v29; // eax
  KIRQL v30; // r14
  __int64 v31; // rdx
  char v32; // al
  char v33; // cl
  char v34; // al
  __int64 v35; // rcx
  char v36; // [rsp+60h] [rbp-49h]
  int v37; // [rsp+68h] [rbp-41h]
  unsigned __int64 v38; // [rsp+70h] [rbp-39h]
  GUID Guid; // [rsp+78h] [rbp-31h] BYREF
  _OWORD v40[2]; // [rsp+88h] [rbp-21h] BYREF
  __int128 v41; // [rsp+A8h] [rbp-1h]
  __int64 v42; // [rsp+B8h] [rbp+Fh]

  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 3LL) = 1;
  *(_BYTE *)(a1 + 757) = 1;
  v4 = *(_QWORD *)(a1 + 808);
  do
  {
    if ( (v4 & 3) != 0 )
    {
      break;
    }
    v5 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 808), v4 | 2, v4);
  }
  while ( v5 != v4 );
  v6 = 0;
  v42 = 0LL;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) |= 0x20u;
    v31 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)&v40[0] = 0x3800000038LL;
    v32 = *(_BYTE *)(a1 + 105);
    DWORD2(v40[0]) = 2;
    WORD4(v41) = 1;
    HIDWORD(v41) = 4;
    WORD5(v41) = *(_WORD *)(v31 + 56);
    v33 = *(_BYTE *)(a1 + 104);
    BYTE1(v42) = v32;
    v34 = *(_BYTE *)(a1 + 106);
    LOBYTE(v42) = v33;
    BYTE2(v42) = v34;
    if ( *(_DWORD *)v31 == 1094997074 )
    {
      v35 = v31 + 376;
    }
    else
    {
      v35 = v31 + 168;
      if ( *(_DWORD *)v31 != 1314275652 )
      {
        v35 = 0LL;
      }
    }
    RaCallMiniportUnitControl(v35, 31LL, (__int64)v40);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v30);
  }
  v7 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v7 )
  {
    goto LABEL_9;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v9 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_9;
    }
    v22 = (const EVENT_DESCRIPTOR *)&EventNonReadWriteRequestComplete;
    goto LABEL_25;
  }
  if ( *(_BYTE *)v9 != 15 )
  {
    if ( *(_BYTE *)v9 != 27 )
    {
      goto LABEL_9;
    }
    if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v6 = *v11;
        }
        McTemplateK0pqd_EtwWriteTransfer(v8, v9, &Guid, a2, v6, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_9;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_9;
    }
    v22 = (const EVENT_DESCRIPTOR *)&EventPnpRequestComplete;
LABEL_25:
    McTemplateK0pd_EtwWriteTransfer(v8, v22, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_9;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_9;
  }
  v12 = *(_QWORD *)(v9 + 8);
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( *(_BYTE *)(v12 + 2) != 40 )
  {
    v19 = *(_BYTE *)(v12 + 72);
    v14 = *(_BYTE **)(v12 + 32);
    v15 = *(_BYTE *)(v12 + 11);
    v13 = *(_BYTE *)(v12 + 4);
    if ( !*(_BYTE *)(v12 + 2) )
    {
      goto LABEL_19;
    }
    goto LABEL_9;
  }
  v23 = 0LL;
  v36 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_9;
  }
  v8 = 0LL;
  v37 = 0;
  if ( !*(_DWORD *)(v12 + 56) )
  {
    goto LABEL_36;
  }
  v24 = *(_DWORD *)(v12 + 56);
  v25 = (unsigned int *)(v12 + 120);
  v38 = v12 + 120;
  while ( 1 )
  {
    v26 = *v25;
    if ( (unsigned int)v26 >= 0x80 )
    {
      v27 = *(unsigned int *)(v12 + 16);
      if ( (unsigned int)v26 < (unsigned int)v27 )
      {
        break;
      }
    }
LABEL_58:
    v8 = (unsigned int)(v8 + 1);
    v25 = (unsigned int *)(v38 + 4);
    v37 = v8;
    v38 += 4LL;
    if ( (unsigned int)v8 >= v24 )
    {
      goto LABEL_36;
    }
  }
  if ( *(_DWORD *)(v26 + v12) == 64 )
  {
    v8 = v26 + 40;
    if ( v26 + 40 <= v27 )
    {
      if ( *(_BYTE *)(v26 + v12 + 10) )
      {
        v23 = (char *)(v26 + v12 + 24);
      }
      v14 = *(_BYTE **)(v26 + v12 + 16);
      goto LABEL_56;
    }
    goto LABEL_35;
  }
  v8 = (unsigned int)(*(_DWORD *)(v26 + v12) - 65);
  if ( *(_DWORD *)(v26 + v12) == 65 )
  {
    v8 = v26 + 56;
    if ( v26 + 56 <= v27 )
    {
      v36 = 1;
      if ( *(_BYTE *)(v26 + v12 + 10) )
      {
        v23 = (char *)(v26 + v12 + 24);
      }
      v13 = *(_BYTE *)(v26 + v12 + 8);
      v14 = *(_BYTE **)(v26 + v12 + 16);
      v15 = *(_BYTE *)(v26 + v12 + 9);
    }
    goto LABEL_35;
  }
  if ( *(_DWORD *)(v26 + v12) != 66 || (v8 = v26 + 40, v26 + 40 > v27) )
  {
LABEL_35:
    if ( v36 )
    {
      goto LABEL_36;
    }
    LODWORD(v8) = v37;
    v24 = *(_DWORD *)(v12 + 56);
    goto LABEL_58;
  }
  if ( *(_DWORD *)(v26 + v12 + 12) )
  {
    v23 = (char *)(v26 + v12 + 32);
  }
  v14 = *(_BYTE **)(v26 + v12 + 24);
LABEL_56:
  v15 = *(_BYTE *)(v26 + v12 + 9);
  v13 = *(_BYTE *)(v26 + v12 + 8);
LABEL_36:
  if ( v23 )
  {
    v19 = *v23;
LABEL_19:
    LOBYTE(v8) = v19 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v20 = *(_BYTE *)(v12 + 3);
      if ( v20 == 1 || !v14 || !v15 )
      {
        goto LABEL_21;
      }
      LOBYTE(v12) = 0;
      v8 = (unsigned __int64)&v14[v15];
      v28 = v14 + 8;
      if ( (unsigned __int8)((*v14 & 0x7F) - 114) > 1u )
      {
        if ( (unsigned __int64)v28 <= v8 )
        {
          v16 = v14[2] & 0xF;
          v29 = v15;
          if ( (unsigned int)(unsigned __int8)v14[7] + 8 <= v15 )
          {
            v29 = (unsigned __int8)v14[7] + 8;
          }
          v8 = (unsigned __int64)(v14 + 13);
          v12 = (unsigned __int64)&v14[v29];
          if ( (unsigned __int64)(v14 + 13) <= v12 )
          {
            v17 = v14[12];
          }
          if ( (unsigned __int64)(v14 + 14) <= v12 )
          {
            v18 = *(_BYTE *)v8;
          }
LABEL_43:
          LOBYTE(v12) = 1;
        }
      }
      else if ( (unsigned __int64)v28 <= v8 )
      {
        v17 = v14[2];
        v16 = v14[1] & 0xF;
        v18 = v14[3];
        goto LABEL_43;
      }
      if ( (_BYTE)v12 )
      {
        LOBYTE(v6) = v17;
        v21 = v18;
      }
      else
      {
LABEL_21:
        v16 = 0;
        v21 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v8, v12, &Guid, a2, *(_DWORD *)(a2 + 48), v20, v13, v16, v6, v21, a2);
    }
  }
LABEL_9:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
