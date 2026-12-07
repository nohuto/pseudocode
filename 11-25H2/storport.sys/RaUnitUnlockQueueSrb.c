/*
 * XREFs of RaUnitUnlockQueueSrb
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
 *     RaidUnitRestartQueue
 */

__int64 __fastcall RaUnitUnlockQueueSrb(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v4; // ebx
  __int64 v6; // rcx
  bool v7; // zf
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  int *v11; // rax
  unsigned __int64 v12; // rdx
  char v13; // r15
  _BYTE *v14; // r9
  unsigned __int8 v15; // r10
  char v16; // si
  char v17; // r13
  char v18; // r12
  char v19; // cl
  char v20; // r8
  char v21; // al
  const EVENT_DESCRIPTOR *v22; // rdx
  char *v23; // r11
  unsigned int v24; // r8d
  unsigned int *v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // r14
  _BYTE *v28; // rax
  unsigned int v29; // eax
  KIRQL v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  char v34; // [rsp+60h] [rbp-49h]
  int v35; // [rsp+68h] [rbp-41h]
  unsigned __int64 v36; // [rsp+70h] [rbp-39h]
  GUID Guid; // [rsp+78h] [rbp-31h] BYREF
  _OWORD v38[2]; // [rsp+88h] [rbp-21h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-1h]
  __int64 v40; // [rsp+B8h] [rbp+Fh]

  v2 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  memset(v38, 0, sizeof(v38));
  v6 = *(_QWORD *)(v2 + 8);
  v40 = 0LL;
  v39 = 0LL;
  *(_BYTE *)(v6 + 3) = 1;
  *(_BYTE *)(a1 + 757) = 0;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 80LL) &= ~0x20u;
    v31 = *(_QWORD *)(a1 + 32);
    if ( (*(_DWORD *)(v31 + 80) & 0x1E0) == 0 && *(int *)(v31 + 84) <= 0 )
    {
      v32 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)&v38[0] = 0x3800000038LL;
      DWORD2(v38[0]) = 3;
      WORD4(v39) = 1;
      HIDWORD(v39) = 4;
      WORD5(v39) = *(_WORD *)(v32 + 56);
      LOWORD(v40) = *(_WORD *)(a1 + 104);
      BYTE2(v40) = *(_BYTE *)(a1 + 106);
      if ( *(_DWORD *)v32 == 1094997074 )
      {
        v33 = v32 + 376;
      }
      else if ( *(_DWORD *)v32 == 1314275652 )
      {
        v33 = v32 + 168;
      }
      else
      {
        v33 = 0LL;
      }
      RaCallMiniportUnitControl(v33, 31LL, (__int64)v38);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v30);
  }
  RaidUnitRestartQueue(a1, 0);
  v7 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v7 )
  {
    goto LABEL_6;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v9 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v9 == 14 )
  {
    if ( (byte_140176512 & 8) == 0 )
    {
      goto LABEL_6;
    }
    v22 = (const EVENT_DESCRIPTOR *)&EventNonReadWriteRequestComplete;
    goto LABEL_22;
  }
  if ( *(_BYTE *)v9 != 15 )
  {
    if ( *(_BYTE *)v9 != 27 )
    {
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v9 + 1) == 7 && !*(_DWORD *)(v9 + 8) )
    {
      if ( (byte_140176512 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v4 = *v11;
        }
        McTemplateK0pqd_EtwWriteTransfer(v8, v9, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_6;
    }
    if ( (byte_140176512 & 0x20) == 0 )
    {
      goto LABEL_6;
    }
    v22 = (const EVENT_DESCRIPTOR *)&EventPnpRequestComplete;
LABEL_22:
    McTemplateK0pd_EtwWriteTransfer(v8, v22, &Guid, a2, *(_DWORD *)(a2 + 48));
    goto LABEL_6;
  }
  if ( byte_140176511 >= 0 )
  {
    goto LABEL_6;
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
      goto LABEL_16;
    }
    goto LABEL_6;
  }
  v23 = 0LL;
  v34 = 0;
  if ( *(_DWORD *)(v12 + 20) )
  {
    goto LABEL_6;
  }
  v8 = 0LL;
  v35 = 0;
  if ( !*(_DWORD *)(v12 + 56) )
  {
    goto LABEL_33;
  }
  v24 = *(_DWORD *)(v12 + 56);
  v25 = (unsigned int *)(v12 + 120);
  v36 = v12 + 120;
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
LABEL_51:
    v8 = (unsigned int)(v8 + 1);
    v25 = (unsigned int *)(v36 + 4);
    v35 = v8;
    v36 += 4LL;
    if ( (unsigned int)v8 >= v24 )
    {
      goto LABEL_33;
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
    goto LABEL_32;
  }
  v8 = (unsigned int)(*(_DWORD *)(v26 + v12) - 65);
  if ( *(_DWORD *)(v26 + v12) == 65 )
  {
    v8 = v26 + 56;
    if ( v26 + 56 <= v27 )
    {
      v34 = 1;
      if ( *(_BYTE *)(v26 + v12 + 10) )
      {
        v23 = (char *)(v26 + v12 + 24);
      }
      v13 = *(_BYTE *)(v26 + v12 + 8);
      v14 = *(_BYTE **)(v26 + v12 + 16);
      v15 = *(_BYTE *)(v26 + v12 + 9);
    }
    goto LABEL_32;
  }
  if ( *(_DWORD *)(v26 + v12) != 66 || (v8 = v26 + 40, v26 + 40 > v27) )
  {
LABEL_32:
    if ( v34 )
    {
      goto LABEL_33;
    }
    LODWORD(v8) = v35;
    v24 = *(_DWORD *)(v12 + 56);
    goto LABEL_51;
  }
  if ( *(_DWORD *)(v26 + v12 + 12) )
  {
    v23 = (char *)(v26 + v12 + 32);
  }
  v14 = *(_BYTE **)(v26 + v12 + 24);
LABEL_56:
  v15 = *(_BYTE *)(v26 + v12 + 9);
  v13 = *(_BYTE *)(v26 + v12 + 8);
LABEL_33:
  if ( v23 )
  {
    v19 = *v23;
LABEL_16:
    LOBYTE(v8) = v19 - 8;
    if ( (v8 & 0x5D) == 0 )
    {
      v20 = *(_BYTE *)(v12 + 3);
      if ( v20 == 1 || !v14 || !v15 )
      {
        goto LABEL_18;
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
LABEL_40:
          LOBYTE(v12) = 1;
        }
      }
      else if ( (unsigned __int64)v28 <= v8 )
      {
        v17 = v14[2];
        v16 = v14[1] & 0xF;
        v18 = v14[3];
        goto LABEL_40;
      }
      if ( (_BYTE)v12 )
      {
        LOBYTE(v4) = v17;
        v21 = v18;
      }
      else
      {
LABEL_18:
        v16 = 0;
        v21 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v8, v12, &Guid, a2, *(_DWORD *)(a2 + 48), v20, v13, v16, v4, v21, a2);
    }
  }
LABEL_6:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
