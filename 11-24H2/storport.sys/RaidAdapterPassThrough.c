/*
 * XREFs of RaidAdapterPassThrough
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     PortPassThroughExBasicValidation
 *     PortPassThroughExSendAsync
 *     RaidAdapterFindUnit
 *     RaidRecordPassthroughData
 */

__int64 __fastcall RaidAdapterPassThrough(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbp
  int v4; // ebx
  char v8; // si
  unsigned int v9; // esi
  bool v10; // zf
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // rdx
  char v15; // al
  unsigned __int8 *v16; // rax
  _BYTE *v17; // rdx
  unsigned __int8 v18; // si
  __int64 *Unit; // r11
  __int64 v20; // rax
  __int64 v21; // r11
  __int64 v22; // r9
  unsigned int v23; // r10d
  int *v24; // rax
  __int64 v25; // rdx
  char v26; // r15
  _BYTE *v27; // r9
  unsigned __int8 v28; // r10
  char v29; // bp
  char v30; // r13
  char v31; // r12
  char v32; // cl
  char v33; // al
  const EVENT_DESCRIPTOR *v34; // rdx
  char *v35; // r11
  unsigned int v36; // r8d
  unsigned int *v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // r14
  char v40; // r8
  _BYTE *v41; // rax
  unsigned int v42; // eax
  unsigned __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // [rsp+20h] [rbp-A8h]
  char v46; // [rsp+60h] [rbp-68h]
  int v47; // [rsp+64h] [rbp-64h]
  int v48; // [rsp+68h] [rbp-60h]
  __int64 v49; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v3 = *(_QWORD *)(a2 + 184);
  v4 = 0;
  HIBYTE(v47) = 0;
  if ( ((*(_DWORD *)(v3 + 24) - 315460) & 0xFFFFFFFB) != 0 )
  {
    v8 = 0;
    if ( *(_DWORD *)(v3 + 16) < (IoIs32bitProcess((PIRP)a2) != 0 ? 44 : 56) )
    {
LABEL_3:
      v9 = -1073741810;
      goto LABEL_4;
    }
  }
  else
  {
    v8 = 1;
    if ( (int)PortPassThroughExBasicValidation((_IRP *)a2) < 0 )
    {
      goto LABEL_3;
    }
  }
  v14 = *(_QWORD *)(a2 + 24);
  if ( v8 )
  {
    v44 = v14 + *(unsigned int *)(v14 + 24);
    if ( *(_WORD *)v44 != 1 || *(_DWORD *)(v44 + 4) < 4u )
    {
      goto LABEL_3;
    }
    LOWORD(v47) = *(_WORD *)(v44 + 8);
    v15 = *(_BYTE *)(v44 + 10);
  }
  else
  {
    LOWORD(v47) = *(_WORD *)(v14 + 3);
    v15 = *(_BYTE *)(v14 + 5);
  }
  BYTE2(v47) = v15;
  if ( ((*(_DWORD *)(*(_QWORD *)(a2 + 184) + 24LL) - 315460) & 0xFFFFFFFB) != 0 )
  {
    v16 = (unsigned __int8 *)(v14 + 36);
    v17 = (_BYTE *)(v14 + 37);
  }
  else
  {
    v16 = (unsigned __int8 *)(v14 + 56);
    v17 = (_BYTE *)(v14 + 57);
  }
  v18 = *v16;
  if ( DisableIEEE1667 && (v18 == 0xA2 || v18 == 0xB5) && *v17 == 0xEE )
  {
    v9 = -1073741637;
  }
  else
  {
    Unit = RaidAdapterFindUnit(a1, v47);
    if ( !Unit )
    {
      goto LABEL_3;
    }
    v20 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)(v20 + 1) || (Unit[63] & 1) == 0 )
    {
      *(_BYTE *)(v20 + 3) |= 1u;
      RaidRecordPassthroughData(v18);
      PortPassThroughExSendAsync(
        *(_DEVICE_OBJECT **)(v21 + 8),
        (_IRP *)a2,
        a3,
        v22,
        v23,
        v22,
        (void (__fastcall *)(_IRP *, __int64))StorASyncScsiPassThroughCompletion,
        v21);
      return 259LL;
    }
    v9 = -1073741808;
  }
LABEL_4:
  v10 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v9;
  if ( v10 )
  {
    goto LABEL_8;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v12 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v12 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_8;
    }
    v11 = *(unsigned int *)(a2 + 48);
    v34 = &EventNonReadWriteRequestComplete;
    v45 = *(_DWORD *)(a2 + 48);
    goto LABEL_36;
  }
  if ( *(_BYTE *)v12 != 15 )
  {
    if ( *(_BYTE *)v12 != 27 )
    {
      goto LABEL_8;
    }
    if ( *(_BYTE *)(v12 + 1) == 7 && !*(_DWORD *)(v12 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v24 = *(int **)(a2 + 56);
        if ( v24 )
        {
          v4 = *v24;
        }
        McTemplateK0pqd_EtwWriteTransfer(v11, v12, &Guid, a2, v4, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_8;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_8;
    }
    v34 = &EventPnpRequestComplete;
    v45 = *(_DWORD *)(a2 + 48);
LABEL_36:
    McTemplateK0pd_EtwWriteTransfer(v11, v34, &Guid, a2, v45);
    goto LABEL_8;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_8;
  }
  v25 = *(_QWORD *)(v12 + 8);
  v26 = 0;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  if ( *(_BYTE *)(v25 + 2) != 40 )
  {
    v32 = *(_BYTE *)(v25 + 72);
    v27 = *(_BYTE **)(v25 + 32);
    v28 = *(_BYTE *)(v25 + 11);
    v26 = *(_BYTE *)(v25 + 4);
    if ( !*(_BYTE *)(v25 + 2) )
    {
      goto LABEL_30;
    }
    goto LABEL_8;
  }
  v35 = 0LL;
  v46 = 0;
  if ( *(_DWORD *)(v25 + 20) )
  {
    goto LABEL_8;
  }
  v11 = 0LL;
  v48 = 0;
  if ( !*(_DWORD *)(v25 + 56) )
  {
    goto LABEL_47;
  }
  v36 = *(_DWORD *)(v25 + 56);
  v37 = (unsigned int *)(v25 + 120);
  v49 = v25 + 120;
  while ( 1 )
  {
    v38 = *v37;
    if ( (unsigned int)v38 >= 0x80 )
    {
      v39 = *(unsigned int *)(v25 + 16);
      if ( (unsigned int)v38 < (unsigned int)v39 )
      {
        break;
      }
    }
LABEL_69:
    v11 = (unsigned int)(v11 + 1);
    v37 = (unsigned int *)(v49 + 4);
    v48 = v11;
    v49 += 4LL;
    if ( (unsigned int)v11 >= v36 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_DWORD *)(v38 + v25) == 64 )
  {
    v11 = v38 + 40;
    if ( v38 + 40 <= v39 )
    {
      if ( *(_BYTE *)(v38 + v25 + 10) )
      {
        v35 = (char *)(v38 + v25 + 24);
      }
      v27 = *(_BYTE **)(v38 + v25 + 16);
      goto LABEL_67;
    }
    goto LABEL_46;
  }
  v11 = (unsigned int)(*(_DWORD *)(v38 + v25) - 65);
  if ( *(_DWORD *)(v38 + v25) == 65 )
  {
    v11 = v38 + 56;
    if ( v38 + 56 <= v39 )
    {
      v46 = 1;
      if ( *(_BYTE *)(v38 + v25 + 10) )
      {
        v35 = (char *)(v38 + v25 + 24);
      }
      v26 = *(_BYTE *)(v38 + v25 + 8);
      v27 = *(_BYTE **)(v38 + v25 + 16);
      v28 = *(_BYTE *)(v38 + v25 + 9);
    }
    goto LABEL_46;
  }
  if ( *(_DWORD *)(v38 + v25) != 66 || (v11 = v38 + 40, v38 + 40 > v39) )
  {
LABEL_46:
    if ( v46 )
    {
      goto LABEL_47;
    }
    LODWORD(v11) = v48;
    v36 = *(_DWORD *)(v25 + 56);
    goto LABEL_69;
  }
  if ( *(_DWORD *)(v38 + v25 + 12) )
  {
    v35 = (char *)(v38 + v25 + 32);
  }
  v27 = *(_BYTE **)(v38 + v25 + 24);
LABEL_67:
  v28 = *(_BYTE *)(v38 + v25 + 9);
  v26 = *(_BYTE *)(v38 + v25 + 8);
LABEL_47:
  if ( v35 )
  {
    v32 = *v35;
LABEL_30:
    LOBYTE(v11) = v32 - 8;
    if ( (v11 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v25 + 3) == 1 || !v27 || !v28 )
      {
        goto LABEL_32;
      }
      v40 = 0;
      v11 = (unsigned __int64)&v27[v28];
      v41 = v27 + 8;
      if ( (unsigned __int8)((*v27 & 0x7F) - 114) > 1u )
      {
        if ( (unsigned __int64)v41 <= v11 )
        {
          v29 = v27[2] & 0xF;
          v42 = v28;
          if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
          {
            v42 = (unsigned __int8)v27[7] + 8;
          }
          v11 = (unsigned __int64)(v27 + 13);
          v43 = (unsigned __int64)&v27[v42];
          if ( (unsigned __int64)(v27 + 13) <= v43 )
          {
            v30 = v27[12];
          }
          if ( (unsigned __int64)(v27 + 14) <= v43 )
          {
            v31 = *(_BYTE *)v11;
          }
LABEL_54:
          v40 = 1;
        }
      }
      else if ( (unsigned __int64)v41 <= v11 )
      {
        v30 = v27[2];
        v29 = v27[1] & 0xF;
        v31 = v27[3];
        goto LABEL_54;
      }
      if ( v40 )
      {
        LOBYTE(v4) = v30;
        v33 = v31;
      }
      else
      {
LABEL_32:
        v29 = 0;
        v33 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v11,
        v25,
        &Guid,
        a2,
        *(_DWORD *)(a2 + 48),
        *(_BYTE *)(v25 + 3),
        v26,
        v29,
        v4,
        v33,
        a2);
    }
  }
LABEL_8:
  IofCompleteRequest((PIRP)a2, 0);
  return v9;
}
