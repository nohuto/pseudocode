/*
 * XREFs of RaidAdapterStorageTcgResetState
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_MSRC107167__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer
 *     RaidDriverGetName
 *     RtlStringCbCopyA
 *     TcglibTPerReset
 */

__int64 __fastcall RaidAdapterStorageTcgResetState(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // r15d
  __int64 v6; // r8
  const wchar_t *v7; // rcx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // rax
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rdx
  char v14; // r13
  _BYTE *v15; // r9
  unsigned __int8 v16; // r10
  char v17; // bl
  char v18; // r14
  char v19; // r11
  char *v20; // r11
  unsigned int v21; // r12d
  unsigned __int64 v22; // r14
  __int64 v23; // r8
  int v24; // ecx
  char v25; // cl
  char v26; // r8
  _BYTE *v27; // rax
  unsigned int v28; // eax
  unsigned __int64 v29; // r8
  char v30; // al
  __int64 v32; // [rsp+20h] [rbp-130h]
  __int64 v33; // [rsp+28h] [rbp-128h]
  __int64 v34; // [rsp+30h] [rbp-120h]
  __int64 v35; // [rsp+38h] [rbp-118h]
  __int64 v36; // [rsp+40h] [rbp-110h]
  __int64 v37; // [rsp+48h] [rbp-108h]
  char v38; // [rsp+D0h] [rbp-80h]
  char v39; // [rsp+D1h] [rbp-7Fh]
  char v40; // [rsp+D2h] [rbp-7Eh]
  unsigned int v41; // [rsp+D4h] [rbp-7Ch]
  __int128 v42; // [rsp+D8h] [rbp-78h] BYREF
  GUID Guid; // [rsp+E8h] [rbp-68h] BYREF
  __int128 v44; // [rsp+F8h] [rbp-58h] BYREF
  char pszDest[16]; // [rsp+108h] [rbp-48h] BYREF
  __int128 v46; // [rsp+118h] [rbp-38h]

  v44 = 0LL;
  v42 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v46 = 0LL;
  v4 = 0;
  if ( !(unsigned int)Feature_Servicing_MSRC107167__private_IsEnabledDeviceUsageNoInline() || *(_QWORD *)(a1 + 6056) )
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
    {
      v5 = -2147483631;
    }
    else
    {
      v5 = TcglibTPerReset(*(_DWORD ***)(a1 + 6056));
      if ( v5 < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibTPerReset");
      }
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 128), 0);
    }
  }
  else
  {
    v5 = -1073741637;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v5 < 0 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&v42);
    if ( (byte_140176527 & 2) != 0 )
    {
      v7 = (const wchar_t *)&unk_1401552E8;
      if ( *(_QWORD *)(a1 + 5080) )
      {
        v7 = *(const wchar_t **)(a1 + 5080);
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        (__int64)v7,
        a1 + 5064,
        v6,
        *(_DWORD *)(a1 + 56),
        RaidNullAddress,
        SBYTE1(RaidNullAddress),
        SBYTE2(RaidNullAddress),
        (__int64)&v44,
        a1 + 5064,
        *((const wchar_t **)&v42 + 1),
        byte_140155144,
        byte_140155144,
        byte_140155144,
        v7,
        "TcgResetState",
        pszDest,
        v5,
        0,
        0,
        0,
        0,
        0);
    }
  }
  v8 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v5;
  if ( v8 )
  {
    goto LABEL_80;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v10 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v10 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_80;
    }
    v12 = &EventNonReadWriteRequestComplete;
    goto LABEL_79;
  }
  if ( *(_BYTE *)v10 != 15 )
  {
    if ( *(_BYTE *)v10 != 27 )
    {
      goto LABEL_80;
    }
    if ( *(_BYTE *)(v10 + 1) == 7 && !*(_DWORD *)(v10 + 8) )
    {
      if ( (byte_140176522 & 0x40) != 0 )
      {
        v11 = *(int **)(a2 + 56);
        if ( v11 )
        {
          v4 = *v11;
        }
        LODWORD(v33) = *(_DWORD *)(a2 + 48);
        LODWORD(v32) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v9, v10, &Guid, a2, v32, v33);
      }
      goto LABEL_80;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_80;
    }
    v12 = &EventPnpRequestComplete;
LABEL_79:
    LODWORD(v32) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v9, v12, &Guid, a2, v32);
    goto LABEL_80;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_80;
  }
  v13 = *(_QWORD *)(v10 + 8);
  v14 = 0;
  v15 = 0LL;
  v38 = 0;
  v16 = 0;
  v39 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(v13 + 2) != 40 )
  {
    v25 = *(_BYTE *)(v13 + 72);
    v15 = *(_BYTE **)(v13 + 32);
    v16 = *(_BYTE *)(v13 + 11);
    v14 = *(_BYTE *)(v13 + 4);
    if ( !*(_BYTE *)(v13 + 2) )
    {
      goto LABEL_55;
    }
    goto LABEL_80;
  }
  v20 = 0LL;
  v40 = 0;
  if ( *(_DWORD *)(v13 + 20) )
  {
    goto LABEL_80;
  }
  v21 = 0;
  v41 = *(_DWORD *)(v13 + 56);
  if ( !v41 )
  {
    goto LABEL_52;
  }
  while ( 1 )
  {
    v9 = *(unsigned int *)(v13 + 4LL * v21 + 120);
    if ( (unsigned int)v9 >= 0x80 )
    {
      v22 = *(unsigned int *)(v13 + 16);
      if ( (unsigned int)v9 < (unsigned int)v22 )
      {
        break;
      }
    }
LABEL_45:
    if ( ++v21 >= v41 )
    {
      goto LABEL_51;
    }
  }
  v23 = (unsigned int)v9;
  v24 = *(_DWORD *)(v9 + v13) - 64;
  if ( v24 )
  {
    v9 = (unsigned int)(v24 - 1);
    if ( (_DWORD)v9 )
    {
      if ( (_DWORD)v9 == 1 )
      {
        v9 = v23 + 40;
        if ( v23 + 40 <= v22 )
        {
          if ( *(_DWORD *)(v23 + v13 + 12) )
          {
            v20 = (char *)(v23 + v13 + 32);
          }
          v15 = *(_BYTE **)(v23 + v13 + 24);
          goto LABEL_50;
        }
      }
    }
    else
    {
      v9 = v23 + 56;
      if ( v23 + 56 <= v22 )
      {
        v40 = 1;
        if ( *(_BYTE *)(v23 + v13 + 10) )
        {
          v20 = (char *)(v23 + v13 + 24);
        }
        v14 = *(_BYTE *)(v23 + v13 + 8);
        v15 = *(_BYTE **)(v23 + v13 + 16);
        v16 = *(_BYTE *)(v23 + v13 + 9);
      }
    }
    goto LABEL_44;
  }
  v9 = v23 + 40;
  if ( v23 + 40 > v22 )
  {
LABEL_44:
    if ( v40 )
    {
      goto LABEL_51;
    }
    goto LABEL_45;
  }
  if ( *(_BYTE *)(v23 + v13 + 10) )
  {
    v20 = (char *)(v23 + v13 + 24);
  }
  v15 = *(_BYTE **)(v23 + v13 + 16);
LABEL_50:
  v16 = *(_BYTE *)(v23 + v13 + 9);
  v14 = *(_BYTE *)(v23 + v13 + 8);
LABEL_51:
  v18 = 0;
LABEL_52:
  if ( v20 )
  {
    v25 = *v20;
    v19 = 0;
LABEL_55:
    LOBYTE(v9) = v25 - 8;
    if ( (v9 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v13 + 3) == 1 || !v15 || !v16 )
      {
        goto LABEL_75;
      }
      v26 = 0;
      v9 = (unsigned __int64)&v15[v16];
      v27 = v15 + 8;
      if ( (unsigned __int8)((*v15 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          v26 = 1;
          v18 = v15[2];
          v17 = v15[1] & 0xF;
          v19 = v15[3];
        }
      }
      else
      {
        if ( (unsigned __int64)v27 <= v9 )
        {
          v17 = v15[2] & 0xF;
          v28 = v16;
          if ( (unsigned int)(unsigned __int8)v15[7] + 8 <= v16 )
          {
            v28 = (unsigned __int8)v15[7] + 8;
          }
          v9 = (unsigned __int64)(v15 + 13);
          v29 = (unsigned __int64)&v15[v28];
          if ( (unsigned __int64)(v15 + 13) > v29 )
          {
            v38 = 0;
          }
          else
          {
            v38 = v15[12];
          }
          if ( (unsigned __int64)(v15 + 14) > v29 )
          {
            v39 = 0;
          }
          else
          {
            v39 = *(_BYTE *)v9;
          }
          v26 = 1;
        }
        v19 = v39;
        v18 = v38;
      }
      if ( v26 )
      {
        LOBYTE(v4) = v18;
        v30 = v19;
      }
      else
      {
LABEL_75:
        v17 = 0;
        v30 = 0;
      }
      LOBYTE(v37) = v30;
      LOBYTE(v36) = v4;
      LOBYTE(v35) = v17;
      LOBYTE(v34) = v14;
      LOBYTE(v33) = *(_BYTE *)(v13 + 3);
      LODWORD(v32) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v9, v13, &Guid, a2, v32, v33, v34, v35, v36, v37, a2);
    }
  }
LABEL_80:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v5;
}
