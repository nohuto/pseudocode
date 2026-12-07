/*
 * XREFs of RaidUnitQueryPowerIrp
 * Callers:
 *     RaUnitPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     WPP_SF_qq
 */

__int64 __fastcall RaidUnitQueryPowerIrp(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rdi
  bool v4; // zf
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // al
  _DWORD *v9; // rax
  __int64 v10; // rdx
  char v11; // r8
  char v12; // r10
  char v13; // bp
  unsigned __int8 v14; // si
  char v15; // r9
  unsigned __int64 v16; // rcx
  char v17; // r11
  unsigned __int8 *v18; // r11
  unsigned int v19; // r13d
  unsigned int *v20; // r15
  __int64 v21; // rax
  unsigned __int64 v22; // r14
  int v23; // ecx
  _BYTE *v24; // rax
  char *v25; // r9
  unsigned int v26; // eax
  int v27; // ecx
  __int64 v28; // [rsp+20h] [rbp-98h]
  int v29; // [rsp+60h] [rbp-58h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids, a1, a2);
  }
  v3 = 0LL;
  *(_BYTE *)(a2 + 141) = -84;
  v4 = StorEtwLoggingEnabled == 0;
  *(_DWORD *)(a2 + 48) = 0;
  if ( v4 )
  {
    goto LABEL_5;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_BYTE *)v6;
  if ( *(_BYTE *)v6 != 15 )
  {
    if ( v7 == 14 )
    {
      if ( (byte_140176522 & 8) != 0 )
      {
        LODWORD(v28) = *(_DWORD *)(a2 + 48);
        McTemplateK0pd_EtwWriteTransfer(v6, &EventNonReadWriteRequestComplete, &Guid, a2, v28);
      }
    }
    else if ( v7 == 27 )
    {
      if ( *(_BYTE *)(v6 + 1) != 7 || *(_DWORD *)(v6 + 8) )
      {
        if ( (byte_140176522 & 0x20) != 0 )
        {
          LODWORD(v28) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v6, &EventPnpRequestComplete, &Guid, a2, v28);
        }
      }
      else if ( (byte_140176522 & 0x40) != 0 )
      {
        v9 = *(_DWORD **)(a2 + 56);
        if ( v9 )
        {
          LODWORD(v3) = *v9;
        }
        LODWORD(v28) = (_DWORD)v3;
        McTemplateK0pqd_EtwWriteTransfer(v6, v5, &Guid, a2, v28, *(_DWORD *)(a2 + 48));
      }
    }
    goto LABEL_5;
  }
  if ( byte_140176521 >= 0 )
  {
    goto LABEL_5;
  }
  v10 = *(_QWORD *)(v6 + 8);
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  if ( *(_BYTE *)(v10 + 2) != 40 )
  {
    v16 = *(unsigned __int8 *)(v10 + 72);
    v3 = *(_BYTE **)(v10 + 32);
    v14 = *(_BYTE *)(v10 + 11);
    v13 = *(_BYTE *)(v10 + 4);
    if ( !*(_BYTE *)(v10 + 2) )
    {
      goto LABEL_16;
    }
    goto LABEL_5;
  }
  v18 = 0LL;
  if ( *(_DWORD *)(v10 + 20) )
  {
    goto LABEL_5;
  }
  v19 = *(_DWORD *)(v10 + 56);
  v29 = 0;
  if ( !v19 )
  {
    goto LABEL_52;
  }
  v20 = (unsigned int *)(v10 + 120);
  while ( 1 )
  {
    v21 = *v20;
    if ( (unsigned int)v21 < 0x80 )
    {
      goto LABEL_32;
    }
    v22 = *(unsigned int *)(v10 + 16);
    if ( (unsigned int)v21 >= (unsigned int)v22 )
    {
      goto LABEL_32;
    }
    v23 = *(_DWORD *)(v21 + v10);
    if ( v23 == 64 )
    {
      if ( v21 + 40 <= v22 )
      {
        if ( *(_BYTE *)(v21 + v10 + 10) )
        {
          goto LABEL_49;
        }
        goto LABEL_50;
      }
      goto LABEL_32;
    }
    v27 = v23 - 65;
    if ( v27 )
    {
      break;
    }
    if ( v21 + 56 <= v22 )
    {
      if ( *(_BYTE *)(v21 + v10 + 10) )
      {
LABEL_49:
        v18 = (unsigned __int8 *)(v21 + v10 + 24);
      }
LABEL_50:
      v3 = *(_BYTE **)(v21 + v10 + 16);
      goto LABEL_51;
    }
LABEL_32:
    ++v20;
    if ( ++v29 >= v19 )
    {
      goto LABEL_52;
    }
  }
  if ( v27 != 1 || v21 + 40 > v22 )
  {
    goto LABEL_32;
  }
  if ( *(_DWORD *)(v21 + v10 + 12) )
  {
    v18 = (unsigned __int8 *)(v21 + v10 + 32);
  }
  v3 = *(_BYTE **)(v21 + v10 + 24);
LABEL_51:
  v13 = *(_BYTE *)(v21 + v10 + 8);
  v14 = *(_BYTE *)(v21 + v10 + 9);
LABEL_52:
  if ( v18 )
  {
    v16 = *v18;
LABEL_16:
    LOBYTE(v16) = v16 - 8;
    if ( (v16 & 0x5D) == 0 )
    {
      v17 = *(_BYTE *)(v10 + 3);
      if ( v17 == 1 || !v3 || !v14 )
      {
        goto LABEL_18;
      }
      LOBYTE(v10) = 0;
      v16 = (unsigned __int64)&v3[v14];
      v24 = v3 + 8;
      if ( (unsigned __int8)((*v3 & 0x7F) - 114) <= 1u )
      {
        if ( (unsigned __int64)v24 <= v16 )
        {
          v12 = v3[2];
          v11 = v3[1] & 0xF;
          v15 = v3[3];
          goto LABEL_46;
        }
      }
      else if ( (unsigned __int64)v24 <= v16 )
      {
        v25 = v3 + 13;
        v11 = v3[2] & 0xF;
        v26 = v14;
        if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v14 )
        {
          v26 = (unsigned __int8)v3[7] + 8;
        }
        v16 = (unsigned __int64)&v3[v26];
        if ( (unsigned __int64)v25 <= v16 )
        {
          v12 = v3[12];
        }
        if ( (unsigned __int64)(v3 + 14) > v16 )
        {
          v15 = 0;
        }
        else
        {
          v15 = *v25;
        }
LABEL_46:
        LOBYTE(v10) = 1;
      }
      if ( !(_BYTE)v10 )
      {
LABEL_18:
        v15 = 0;
        v12 = 0;
        v11 = 0;
      }
      LODWORD(v28) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v16, v10, &Guid, a2, v28, v17, v13, v11, v12, v15, a2);
    }
  }
LABEL_5:
  IofCompleteRequest((PIRP)a2, 0);
  return 0LL;
}
