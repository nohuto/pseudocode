/*
 * XREFs of RaidUnitStorageTcgResetState
 * Callers:
 *     RaUnitDeviceControlIrp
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

__int64 __fastcall RaidUnitStorageTcgResetState(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // r15d
  char v6; // r11
  __int64 v7; // r9
  const wchar_t *v8; // rax
  __int64 v9; // r8
  int v10; // r9d
  const wchar_t *v11; // rbx
  bool v12; // zf
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 v17; // rdx
  char v18; // r13
  _BYTE *v19; // r9
  unsigned __int8 v20; // r10
  char v21; // bl
  char v22; // r14
  char v23; // r11
  char *v24; // r11
  unsigned int v25; // r12d
  unsigned __int64 v26; // r14
  __int64 v27; // r8
  int v28; // ecx
  char v29; // cl
  char v30; // r8
  _BYTE *v31; // rax
  unsigned int v32; // eax
  unsigned __int64 v33; // r8
  char v34; // al
  __int64 v36; // [rsp+20h] [rbp-130h]
  __int64 v37; // [rsp+28h] [rbp-128h]
  __int64 v38; // [rsp+30h] [rbp-120h]
  __int64 v39; // [rsp+38h] [rbp-118h]
  __int64 v40; // [rsp+40h] [rbp-110h]
  __int64 v41; // [rsp+48h] [rbp-108h]
  char v42; // [rsp+D0h] [rbp-80h]
  char v43; // [rsp+D1h] [rbp-7Fh]
  char v44; // [rsp+D2h] [rbp-7Eh]
  int v45; // [rsp+D4h] [rbp-7Ch]
  unsigned int v46; // [rsp+D4h] [rbp-7Ch]
  __int128 v47; // [rsp+D8h] [rbp-78h] BYREF
  GUID Guid; // [rsp+E8h] [rbp-68h] BYREF
  char pszDest[16]; // [rsp+F8h] [rbp-58h] BYREF
  __int128 v50; // [rsp+108h] [rbp-48h]

  v47 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v50 = 0LL;
  v4 = 0;
  if ( !(unsigned int)Feature_Servicing_MSRC107167__private_IsEnabledDeviceUsageNoInline() || *(_QWORD *)(a1 + 3584) )
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 512), 3u) == 1 )
    {
      v5 = -2147483631;
    }
    else
    {
      v5 = TcglibTPerReset(*(_DWORD ***)(a1 + 3584));
      if ( v5 < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibTPerReset");
      }
      _interlockedbittestandreset((volatile signed __int32 *)(a1 + 512), 3u);
    }
  }
  else
  {
    v5 = -1073741637;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( v5 < 0 )
  {
    v45 = *(_DWORD *)(a1 + 104);
    RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v47);
    v7 = *(_QWORD *)(a1 + 24);
    if ( (byte_140176527 & 2) != 0 )
    {
      v8 = *(const wchar_t **)(v7 + 5080);
      v9 = v7 + 5064;
      v10 = *(_DWORD *)(v7 + 56);
      v11 = (const wchar_t *)&unk_1401552E8;
      if ( v8 )
      {
        v11 = v8;
      }
      McTemplateK0quuujjzssszssdxxxxxxxx_EtwWriteTransfer(
        a1 + 177,
        a1 + 168,
        v9,
        v10,
        v6,
        SBYTE1(v45),
        SBYTE2(v45),
        a1 + 2104,
        v9,
        *((const wchar_t **)&v47 + 1),
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        v11,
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
  v12 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v5;
  if ( v12 )
  {
    goto LABEL_80;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v14 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v14 == 14 )
  {
    if ( (byte_140176522 & 8) == 0 )
    {
      goto LABEL_80;
    }
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_79;
  }
  if ( *(_BYTE *)v14 != 15 )
  {
    if ( *(_BYTE *)v14 != 27 )
    {
      goto LABEL_80;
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
        LODWORD(v37) = *(_DWORD *)(a2 + 48);
        LODWORD(v36) = v4;
        McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, a2, v36, v37);
      }
      goto LABEL_80;
    }
    if ( (byte_140176522 & 0x20) == 0 )
    {
      goto LABEL_80;
    }
    v16 = &EventPnpRequestComplete;
LABEL_79:
    LODWORD(v36) = *(_DWORD *)(a2 + 48);
    McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, a2, v36);
    goto LABEL_80;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_80;
  }
  v17 = *(_QWORD *)(v14 + 8);
  v18 = 0;
  v19 = 0LL;
  v42 = 0;
  v20 = 0;
  v43 = 0;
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
      goto LABEL_55;
    }
    goto LABEL_80;
  }
  v24 = 0LL;
  v44 = 0;
  if ( *(_DWORD *)(v17 + 20) )
  {
    goto LABEL_80;
  }
  v25 = 0;
  v46 = *(_DWORD *)(v17 + 56);
  if ( !v46 )
  {
    goto LABEL_52;
  }
  while ( 1 )
  {
    v13 = *(unsigned int *)(v17 + 4LL * v25 + 120);
    if ( (unsigned int)v13 >= 0x80 )
    {
      v26 = *(unsigned int *)(v17 + 16);
      if ( (unsigned int)v13 < (unsigned int)v26 )
      {
        break;
      }
    }
LABEL_45:
    if ( ++v25 >= v46 )
    {
      goto LABEL_51;
    }
  }
  v27 = (unsigned int)v13;
  v28 = *(_DWORD *)(v13 + v17) - 64;
  if ( v28 )
  {
    v13 = (unsigned int)(v28 - 1);
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 == 1 )
      {
        v13 = v27 + 40;
        if ( v27 + 40 <= v26 )
        {
          if ( *(_DWORD *)(v27 + v17 + 12) )
          {
            v24 = (char *)(v27 + v17 + 32);
          }
          v19 = *(_BYTE **)(v27 + v17 + 24);
          goto LABEL_50;
        }
      }
    }
    else
    {
      v13 = v27 + 56;
      if ( v27 + 56 <= v26 )
      {
        v44 = 1;
        if ( *(_BYTE *)(v27 + v17 + 10) )
        {
          v24 = (char *)(v27 + v17 + 24);
        }
        v18 = *(_BYTE *)(v27 + v17 + 8);
        v19 = *(_BYTE **)(v27 + v17 + 16);
        v20 = *(_BYTE *)(v27 + v17 + 9);
      }
    }
    goto LABEL_44;
  }
  v13 = v27 + 40;
  if ( v27 + 40 > v26 )
  {
LABEL_44:
    if ( v44 )
    {
      goto LABEL_51;
    }
    goto LABEL_45;
  }
  if ( *(_BYTE *)(v27 + v17 + 10) )
  {
    v24 = (char *)(v27 + v17 + 24);
  }
  v19 = *(_BYTE **)(v27 + v17 + 16);
LABEL_50:
  v20 = *(_BYTE *)(v27 + v17 + 9);
  v18 = *(_BYTE *)(v27 + v17 + 8);
LABEL_51:
  v22 = 0;
LABEL_52:
  if ( v24 )
  {
    v29 = *v24;
    v23 = 0;
LABEL_55:
    LOBYTE(v13) = v29 - 8;
    if ( (v13 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v17 + 3) == 1 || !v19 || !v20 )
      {
        goto LABEL_75;
      }
      v30 = 0;
      v13 = (unsigned __int64)&v19[v20];
      v31 = v19 + 8;
      if ( (unsigned __int8)((*v19 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v31 <= v13 )
        {
          v30 = 1;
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
          v33 = (unsigned __int64)&v19[v32];
          if ( (unsigned __int64)(v19 + 13) > v33 )
          {
            v42 = 0;
          }
          else
          {
            v42 = v19[12];
          }
          if ( (unsigned __int64)(v19 + 14) > v33 )
          {
            v43 = 0;
          }
          else
          {
            v43 = *(_BYTE *)v13;
          }
          v30 = 1;
        }
        v23 = v43;
        v22 = v42;
      }
      if ( v30 )
      {
        LOBYTE(v4) = v22;
        v34 = v23;
      }
      else
      {
LABEL_75:
        v21 = 0;
        v34 = 0;
      }
      LOBYTE(v41) = v34;
      LOBYTE(v40) = v4;
      LOBYTE(v39) = v21;
      LOBYTE(v38) = v18;
      LOBYTE(v37) = *(_BYTE *)(v17 + 3);
      LODWORD(v36) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v13, v17, &Guid, a2, v36, v37, v38, v39, v40, v41, a2);
    }
  }
LABEL_80:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v5;
}
